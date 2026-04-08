#include <iostream>

struct Kalman{
  float est=0.0;
  float P=1.0;
  float K=0.0;
  float measure=0.0;
  float x=0.0;
  float v=0.0;
  float R=0.0;
  float dt=0.0;
  float Q=0.1;

  Kalman(float xdir,float velo,float deltime,float sensorM, float Qmob, float Rmob){
    x=xdir;v=velo;dt=deltime;measure=sensorM;Q=Qmob;R=Rmob;
    std::cout<<"initing Object\n";
    std::cout<<"K: "<<K<<"\n";
    std::cout<<"x: "<<x<<"\n";
    std::cout<<"P: "<<P<<"\n";

  }

  void Predict(){
    std::cout<<"Predecting...\n";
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
};


int main(){
  Kalman hi(7,5.0,10.0,7.2,0.1,9.0);
  hi.Predict();
  hi.Update();
  return 0;
}