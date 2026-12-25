// BSResource__ArchiveEntry -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsresource/BSResource__ArchiveEntry.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSResource__ArchiveEntry {
    SKD_METHOD unsigned* ArchiveEntry(unsigned* src /* src: GUESS (medium) */, int** handle /* src: GUESS (medium) */, unsigned flagsLo /* src: GUESS (low) */, unsigned flagsHi /* src: GUESS (low) */, void* name /* src: GUESS (low) */, unsigned char flagA /* src: GUESS (low) */, char flagB /* src: GUESS (low) */); // sub_140ec9c20

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t unk00;                          // 00
    uint32_t unk04;                          // 04
    uint32_t unk08;                          // 08
    uint32_t unk0C;                          // 0C
    uint32_t unk10;                          // 10
};
static_assert(offsetof(BSResource__ArchiveEntry, unk10) == 0x10, "BSResource__ArchiveEntry layout");
