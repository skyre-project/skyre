// ImageSpaceData -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bsgraphics/ImageSpaceData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct ImageSpaceData {
    SKD_METHOD void NormalizeColors();                  // sub_141536ff0
    SKD_METHOD void ApplyBaseModifier(const float* multiplier /* src: GUESS (medium) */, const float* offset /* src: GUESS (medium) */, float weight /* src: GUESS (medium) */); // sub_1415370b0
    SKD_METHOD void CopyAndScaleSettings(void* source__p); // sub_141536f80
    SKD_METHOD void AccumulateStatsRecord(float* record /* src: GUESS (medium) */); // sub_141537310
};
