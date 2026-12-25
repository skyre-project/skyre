// ImageSpaceBaseData -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bsgraphics/ImageSpaceBaseData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct ImageSpaceBaseData {
    SKD_METHOD char* Construct_141536a40();             // sub_141536a40
    static SKD_METHOD unsigned WeightedAdd(float* dst /* src: GUESS (medium) */, float* src /* src: GUESS (medium) */, float weight /* src: GUESS (medium) */); // sub_141536ac0
    static SKD_METHOD void Blend(float* dst /* src: GUESS (high) */, const float* fromA /* src: GUESS (high) */, const float* fromB /* src: GUESS (high) */, float t /* src: GUESS (high) (0 keeps a, 1 gives b) */); // sub_141536c70
    SKD_METHOD void ImageSpaceBaseData_TESImageSpace_ByteSwapData9();      // sub_141536e90
    SKD_METHOD void ImageSpaceBaseData_ByteSwapTintColor();                // sub_141536ec0
    SKD_METHOD void ByteSwapHeaderBlock();              // sub_141536ef0
    SKD_METHOD uint32_t* ImageSpaceBaseData_ByteSwapDWordQuad();           // sub_141536f20
};
