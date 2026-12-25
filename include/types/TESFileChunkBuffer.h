// TESFileChunkBuffer -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/TESFileChunkBuffer.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESFile;  // classhdr: method type
struct TESFileChunkBuffer {
    SKD_METHOD void* Construct_1401ceac0(TESFile* rec /* src: GUESS (medium) */); // sub_1401ceac0
    SKD_METHOD void Destruct_1401cec10() noexcept;      // sub_1401cec10

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* unk00;                             // 00
    unsigned char _pad_8[0x10];
    char unk18;                              // 18
};
static_assert(offsetof(TESFileChunkBuffer, unk18) == 0x18, "TESFileChunkBuffer layout");
