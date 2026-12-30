// Struct_140ec01e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ec01e0 {
    uint32_t openFlags;                       // 00  std::uint32_t  // src: GUESS (confidence: medium) (top bit tells that the file reads asynchronously)
    unsigned char _pad_4[0x4];
    void* fileHandle;                         // 08  // src: FO4_PDB (confidence: high) BSSystemFile::hFile (old: unk08)
};

static_assert(sizeof(Struct_140ec01e0) == 0x10, "Struct_140ec01e0 layout");
static_assert(offsetof(Struct_140ec01e0, openFlags) == 0x00, "Struct_140ec01e0 layout");
static_assert(offsetof(Struct_140ec01e0, fileHandle) == 0x08, "Struct_140ec01e0 layout");
