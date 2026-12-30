// Struct_140e0ec50 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e0ec50 {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18
    uint8_t logBase[24];                      // 20  std::uint8_t [0x18]  // src: GUESS (confidence: medium) (passed as the log object of the parse messages)
    void* unk38;                              // 38
    unsigned char _pad_40[0x8];
    uint8_t unk48[760];                       // 48  std::uint8_t [0x2F8]  // src: SHAPE (embedded object: its address taken at 2 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unk340;                          // 340  std::uint32_t
    unsigned char _pad_344[0xA4];
    void* overrideStream;                     // 3E8  // src: GUESS (confidence: medium) (stream read when set, else the embedded one is used)
};

static_assert(sizeof(Struct_140e0ec50) == 0x3F0, "Struct_140e0ec50 layout");
static_assert(offsetof(Struct_140e0ec50, unk18) == 0x18, "Struct_140e0ec50 layout");
static_assert(offsetof(Struct_140e0ec50, logBase) == 0x20, "Struct_140e0ec50 layout");
static_assert(offsetof(Struct_140e0ec50, unk38) == 0x38, "Struct_140e0ec50 layout");
static_assert(offsetof(Struct_140e0ec50, unk48) == 0x48, "Struct_140e0ec50 layout");
static_assert(offsetof(Struct_140e0ec50, unk340) == 0x340, "Struct_140e0ec50 layout");
static_assert(offsetof(Struct_140e0ec50, overrideStream) == 0x3E8, "Struct_140e0ec50 layout");
