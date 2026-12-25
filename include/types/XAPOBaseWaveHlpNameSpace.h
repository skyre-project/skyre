// XAPOBaseWaveHlpNameSpace -- functions of the original (names from its link map / debug information).
// Declares the methods of src/engine/bscore/generic/XAPOBaseWaveHlpNameSpace.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct XAPOBaseWaveHlpNameSpace {
    static SKD_METHOD int IsValidAdpcmWaveFormat(void* f__p); // sub_1400015c8
    static SKD_METHOD unsigned ChannelMaskFromWaveFormat(const unsigned short* format /* src: GUESS (high) */, unsigned useDefaultMask /* src: GUESS (high) (non-zero allows the table lookup) */); // sub_140001794
};
