// Struct_1401a9f10 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_141514ce0;

struct Struct_1401a9f10 {
    unsigned char _pad_0[0x10];
    Struct_141514ce0* roomsHead;              // 10  // src: GUESS (confidence: medium) (first node of the portal graph's room list)
    void* unk18;                              // 18
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x1C];
    void* unk40;                              // 40
    unsigned char _pad_48[0x8];
    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x4];
};

static_assert(sizeof(Struct_1401a9f10) == 0x58, "Struct_1401a9f10 layout");
static_assert(offsetof(Struct_1401a9f10, roomsHead) == 0x10, "Struct_1401a9f10 layout");
static_assert(offsetof(Struct_1401a9f10, unk18) == 0x18, "Struct_1401a9f10 layout");
static_assert(offsetof(Struct_1401a9f10, unk20) == 0x20, "Struct_1401a9f10 layout");
static_assert(offsetof(Struct_1401a9f10, unk40) == 0x40, "Struct_1401a9f10 layout");
static_assert(offsetof(Struct_1401a9f10, unk50) == 0x50, "Struct_1401a9f10 layout");
