// name: HavokCollidableRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14021f1d0
// HavokCollidableRecord -- a plain struct, found by its use: the same objects reach
// variables of 19 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 19 functions, 19 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct HavokCollidableRecord {
    unsigned char _pad_0[0x2A];
    char unk2A;                               // 2A
    unsigned char _pad_2B[0x1];
    uint32_t collisionFilterInfo;             // 2C  std::uint32_t  // src: GUESS (confidence: medium) +0x2C (old: unk2C)
    unsigned char _pad_30[0x38];
    float unk68;                              // 68
    unsigned char _pad_6C[0x4];
};

static_assert(sizeof(HavokCollidableRecord) == 0x70, "HavokCollidableRecord layout");
static_assert(offsetof(HavokCollidableRecord, unk2A) == 0x2A, "HavokCollidableRecord layout");
static_assert(offsetof(HavokCollidableRecord, collisionFilterInfo) == 0x2C, "HavokCollidableRecord layout");
static_assert(offsetof(HavokCollidableRecord, unk68) == 0x68, "HavokCollidableRecord layout");
