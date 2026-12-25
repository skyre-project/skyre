// name: SynchronizedMapEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140fc5870
// SynchronizedMapEntry -- a plain struct, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 5 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSTaskManager;

struct SynchronizedMapEntry {
    BSTaskManager* next;                      // 00  (run time: BSTaskManager)  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    void* unk08;                              // 08
    void* unk10;                              // 10
    void* unk18;                              // 18
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t unk28;                           // 28  std::uint64_t
    uint64_t unk30;                           // 30  std::uint64_t
    uint64_t unk38;                           // 38  std::uint64_t
    int32_t state;                            // 40  std::int32_t  // src: GUESS (confidence: medium) +0x40 (old: unk40)
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(SynchronizedMapEntry) == 0x48, "SynchronizedMapEntry layout");
static_assert(offsetof(SynchronizedMapEntry, next) == 0x00, "SynchronizedMapEntry layout");
static_assert(offsetof(SynchronizedMapEntry, unk08) == 0x08, "SynchronizedMapEntry layout");
static_assert(offsetof(SynchronizedMapEntry, unk10) == 0x10, "SynchronizedMapEntry layout");
static_assert(offsetof(SynchronizedMapEntry, unk18) == 0x18, "SynchronizedMapEntry layout");
static_assert(offsetof(SynchronizedMapEntry, unk20) == 0x20, "SynchronizedMapEntry layout");
static_assert(offsetof(SynchronizedMapEntry, unk28) == 0x28, "SynchronizedMapEntry layout");
static_assert(offsetof(SynchronizedMapEntry, unk30) == 0x30, "SynchronizedMapEntry layout");
static_assert(offsetof(SynchronizedMapEntry, unk38) == 0x38, "SynchronizedMapEntry layout");
static_assert(offsetof(SynchronizedMapEntry, state) == 0x40, "SynchronizedMapEntry layout");
