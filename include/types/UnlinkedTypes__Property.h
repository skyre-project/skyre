// UnlinkedTypes__Property -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscript/UnlinkedTypes__Property.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct UnlinkedTypes__Property {
    SKD_METHOD char* Destruct_1414dc9a0(char flags /* src: GUESS (high) */) noexcept; // sub_1414dc9a0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];                // 08
    char* unk10;                             // 10
    char* unk18;                             // 18
    unsigned char autoVar[0x8];              // 20  // src: GUESS (confidence: low) (string cleared first, then assigned to the type string)
    unsigned char unk28[0x8];                // 28
    uint32_t unk30;                          // 30
};
static_assert(offsetof(UnlinkedTypes__Property, unk30) == 0x30, "UnlinkedTypes__Property layout");
