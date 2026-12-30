// Struct_140352f10 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 12 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 12 functions, 21 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140352f10 {
    unsigned char _pad_0[0x60];
    uint8_t unk60[200];                       // 60  std::uint8_t [0xC8]
    uint8_t unk128[48];                       // 128  std::uint8_t [0x30]
    int32_t unk158;                           // 158  std::int32_t
    int32_t lockCount;                        // 15C  std::int32_t  // src: GUESS (confidence: medium) (recursion count of the lock, one means last unlock)
    uint32_t menuModeCount;                   // 160  std::uint32_t  // src: GUESS (confidence: medium) (counted up and down as menus enter and leave menu mode)
    uint32_t unk164;                          // 164  std::uint32_t
    unsigned char _pad_168[0x8];
    uint32_t unk170;                          // 170  std::uint32_t
    unsigned char _pad_174[0x4C];
    char isShowingMenus;                      // 1C0  // src: GUESS (confidence: medium) (toggled by the console command, printed as menus on or off)
    unsigned char _pad_1C1[0x7];
};

static_assert(sizeof(Struct_140352f10) == 0x1C8, "Struct_140352f10 layout");
static_assert(offsetof(Struct_140352f10, unk60) == 0x60, "Struct_140352f10 layout");
static_assert(offsetof(Struct_140352f10, unk128) == 0x128, "Struct_140352f10 layout");
static_assert(offsetof(Struct_140352f10, unk158) == 0x158, "Struct_140352f10 layout");
static_assert(offsetof(Struct_140352f10, lockCount) == 0x15C, "Struct_140352f10 layout");
static_assert(offsetof(Struct_140352f10, menuModeCount) == 0x160, "Struct_140352f10 layout");
static_assert(offsetof(Struct_140352f10, unk164) == 0x164, "Struct_140352f10 layout");
static_assert(offsetof(Struct_140352f10, unk170) == 0x170, "Struct_140352f10 layout");
static_assert(offsetof(Struct_140352f10, isShowingMenus) == 0x1C0, "Struct_140352f10 layout");
