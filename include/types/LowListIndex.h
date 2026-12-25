// LowListIndex -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/actors/LowListIndex.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct LowListIndex {
    static SKD_METHOD int Reset();                      // sub_14077bb40
    SKD_METHOD long long Construct_14078b450(float elapsed /* src: GUESS (low) */, float valueA /* src: GUESS (low) */, char flag /* src: GUESS (low) */, float valueB /* src: GUESS (low) */, unsigned int maxIndex /* src: GUESS (medium) */); // sub_14078b450
};
