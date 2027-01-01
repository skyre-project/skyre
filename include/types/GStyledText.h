// GStyledText -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/engine/bsscaleform/GStyledText.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct Struct_140e2e6d0;  // classhdr: method type
struct GStyledText {
    SKD_METHOD __int64 GetText(Struct_140e2e6d0* outStr /* src: GUESS (low) */, unsigned long long start /* src: GUESS (medium) */, long long end /* src: GUESS (medium) */); // sub_140e41530

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x20];
    unsigned long long searchLength;          // 20  src: GUESS (low)
};
static_assert(offsetof(GStyledText, searchLength) == 0x20, "GStyledText layout");
