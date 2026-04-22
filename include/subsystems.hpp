#pragma once

#include "EZ-Template/api.hpp"
#include "api.h"

extern Drive chassis;

// Your motors, sensors, etc. should go here.  Below are examples

inline pros::Motor intake1(11);
inline pros::Motor intake2(14);
inline pros::Motor lever(12);
inline pros::Rotation leverSensor(13);

inline ez::Piston pivotup('B');
inline ez::Piston descore('A');
inline ez::Piston loader('C');