// Projectile__Manager -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/Projectile__Manager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct ProjectileManagerState;  // classhdr: method type
struct Projectile__Manager {
    SKD_METHOD long long Update(float value /* src: GUESS (low) */); // sub_1407f7db0
    SKD_METHOD ProjectileManagerState* Manager();       // sub_1407f7600
    SKD_METHOD long long ClearActiveProjectileList();   // sub_1407f7ce0
};
