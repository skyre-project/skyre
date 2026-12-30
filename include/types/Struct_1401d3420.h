// Struct_1401d3420 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 23 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 23 functions, 54 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401d3420 {
    unsigned char _pad_0[0x4];
    uint8_t unk04;                            // 04  std::uint8_t
    uint8_t unk05;                            // 05  std::uint8_t
    unsigned char _pad_6[0x2];
    int32_t numElements;                      // 08  std::int32_t  // src: FO4_PDB (confidence: medium) BSStaticArray<TESFile (old: unk08)
    unsigned char _pad_C[0xC];
    void* unk18;                              // 18
    unsigned char _pad_20[0x10];
    void* unk30;                              // 30
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x24];
    void* unk60;                              // 60
    unsigned char _pad_68[0x88];
    float unkF0;                              // F0
    uint8_t unkF4;                            // F4  std::uint8_t
    unsigned char _pad_F5[0x23];
    void* unk118;                             // 118
    unsigned char _pad_120[0x4];
    uint16_t childCount;                      // 124  std::uint16_t  // src: GUESS (confidence: medium) (checked before a child of the node is taken)
    unsigned char _pad_126[0x4A];
    Struct_1401d3420* unk170;                 // 170
    unsigned char _pad_178[0x98];
    void* unk210;                             // 210
    unsigned char _pad_218[0x110];
    uint8_t unk328;                           // 328  std::uint8_t
    unsigned char _pad_329[0x7];
};

static_assert(sizeof(Struct_1401d3420) == 0x330, "Struct_1401d3420 layout");
static_assert(offsetof(Struct_1401d3420, unk04) == 0x04, "Struct_1401d3420 layout");
static_assert(offsetof(Struct_1401d3420, unk05) == 0x05, "Struct_1401d3420 layout");
static_assert(offsetof(Struct_1401d3420, numElements) == 0x08, "Struct_1401d3420 layout");
static_assert(offsetof(Struct_1401d3420, unk18) == 0x18, "Struct_1401d3420 layout");
static_assert(offsetof(Struct_1401d3420, unk30) == 0x30, "Struct_1401d3420 layout");
static_assert(offsetof(Struct_1401d3420, unk38) == 0x38, "Struct_1401d3420 layout");
static_assert(offsetof(Struct_1401d3420, unk60) == 0x60, "Struct_1401d3420 layout");
static_assert(offsetof(Struct_1401d3420, unkF0) == 0xF0, "Struct_1401d3420 layout");
static_assert(offsetof(Struct_1401d3420, unkF4) == 0xF4, "Struct_1401d3420 layout");
static_assert(offsetof(Struct_1401d3420, unk118) == 0x118, "Struct_1401d3420 layout");
static_assert(offsetof(Struct_1401d3420, childCount) == 0x124, "Struct_1401d3420 layout");
static_assert(offsetof(Struct_1401d3420, unk170) == 0x170, "Struct_1401d3420 layout");
static_assert(offsetof(Struct_1401d3420, unk210) == 0x210, "Struct_1401d3420 layout");
static_assert(offsetof(Struct_1401d3420, unk328) == 0x328, "Struct_1401d3420 layout");
