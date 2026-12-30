// name: BSScriptPoolEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_141490080
// BSScriptPoolEntry -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSScriptPoolEntry {
    uint64_t firstKey;                        // 00  std::uint64_t  // src: GUESS (confidence: low) (start of the node's key storage, receives the first key)
    unsigned char _pad_8[0x28];
    BSScriptPoolEntry* next;                  // 30  // src: GUESS (confidence: medium) +0x30 (old: unk30)
    uint64_t unk38;                           // 38  std::uint64_t
    unsigned char _pad_40[0x28];
    int32_t keyCount;                         // 68  std::int32_t  // src: GUESS (confidence: high) (tree search uses it as the upper bound of the node's sorted keys)
    unsigned char _pad_6C[0x4];
};

static_assert(sizeof(BSScriptPoolEntry) == 0x70, "BSScriptPoolEntry layout");
static_assert(offsetof(BSScriptPoolEntry, firstKey) == 0x00, "BSScriptPoolEntry layout");
static_assert(offsetof(BSScriptPoolEntry, next) == 0x30, "BSScriptPoolEntry layout");
static_assert(offsetof(BSScriptPoolEntry, unk38) == 0x38, "BSScriptPoolEntry layout");
static_assert(offsetof(BSScriptPoolEntry, keyCount) == 0x68, "BSScriptPoolEntry layout");
