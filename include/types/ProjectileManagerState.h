// name: ProjectileManagerState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1407f7600
// ProjectileManagerState -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ProjectileManagerState {
    unsigned char _pad_0[0x8];
    int64_t unk08;                            // 08  std::int64_t
    unsigned char _pad_10[0x8];
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    int64_t unk20;                            // 20  std::int64_t
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
    void* unk38;                              // 38  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_40[0x10];
    void* unk50;                              // 50
};

static_assert(sizeof(ProjectileManagerState) == 0x58, "ProjectileManagerState layout");
static_assert(offsetof(ProjectileManagerState, unk08) == 0x08, "ProjectileManagerState layout");
static_assert(offsetof(ProjectileManagerState, unk18) == 0x18, "ProjectileManagerState layout");
static_assert(offsetof(ProjectileManagerState, unk20) == 0x20, "ProjectileManagerState layout");
static_assert(offsetof(ProjectileManagerState, unk28) == 0x28, "ProjectileManagerState layout");
static_assert(offsetof(ProjectileManagerState, unk30) == 0x30, "ProjectileManagerState layout");
static_assert(offsetof(ProjectileManagerState, unk38) == 0x38, "ProjectileManagerState layout");
static_assert(offsetof(ProjectileManagerState, unk50) == 0x50, "ProjectileManagerState layout");
