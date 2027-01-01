// bhkCharacterStateSwimming -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/havok/bhkCharacterStateSwimming.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct bhkCharacterController;  // classhdr: method type
struct bhkCharacterStateSwimming {
    SKD_METHOD void Update(bhkCharacterController* controller /* src: GUESS (medium) */); // sub_1410c88b0
    __declspec(noinline) __int64 Destruct_1410c8b50(unsigned flags /* src: GUESS (medium) */) noexcept; // sub_1410c8b50

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* unk00;                             // 00
    uint16_t unk08;                          // 08
};
static_assert(offsetof(bhkCharacterStateSwimming, unk08) == 0x8, "bhkCharacterStateSwimming layout");
