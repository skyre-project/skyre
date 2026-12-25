// Struct_1407211e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407211e0 {
    Struct_1407211e0* next;                   // 00  // src: FO4_PDB (confidence: medium) QueuedItem::pNext (old: unk00)
    void* unk08;                              // 08
    void* unk10;                              // 10
    unsigned char _pad_18[0x20];
    uint64_t queuedFiles;                     // 38  std::uint64_t  // src: FO4_PDB (confidence: medium) QueuedItem::spQueuedFiles (old: unk38)
};

static_assert(sizeof(Struct_1407211e0) == 0x40, "Struct_1407211e0 layout");
static_assert(offsetof(Struct_1407211e0, next) == 0x00, "Struct_1407211e0 layout");
static_assert(offsetof(Struct_1407211e0, unk08) == 0x08, "Struct_1407211e0 layout");
static_assert(offsetof(Struct_1407211e0, unk10) == 0x10, "Struct_1407211e0 layout");
static_assert(offsetof(Struct_1407211e0, queuedFiles) == 0x38, "Struct_1407211e0 layout");
