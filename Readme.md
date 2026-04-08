# Kalman Filter C++ Implementation (AI Generated Temporary Readme)
# Tentative Project(Devolpment Phase)
### Overview
A basic linear Kalman Filter implementation designed for constant velocity models. The project includes a simulation utility to generate noisy measurement data.

### Components
* **Kalman Class**: Manages state estimation (`x`), error covariance (`P`), and the Kalman Gain (`K`).
* **Predict**: Projects the current state forward using velocity and time steps.
* **Update**: Adjusts the state estimate based on new sensor measurements.
* **randiM**: Generates synthetic measurement data with Gaussian noise.

### Usage
Initialize the object with starting position, velocity, and noise parameters:

```cpp
Kalman filter(x, v, measure, Q, R);
filter.Step(iterations);
```

### Files
* **src/kalman.hpp**: Main library containing filter logic and simulation utilities.
* **main.cpp**: Entry point for running a simulation.
* **proto.cpp**: Prototype implementation and testing ground.