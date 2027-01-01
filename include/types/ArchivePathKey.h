// ArchivePathKey -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/engine/bsresource/ArchivePathKey.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct ArchivePathKey {
    SKD_METHOD char* Construct_140ed3eb0(const char* dirPath /* src: GUESS (high) */, const char* fileName /* src: GUESS (high) */); // sub_140ed3eb0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t fileHash;                        // 00  src: GUESS (confidence: low) (the name its methods used for it)
    int32_t extension;                        // 04  src: GUESS (confidence: low) (the name its methods used for it)
    int32_t directoryHash;                    // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(offsetof(ArchivePathKey, directoryHash) == 0x08, "ArchivePathKey layout");
