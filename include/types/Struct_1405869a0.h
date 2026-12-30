// Struct_1405869a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 11 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1405869a0 {
    uint32_t contentKind;                     // 00  std::uint32_t  // src: GUESS (confidence: medium) (kind of content found from the path)
    uint32_t hasInnerFolder;                  // 04  std::uint32_t  // src: GUESS (confidence: medium) (one adds the sort folder to the path)
    void* contentName;                        // 08  // src: GUESS (confidence: medium) (own name added at the path end)
    unsigned char _pad_10[0x8];
    void* contentPath;                        // 18  // src: GUESS (confidence: medium) (text built from folder, separator and name)
};

static_assert(sizeof(Struct_1405869a0) == 0x20, "Struct_1405869a0 layout");
static_assert(offsetof(Struct_1405869a0, contentKind) == 0x00, "Struct_1405869a0 layout");
static_assert(offsetof(Struct_1405869a0, hasInnerFolder) == 0x04, "Struct_1405869a0 layout");
static_assert(offsetof(Struct_1405869a0, contentName) == 0x08, "Struct_1405869a0 layout");
static_assert(offsetof(Struct_1405869a0, contentPath) == 0x18, "Struct_1405869a0 layout");
