// name: MenuListState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140925f70
// MenuListState -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct InventoryEntryData;

struct MenuListState {
    unsigned char _pad_0[0x100];
    void* unk100;                             // 100  // src: SHAPE (gap member: 2 accesses in 2 functions, width from our code; no class evidence)
    unsigned char _pad_108[0x1C];
    uint32_t unk124;                          // 124  std::uint32_t
    unsigned char _pad_128[0x8];
    void* unk130;                             // 130
    unsigned char _pad_138[0x8];
    void* unk140;                             // 140
    unsigned char _pad_148[0x8];
    uint32_t unk150;                          // 150  std::uint32_t
    uint32_t selectedIndex;                   // 154  std::uint32_t  // src: GUESS (confidence: medium) +0x154 (old: unk154)
    uint32_t unk158;                          // 158  std::uint32_t
    unsigned char _pad_15C[0x4];
    InventoryEntryData* unk160;               // 160  (retail code: InventoryEntryData)
};

static_assert(sizeof(MenuListState) == 0x168, "MenuListState layout");
static_assert(offsetof(MenuListState, unk100) == 0x100, "MenuListState layout");
static_assert(offsetof(MenuListState, unk124) == 0x124, "MenuListState layout");
static_assert(offsetof(MenuListState, unk130) == 0x130, "MenuListState layout");
static_assert(offsetof(MenuListState, unk140) == 0x140, "MenuListState layout");
static_assert(offsetof(MenuListState, unk150) == 0x150, "MenuListState layout");
static_assert(offsetof(MenuListState, selectedIndex) == 0x154, "MenuListState layout");
static_assert(offsetof(MenuListState, unk158) == 0x158, "MenuListState layout");
static_assert(offsetof(MenuListState, unk160) == 0x160, "MenuListState layout");
