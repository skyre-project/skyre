// name: NiCollisionRecordPair  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140f24da0
// NiCollisionRecordPair -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140f22760;

struct NiCollisionRecordPair {
    unsigned char _pad_0[0x40];
    Struct_140f22760* shape;                  // 40  // src: GUESS (confidence: medium) +0x40 (old: unk40)
    unsigned char _pad_48[0x54];
    int32_t unk9C;                            // 9C  std::int32_t
};

static_assert(sizeof(NiCollisionRecordPair) == 0xA0, "NiCollisionRecordPair layout");
static_assert(offsetof(NiCollisionRecordPair, shape) == 0x40, "NiCollisionRecordPair layout");
static_assert(offsetof(NiCollisionRecordPair, unk9C) == 0x9C, "NiCollisionRecordPair layout");
