// Struct_1411693c0 -- a plain struct without RTTI, found by its use: 12 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 12 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_141169590;

struct Struct_1411693c0 {
    unsigned char _pad_0[0x8];
    uint8_t unk08[88];                        // 08  std::uint8_t [0x58]
    uint8_t unk60[88];                        // 60  std::uint8_t [0x58]
    uint8_t unkB8[88];                        // B8  std::uint8_t [0x58]
    Struct_141169590* menuStack;              // 110  (retail code: Struct_141169590)  // src: GUESS (confidence: medium) (array of open menus, walked from the last entry down)
    uint32_t unk118;                          // 118  std::uint32_t
    unsigned char _pad_11C[0x4];
    uint32_t menuCount;                       // 120  std::uint32_t  // src: GUESS (confidence: medium) (size of the menu stack)
    unsigned char _pad_124[0x4];
    uint8_t menuMap[8];                       // 128  std::uint8_t [0x8]  // src: GUESS (confidence: medium) (embedded map searched for a menu by its name)
    uint8_t unk130[4];                        // 130  std::uint8_t [0x4]
    uint32_t unk134;                          // 134  std::uint32_t
    unsigned char _pad_138[0x8];
    uint64_t unk140;                          // 140  std::uint64_t
    unsigned char _pad_148[0x8];
    uint64_t unk150;                          // 150  std::uint64_t
    uint8_t unk158[8];                        // 158  std::uint8_t [0x8]
    uint32_t unk160;                          // 160  std::uint32_t
    uint32_t unk164;                          // 164  std::uint32_t
    uint32_t unk168;                          // 168  std::uint32_t
    uint32_t unk16C;                          // 16C  std::uint32_t
    uint32_t unk170;                          // 170  std::uint32_t
    uint32_t unk174;                          // 174  std::uint32_t
    uint32_t unk178;                          // 178  std::uint32_t
    uint8_t unk17C;                           // 17C  std::uint8_t
    unsigned char _pad_17D[0x3];
    uint8_t UITimer[8];                       // 180  std::uint8_t [0x8]  // src: FO4_PDB (confidence: medium) UI::UITimer (old: unk180)
    uint64_t unk188;                          // 188  std::uint64_t
    unsigned char _pad_190[0xC];
    float unk19C;                             // 19C
    uint32_t unk1A0;                          // 1A0  std::uint32_t
    unsigned char _pad_1A4[0x1D];
    uint8_t unk1C1;                           // 1C1  std::uint8_t
    unsigned char _pad_1C2[0x6];
};

static_assert(sizeof(Struct_1411693c0) == 0x1C8, "Struct_1411693c0 layout");
static_assert(offsetof(Struct_1411693c0, unk08) == 0x08, "Struct_1411693c0 layout");
static_assert(offsetof(Struct_1411693c0, unk60) == 0x60, "Struct_1411693c0 layout");
static_assert(offsetof(Struct_1411693c0, unkB8) == 0xB8, "Struct_1411693c0 layout");
static_assert(offsetof(Struct_1411693c0, menuStack) == 0x110, "Struct_1411693c0 layout");
static_assert(offsetof(Struct_1411693c0, unk118) == 0x118, "Struct_1411693c0 layout");
static_assert(offsetof(Struct_1411693c0, menuCount) == 0x120, "Struct_1411693c0 layout");
static_assert(offsetof(Struct_1411693c0, menuMap) == 0x128, "Struct_1411693c0 layout");
static_assert(offsetof(Struct_1411693c0, unk130) == 0x130, "Struct_1411693c0 layout");
static_assert(offsetof(Struct_1411693c0, unk134) == 0x134, "Struct_1411693c0 layout");
static_assert(offsetof(Struct_1411693c0, unk140) == 0x140, "Struct_1411693c0 layout");
static_assert(offsetof(Struct_1411693c0, unk150) == 0x150, "Struct_1411693c0 layout");
static_assert(offsetof(Struct_1411693c0, unk158) == 0x158, "Struct_1411693c0 layout");
static_assert(offsetof(Struct_1411693c0, unk160) == 0x160, "Struct_1411693c0 layout");
static_assert(offsetof(Struct_1411693c0, unk164) == 0x164, "Struct_1411693c0 layout");
static_assert(offsetof(Struct_1411693c0, unk168) == 0x168, "Struct_1411693c0 layout");
static_assert(offsetof(Struct_1411693c0, unk16C) == 0x16C, "Struct_1411693c0 layout");
static_assert(offsetof(Struct_1411693c0, unk170) == 0x170, "Struct_1411693c0 layout");
static_assert(offsetof(Struct_1411693c0, unk174) == 0x174, "Struct_1411693c0 layout");
static_assert(offsetof(Struct_1411693c0, unk178) == 0x178, "Struct_1411693c0 layout");
static_assert(offsetof(Struct_1411693c0, unk17C) == 0x17C, "Struct_1411693c0 layout");
static_assert(offsetof(Struct_1411693c0, UITimer) == 0x180, "Struct_1411693c0 layout");
static_assert(offsetof(Struct_1411693c0, unk188) == 0x188, "Struct_1411693c0 layout");
static_assert(offsetof(Struct_1411693c0, unk19C) == 0x19C, "Struct_1411693c0 layout");
static_assert(offsetof(Struct_1411693c0, unk1A0) == 0x1A0, "Struct_1411693c0 layout");
static_assert(offsetof(Struct_1411693c0, unk1C1) == 0x1C1, "Struct_1411693c0 layout");
