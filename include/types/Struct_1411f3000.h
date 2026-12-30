// Struct_1411f3000 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411f3000 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x20];
    uint32_t pauseState;                      // 28  std::uint32_t  // src: GUESS (confidence: medium) (running, pause requested, paused or resuming; waited on after pause request)
    unsigned char _pad_2C[0xC];
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
    uint8_t lock[16];                         // 40  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (taken as recursive spin lock around state changes)
    void* unk50;                              // 50
    unsigned char _pad_58[0x818];
    void* unk870;                             // 870
};

static_assert(sizeof(Struct_1411f3000) == 0x878, "Struct_1411f3000 layout");
static_assert(offsetof(Struct_1411f3000, unk00) == 0x00, "Struct_1411f3000 layout");
static_assert(offsetof(Struct_1411f3000, pauseState) == 0x28, "Struct_1411f3000 layout");
static_assert(offsetof(Struct_1411f3000, unk38) == 0x38, "Struct_1411f3000 layout");
static_assert(offsetof(Struct_1411f3000, lock) == 0x40, "Struct_1411f3000 layout");
static_assert(offsetof(Struct_1411f3000, unk50) == 0x50, "Struct_1411f3000 layout");
static_assert(offsetof(Struct_1411f3000, unk870) == 0x870, "Struct_1411f3000 layout");
