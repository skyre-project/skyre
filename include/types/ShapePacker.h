// ShapePacker -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/ShapePacker.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct ShapePacker {
    SKD_METHOD void AddQuadraticSegment(int16_t controlX /* src: GUESS (medium) */, int16_t controlY /* src: GUESS (medium) */, int16_t anchorX /* src: GUESS (medium) */, int16_t anchorY /* src: GUESS (medium) */); // sub_140e7efa0
};
