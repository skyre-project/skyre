// BGSSaveLoadBuffer -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSSaveLoadBuffer.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct BGSSaveLoadBuffer {
    SKD_METHOD void AllocateBuffer(unsigned size);      // sub_140639260

    // members: what the code uses; offsets from the original's code, the end of the class is not known
    void* buffer;                             // 00  // src: GUESS (confidence: medium) (allocated memory the saved bytes are written to)
};
static_assert(offsetof(BGSSaveLoadBuffer, buffer) == 0x00, "BGSSaveLoadBuffer layout");
