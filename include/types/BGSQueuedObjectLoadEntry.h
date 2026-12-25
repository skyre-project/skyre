// name: BGSQueuedObjectLoadEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14051b460
// BGSQueuedObjectLoadEntry -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_14051c5b0;

struct BGSQueuedObjectLoadEntry {
    unsigned char _pad_0[0x10];
    int64_t loadState;                        // 10  std::int64_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_18[0x18];
    void* owner;                              // 30  // src: GUESS (confidence: medium) +0x30 (old: unk30)
    Struct_14051c5b0* resultNode;             // 38  (retail code: Struct_14051c5b0)  // src: GUESS (confidence: medium) +0x38 (old: unk38)
    uint32_t flags;                           // 40  std::uint32_t  // src: GUESS (confidence: medium) +0x40 (old: unk40)
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(BGSQueuedObjectLoadEntry) == 0x48, "BGSQueuedObjectLoadEntry layout");
static_assert(offsetof(BGSQueuedObjectLoadEntry, loadState) == 0x10, "BGSQueuedObjectLoadEntry layout");
static_assert(offsetof(BGSQueuedObjectLoadEntry, owner) == 0x30, "BGSQueuedObjectLoadEntry layout");
static_assert(offsetof(BGSQueuedObjectLoadEntry, resultNode) == 0x38, "BGSQueuedObjectLoadEntry layout");
static_assert(offsetof(BGSQueuedObjectLoadEntry, flags) == 0x40, "BGSQueuedObjectLoadEntry layout");
