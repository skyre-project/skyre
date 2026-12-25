// name: BSResourceEntryRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1403c2ec0
// BSResourceEntryRecord -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSResourceEntryRecord {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    void* unk10;                              // 10  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_18[0x40];
    void* owner;                              // 58  // src: GUESS (confidence: medium) +0x58 (old: unk58)
    unsigned char _pad_60[0x18];
    int64_t refCount;                         // 78  std::int64_t  // src: GUESS (confidence: medium) +0x78 (old: unk78)
    uint8_t flags;                            // 80  std::uint8_t  // src: GUESS (confidence: medium) +0x80 (old: unk80)
    unsigned char _pad_81[0x97];
    void* unk118;                             // 118
    unsigned char _pad_120[0x4];
    uint16_t unk124;                          // 124  std::uint16_t
    unsigned char _pad_126[0x2];
};

static_assert(sizeof(BSResourceEntryRecord) == 0x128, "BSResourceEntryRecord layout");
static_assert(offsetof(BSResourceEntryRecord, unk08) == 0x08, "BSResourceEntryRecord layout");
static_assert(offsetof(BSResourceEntryRecord, unk10) == 0x10, "BSResourceEntryRecord layout");
static_assert(offsetof(BSResourceEntryRecord, owner) == 0x58, "BSResourceEntryRecord layout");
static_assert(offsetof(BSResourceEntryRecord, refCount) == 0x78, "BSResourceEntryRecord layout");
static_assert(offsetof(BSResourceEntryRecord, flags) == 0x80, "BSResourceEntryRecord layout");
static_assert(offsetof(BSResourceEntryRecord, unk118) == 0x118, "BSResourceEntryRecord layout");
static_assert(offsetof(BSResourceEntryRecord, unk124) == 0x124, "BSResourceEntryRecord layout");
