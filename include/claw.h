#pragma once
#include "main.h"
#include "autons.hpp" 
extern bool closed;
extern pros::Motor clawMotor;
void clawOpcontrole();
void clawOpen();
void clawLock();