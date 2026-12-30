// Struct_14055a900 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSMultiStreamInstanceTriShape;

struct Struct_14055a900 {
    unsigned char _pad_0[0xC];
    uint32_t unk0C;                           // 0C  std::uint32_t
    unsigned char _pad_10[0x4];
    uint32_t unk14;                           // 14  std::uint32_t
    uint64_t unk18;                           // 18  std::uint64_t
    unsigned char _pad_20[0x8];
    uint64_t unk28;                           // 28  std::uint64_t
    uint8_t unk30[16];                        // 30  std::uint8_t [0x10]
    uint8_t unk40[8];                         // 40  std::uint8_t [0x8]
    uint8_t unk48[16];                        // 48  std::uint8_t [0x10]
    uint8_t unk58[8];                         // 58  std::uint8_t [0x8]
    BSMultiStreamInstanceTriShape* cloudShape; // 60  (retail code: BSMultiStreamInstanceTriShape)  // src: GUESS (confidence: medium) (shape built from the cloud instance mesh, gets the cloud properties)
    void* cloudShapeClone;                    // 68  // src: GUESS (confidence: medium) (set to a clone of the cloud shape)
    unsigned char _pad_70[0x4];
    uint32_t unk74;                           // 74  std::uint32_t
};

static_assert(sizeof(Struct_14055a900) == 0x78, "Struct_14055a900 layout");
static_assert(offsetof(Struct_14055a900, unk0C) == 0x0C, "Struct_14055a900 layout");
static_assert(offsetof(Struct_14055a900, unk14) == 0x14, "Struct_14055a900 layout");
static_assert(offsetof(Struct_14055a900, unk18) == 0x18, "Struct_14055a900 layout");
static_assert(offsetof(Struct_14055a900, unk28) == 0x28, "Struct_14055a900 layout");
static_assert(offsetof(Struct_14055a900, unk30) == 0x30, "Struct_14055a900 layout");
static_assert(offsetof(Struct_14055a900, unk40) == 0x40, "Struct_14055a900 layout");
static_assert(offsetof(Struct_14055a900, unk48) == 0x48, "Struct_14055a900 layout");
static_assert(offsetof(Struct_14055a900, unk58) == 0x58, "Struct_14055a900 layout");
static_assert(offsetof(Struct_14055a900, cloudShape) == 0x60, "Struct_14055a900 layout");
static_assert(offsetof(Struct_14055a900, cloudShapeClone) == 0x68, "Struct_14055a900 layout");
static_assert(offsetof(Struct_14055a900, unk74) == 0x74, "Struct_14055a900 layout");
