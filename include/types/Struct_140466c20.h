// Struct_140466c20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140466c20 {
    unsigned char _pad_0[0x8];
    void* execState;                          // 08  // src: FO4_PDB (confidence: high) BGSProcessContext::rExecState (old: unk08)
    void* followerHandles;                    // 10  // src: GUESS (confidence: medium) (array of handles searched for a follower)
    unsigned char _pad_18[0x8];
    int32_t followerCount;                    // 20  std::int32_t  // src: GUESS (confidence: medium) (number of followers already found, subtracted from the limit)
    unsigned char _pad_24[0x10];
    char unk34;                               // 34
    char unk35;                               // 35
    unsigned char _pad_36[0x2];
};

static_assert(sizeof(Struct_140466c20) == 0x38, "Struct_140466c20 layout");
static_assert(offsetof(Struct_140466c20, execState) == 0x08, "Struct_140466c20 layout");
static_assert(offsetof(Struct_140466c20, followerHandles) == 0x10, "Struct_140466c20 layout");
static_assert(offsetof(Struct_140466c20, followerCount) == 0x20, "Struct_140466c20 layout");
static_assert(offsetof(Struct_140466c20, unk34) == 0x34, "Struct_140466c20 layout");
static_assert(offsetof(Struct_140466c20, unk35) == 0x35, "Struct_140466c20 layout");
