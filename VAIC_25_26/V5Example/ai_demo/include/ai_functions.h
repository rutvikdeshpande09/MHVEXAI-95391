/*----------------------------------------------------------------------------*/
/*                                                                            */
/*    Copyright (c) Innovation First 2023 All rights reserved.                */
/*    Licensed under the MIT license.                                         */
/*                                                                            */
/*    Module:     ai_functions.cpp                                            */
/*    Author:     VEX Robotics Inc.                                           */
/*    Created:    11 August 2023                                              */
/*    Description:  Header for AI robot movement functions                    */
/*                                                                            */
/*----------------------------------------------------------------------------*/

#include <vex.h>
#include <robot-config.h>

// These numbers must match the class IDs in JetsonExample/labels.txt (first line = 0)
enum OBJECT {
    RedYellowPin  = 0,
    Cup           = 1,
    BlueYellowPin = 2,
    YellowPin     = 3,
    RedBluePin    = 4,
    BlueToggle    = 5,
    RedToggle     = 6,
    YellowToggle  = 7
};

using namespace vex;

// Calculates the distance to a given target (x, y)
double distanceTo(double target_x, double target_y);

// Moves the robot to a specified position and orientation
void moveToPosition(double target_x, double target_y, double target_theta);

// Finds the closest object of the specified type.
// Returns false, leaving target unchanged, if none is detected
bool findTarget(OBJECT type, DETECTION_OBJECT &target);

// Drives to the closest specified object. Does not drive if none is found
void goToObject(OBJECT type);

// Turns the robot to a specific angle with given tolerance and speed
void turnTo(double angle, int tolerance, int speed);

// Drives the robot in a specified heading for a given distance and speed
void driveFor(int heading, double distance, int speed);

void runIntake(vex::directionType dir);
void runIntake(vex::directionType dir, int rotations, bool driveForward);

void stopIntake();

void goToGoal();
