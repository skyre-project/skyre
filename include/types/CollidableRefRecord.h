// name: CollidableRefRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140406d80
// CollidableRefRecord -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct CollidableRefRecord {
    unsigned char _pad_0[0x20];
    int8_t unk20;                             // 20  std::int8_t
    unsigned char _pad_21[0x7];
    uint8_t unk28;                            // 28  std::uint8_t
    unsigned char _pad_29[0x3];
    uint32_t handle;                          // 2C  std::uint32_t  // src: GUESS (confidence: medium) +0x2C (old: unk2C)
};

static_assert(sizeof(CollidableRefRecord) == 0x30, "CollidableRefRecord layout");
static_assert(offsetof(CollidableRefRecord, unk20) == 0x20, "CollidableRefRecord layout");
static_assert(offsetof(CollidableRefRecord, unk28) == 0x28, "CollidableRefRecord layout");
static_assert(offsetof(CollidableRefRecord, handle) == 0x2C, "CollidableRefRecord layout");
