// name: CollisionUpdateRequest  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1402e9000
// CollisionUpdateRequest -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct CollisionUpdateRequest {
    void* unk00;                              // 00
    char flags;                               // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    unsigned char _pad_9[0x7];
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    int32_t unk18;                            // 18  std::int32_t
    unsigned char _pad_1C[0x4];
    int32_t unk20;                            // 20  std::int32_t
    unsigned char _pad_24[0x4];
    int32_t unk28;                            // 28  std::int32_t
    unsigned char _pad_2C[0x4];
};

static_assert(sizeof(CollisionUpdateRequest) == 0x30, "CollisionUpdateRequest layout");
static_assert(offsetof(CollisionUpdateRequest, unk00) == 0x00, "CollisionUpdateRequest layout");
static_assert(offsetof(CollisionUpdateRequest, flags) == 0x08, "CollisionUpdateRequest layout");
static_assert(offsetof(CollisionUpdateRequest, unk10) == 0x10, "CollisionUpdateRequest layout");
static_assert(offsetof(CollisionUpdateRequest, unk18) == 0x18, "CollisionUpdateRequest layout");
static_assert(offsetof(CollisionUpdateRequest, unk20) == 0x20, "CollisionUpdateRequest layout");
static_assert(offsetof(CollisionUpdateRequest, unk28) == 0x28, "CollisionUpdateRequest layout");
