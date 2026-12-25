// BoundAnimationData -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/actors/BoundAnimationData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BoundAnimationData {
    SKD_METHOD unsigned char GetBoundAnimationEvent(unsigned long long* key /* src: GUESS (high) */, unsigned* out /* src: GUESS (high) */); // sub_14053ff20
};
