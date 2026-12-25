// SCRIPT_WORD -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/SCRIPT_WORD.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct SCRIPT_WORD {
    SKD_METHOD void* Construct_14034c570();             // sub_14034c570

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x200];
    uint32_t unk200;                         // 200
    uint8_t unk204;                          // 204
    unsigned char _pad_205[0x3];
    uint64_t unk208;                         // 208
    uint64_t unk210;                         // 210
};
static_assert(offsetof(SCRIPT_WORD, unk210) == 0x210, "SCRIPT_WORD layout");
