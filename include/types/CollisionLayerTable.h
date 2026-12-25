// CollisionLayerTable -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/actors/CollisionLayerTable.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct bhkCollisionFilter;  // classhdr: method type
struct CollisionLayerTable {
    static SKD_METHOD bhkCollisionFilter* Rebuild();    // sub_1403fd820
};
