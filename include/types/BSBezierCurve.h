// BSBezierCurve -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/game/ai/BSBezierCurve.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSBezierCurve {
    SKD_METHOD float QApproximateLength();              // sub_141574900

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x18];
    unsigned long long samples;               // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned int count;                       // 28  src: GUESS (low)
};
static_assert(offsetof(BSBezierCurve, count) == 0x28, "BSBezierCurve layout");
