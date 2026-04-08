#pragma once
#include <iostream>
#include <random>

struct Kalman{
  float est=0.0;
  float P=1.0;
  float K=0.0;
  float measure=0.0;
  float x=0.0;
  float v=0.0;
  float R=0.0;
  static constexpr float dt=1.0;
  float Q=0.1;
  float truepos=0.0;

  Kalman(float xdir,float velo,float sensorM, float Qmob, float Rmob){
    x=xdir;v=velo;measure=sensorM;Q=Qmob;R=Rmob;
    std::cout<<"initing Object\n";
    std::cout<<"K: "<<K<<"\n";
    std::cout<<"x: "<<x<<"\n";
    std::cout<<"P: "<<P<<"\n\n\n";

  }

inline float randiM(){
  static std::mt19937 rng(69);
  static std::normal_distribution<float> noise(0.0,3.0);
  truepos+=v*dt;
  return truepos+noise(rng);
}

  void Predict(){
    std::cout<<"Predicting...\n";
    x=x+(v*dt);
    P=P+Q; 
  
    std::cout<<"K: "<<K<<"\n";
    std::cout<<"x: "<<x<<"\n";
    std::cout<<"P: "<<P<<"\n";
  }
  void Update(){
    std::cout<<"Updating...\n";
    K=P/(P+R);
    x=x+K*(measure-x);
    P=(1-K)*P;
    std::cout<<"K: "<<K<<"\n";
    std::cout<<"x: "<<x<<"\n";
    std::cout<<"P: "<<P<<"\n";
  }

  void Step(float end){
    for(int i=0;i<end;i++){
      measure=randiM();
      std::cout<<"Iteration: "<<i<<"\n";
      std::cout<<"True Pos: "<<truepos<<"\t | Measured: "<<measure<<"\n";
      Predict();
      Update();
    }
  }
};