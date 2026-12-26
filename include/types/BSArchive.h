// BSArchive -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsinput/BSArchive.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct BSArchive {
    SKD_METHOD char IsFileEntryInArchive(unsigned long long addr /* src: GUESS (medium) address being tested */); // sub_140ec4a40

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x10];
    uint32_t folderCount;                    // 10  // src: GUESS (confidence: medium) (bound of the walk over 0x18-byte records that each hold a count and a base of 16-byte items)
    unsigned char _pad_14[0x14];
    void* directories;                       // 28  // src: FO4_PDB (confidence: high) BSArchive::pDirectories (directory records searched by IsFileEntryInArchive in both games)
};
static_assert(offsetof(BSArchive, directories) == 0x28, "BSArchive layout");
