// Struct_1401ff3d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct NiNode;
struct NiObject;

struct Struct_1401ff3d0 {
    float unk00;                              // 00
    float unk04;                              // 04
    float unk08;                              // 08
    float unk0C;                              // 0C
    float unk10;                              // 10
    float unk14;                              // 14
    unsigned char _pad_18[0x10];
    NiObject* unk28;                          // 28  (run time: NiObject)
    unsigned char _pad_30[0x8];
    uint64_t unk38;                           // 38  std::uint64_t
    uint64_t unk40;                           // 40  std::uint64_t
    unsigned char _pad_48[0x4];
    float unk4C;                              // 4C
    unsigned char _pad_50[0x8];
    uint8_t rotation[40];                     // 58  std::uint8_t [0x28]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (three rows of three floats, become the decal rotation matrix)
    void* unk80;                              // 80
    unsigned char _pad_88[0x8];
    NiNode* decalNode;                        // 90  (retail code: NiNode)  // src: GUESS (confidence: medium) (node created on first use, stored as decal node)
    unsigned char _pad_98[0x18];
    int32_t unkB0;                            // B0  std::int32_t
    unsigned char _pad_B4[0x4];
};

static_assert(sizeof(Struct_1401ff3d0) == 0xB8, "Struct_1401ff3d0 layout");
static_assert(offsetof(Struct_1401ff3d0, unk00) == 0x00, "Struct_1401ff3d0 layout");
static_assert(offsetof(Struct_1401ff3d0, unk04) == 0x04, "Struct_1401ff3d0 layout");
static_assert(offsetof(Struct_1401ff3d0, unk08) == 0x08, "Struct_1401ff3d0 layout");
static_assert(offsetof(Struct_1401ff3d0, unk0C) == 0x0C, "Struct_1401ff3d0 layout");
static_assert(offsetof(Struct_1401ff3d0, unk10) == 0x10, "Struct_1401ff3d0 layout");
static_assert(offsetof(Struct_1401ff3d0, unk14) == 0x14, "Struct_1401ff3d0 layout");
static_assert(offsetof(Struct_1401ff3d0, unk28) == 0x28, "Struct_1401ff3d0 layout");
static_assert(offsetof(Struct_1401ff3d0, unk38) == 0x38, "Struct_1401ff3d0 layout");
static_assert(offsetof(Struct_1401ff3d0, unk40) == 0x40, "Struct_1401ff3d0 layout");
static_assert(offsetof(Struct_1401ff3d0, unk4C) == 0x4C, "Struct_1401ff3d0 layout");
static_assert(offsetof(Struct_1401ff3d0, rotation) == 0x58, "Struct_1401ff3d0 layout");
static_assert(offsetof(Struct_1401ff3d0, unk80) == 0x80, "Struct_1401ff3d0 layout");
static_assert(offsetof(Struct_1401ff3d0, decalNode) == 0x90, "Struct_1401ff3d0 layout");
static_assert(offsetof(Struct_1401ff3d0, unkB0) == 0xB0, "Struct_1401ff3d0 layout");
