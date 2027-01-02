// BSFindFile -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsresource/BSFindFile.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSFindFile {
    __declspec(noinline) void Destruct_140ec0b30() noexcept;      // sub_140ec0b30
    SKD_METHOD unsigned Close();                        // sub_140ec0e20

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint64_t handle;                         // 00  // src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_8[0x244];
    uint32_t result;                          // 24C  src: GUESS (confidence: low) (the name its methods used for it)
};
static_assert(offsetof(BSFindFile, result) == 0x24C, "BSFindFile layout");
