// Struct_1407f7810 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407f7810 {
    unsigned char _pad_0[0x8];
    uint64_t unk08;                           // 08  std::uint64_t
    unsigned char _pad_10[0x8];
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    uint64_t unk20;                           // 20  std::uint64_t
    unsigned char _pad_28[0x8];
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
    uint64_t projectileHandles;               // 38  std::uint64_t  // src: GUESS (confidence: medium) (array of handles resolved to projectiles)
    uint32_t unk40;                           // 40  std::uint32_t
    unsigned char _pad_44[0x4];
    uint32_t projectileHandleCount;           // 48  std::uint32_t  // src: GUESS (confidence: medium) (bound of the loop over the projectile handles)
    unsigned char _pad_4C[0x4];
    uint8_t unk50[8];                         // 50  std::uint8_t [0x8]
    uint64_t unk58;                           // 58  std::uint64_t
    unsigned char _pad_60[0x8];
    uint32_t unk68;                           // 68  std::uint32_t
    unsigned char _pad_6C[0x4];
};

static_assert(sizeof(Struct_1407f7810) == 0x70, "Struct_1407f7810 layout");
static_assert(offsetof(Struct_1407f7810, unk08) == 0x08, "Struct_1407f7810 layout");
static_assert(offsetof(Struct_1407f7810, unk18) == 0x18, "Struct_1407f7810 layout");
static_assert(offsetof(Struct_1407f7810, unk20) == 0x20, "Struct_1407f7810 layout");
static_assert(offsetof(Struct_1407f7810, unk30) == 0x30, "Struct_1407f7810 layout");
static_assert(offsetof(Struct_1407f7810, projectileHandles) == 0x38, "Struct_1407f7810 layout");
static_assert(offsetof(Struct_1407f7810, unk40) == 0x40, "Struct_1407f7810 layout");
static_assert(offsetof(Struct_1407f7810, projectileHandleCount) == 0x48, "Struct_1407f7810 layout");
static_assert(offsetof(Struct_1407f7810, unk50) == 0x50, "Struct_1407f7810 layout");
static_assert(offsetof(Struct_1407f7810, unk58) == 0x58, "Struct_1407f7810 layout");
static_assert(offsetof(Struct_1407f7810, unk68) == 0x68, "Struct_1407f7810 layout");
