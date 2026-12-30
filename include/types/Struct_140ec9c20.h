// Struct_140ec9c20 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ec9c20 {
    uint32_t fileHash;                        // 00  std::uint32_t  // src: GUESS (confidence: medium) (compared with the file hash of the archive entry)
    uint32_t extension;                       // 04  std::uint32_t  // src: GUESS (confidence: medium) (compared with the extension of the archive entry)
    uint32_t directoryHash;                   // 08  std::uint32_t  // src: GUESS (confidence: medium) (compared with the directory hash of the archive entry)
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(Struct_140ec9c20) == 0x10, "Struct_140ec9c20 layout");
static_assert(offsetof(Struct_140ec9c20, fileHash) == 0x00, "Struct_140ec9c20 layout");
static_assert(offsetof(Struct_140ec9c20, extension) == 0x04, "Struct_140ec9c20 layout");
static_assert(offsetof(Struct_140ec9c20, directoryHash) == 0x08, "Struct_140ec9c20 layout");
