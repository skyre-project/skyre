// name: BSResourceArchiveEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140ec7160
// BSResourceArchiveEntry -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSResourceArchiveEntry {
    unsigned char _pad_0[0x8];
    uint64_t archiveSize;                     // 08  std::uint64_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    uint32_t flags;                           // 10  std::uint32_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_14[0x4];
    void* archiveHandle;                      // 18  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    uint32_t dataOffset;                      // 20  std::uint32_t  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(BSResourceArchiveEntry) == 0x28, "BSResourceArchiveEntry layout");
static_assert(offsetof(BSResourceArchiveEntry, archiveSize) == 0x08, "BSResourceArchiveEntry layout");
static_assert(offsetof(BSResourceArchiveEntry, flags) == 0x10, "BSResourceArchiveEntry layout");
static_assert(offsetof(BSResourceArchiveEntry, archiveHandle) == 0x18, "BSResourceArchiveEntry layout");
static_assert(offsetof(BSResourceArchiveEntry, dataOffset) == 0x20, "BSResourceArchiveEntry layout");
