// MagicEventHelper -- functions of the original (names from its link map / debug information).
// Declares the methods of src/game/misc/MagicEventHelper.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct Actor;  // classhdr: method type
struct MagicEventHelper {
    static SKD_METHOD bool ReleaseCastForActor(Actor* arActor /* name src: FO4_PDB */, uint32_t* areSource /* name src: FO4_PDB */); // sub_1407cf4f0
    static SKD_METHOD bool StartCastForActor(Actor* self /* src: FO4_PDB */ /* src: GUESS (medium) */, unsigned int* areSource /* name src: FO4_PDB */); // sub_1407cf530
};
