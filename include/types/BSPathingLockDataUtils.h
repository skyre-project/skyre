// BSPathingLockDataUtils -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/pathfinding/BSPathingLockDataUtils.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSPathingLockDataUtils {
    SKD_METHOD unsigned char CanActorOpenClosedDoorsOnNavmeshTriangle(unsigned short key /* src: GUESS (low) */, unsigned long long* visitorRef /* src: GUESS (medium) */, float* accum /* src: GUESS (medium) */); // sub_1411b8e30
};
