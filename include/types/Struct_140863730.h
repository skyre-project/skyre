// Struct_140863730 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140863730 {
    unsigned char _pad_0[0x14];
    uint8_t unk14[4];                         // 14  std::uint8_t [0x4]
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t
    uint32_t unk20;                           // 20  std::uint32_t
    uint32_t unk24;                           // 24  std::uint32_t
    uint32_t unk28;                           // 28  std::uint32_t
    uint32_t unk2C;                           // 2C  std::uint32_t
    unsigned char _pad_30[0x10];
    float unk40;                              // 40
    unsigned char _pad_44[0x4];
    void* projectileNode;                     // 48  // src: GUESS (confidence: medium) (cached scene node of the projectile)
    void* rigidBody;                          // 50  // src: GUESS (confidence: medium) (collision body of the node, kept only when a rigid body)
    float unk58;                              // 58
    unsigned char _pad_5C[0x8];
    float unk64;                              // 64
};

static_assert(sizeof(Struct_140863730) == 0x68, "Struct_140863730 layout");
static_assert(offsetof(Struct_140863730, unk14) == 0x14, "Struct_140863730 layout");
static_assert(offsetof(Struct_140863730, unk18) == 0x18, "Struct_140863730 layout");
static_assert(offsetof(Struct_140863730, unk1C) == 0x1C, "Struct_140863730 layout");
static_assert(offsetof(Struct_140863730, unk20) == 0x20, "Struct_140863730 layout");
static_assert(offsetof(Struct_140863730, unk24) == 0x24, "Struct_140863730 layout");
static_assert(offsetof(Struct_140863730, unk28) == 0x28, "Struct_140863730 layout");
static_assert(offsetof(Struct_140863730, unk2C) == 0x2C, "Struct_140863730 layout");
static_assert(offsetof(Struct_140863730, unk40) == 0x40, "Struct_140863730 layout");
static_assert(offsetof(Struct_140863730, projectileNode) == 0x48, "Struct_140863730 layout");
static_assert(offsetof(Struct_140863730, rigidBody) == 0x50, "Struct_140863730 layout");
static_assert(offsetof(Struct_140863730, unk58) == 0x58, "Struct_140863730 layout");
static_assert(offsetof(Struct_140863730, unk64) == 0x64, "Struct_140863730 layout");
