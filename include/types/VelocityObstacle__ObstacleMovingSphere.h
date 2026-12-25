// VelocityObstacle__ObstacleMovingSphere -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/VelocityObstacle__ObstacleMovingSphere.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct VelocityObstacle__ObstacleMovingSphere {
    SKD_METHOD bool CheckVelocity(float* origin /* src: GUESS (medium) */, float* delta /* src: GUESS (medium) */, float* out_t_min /* src: GUESS (medium) */, float* out_t_max /* src: GUESS (medium) */); // sub_1412479b0
    SKD_METHOD long long CreateDebugGeometry(long long handle /* src: GUESS (low) */, long long extra /* src: GUESS (low) */); // sub_141247b20
};
