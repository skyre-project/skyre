// Struct_140e323a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e323a0 {
    unsigned char _pad_0[0x10];
    void* worldMatrix;                        // 10  // src: GUESS (confidence: medium) (four by four matrix applied to the text corners)
    unsigned char _pad_18[0x10];
    char unk28;                               // 28
    unsigned char _pad_29[0x3F];
    void* unk68;                              // 68
    unsigned char _pad_70[0x8];
    void* unk78;                              // 78
    unsigned char _pad_80[0x18];
    void* unk98;                              // 98
    void* unkA0;                              // A0
    unsigned char _pad_A8[0x1C];
    float unkC4;                              // C4
    float unkC8;                              // C8
    float unkCC;                              // CC
    float unkD0;                              // D0
    float unkD4;                              // D4
    float unkD8;                              // D8
    unsigned char _pad_DC[0xC];
    uint32_t unkE8;                           // E8  std::uint32_t
    unsigned char _pad_EC[0x4];
    uint32_t maskCount;                       // F0  std::uint32_t  // src: GUESS (confidence: low) (not zero means a mask is already active)
    unsigned char _pad_F4[0x4];
};

static_assert(sizeof(Struct_140e323a0) == 0xF8, "Struct_140e323a0 layout");
static_assert(offsetof(Struct_140e323a0, worldMatrix) == 0x10, "Struct_140e323a0 layout");
static_assert(offsetof(Struct_140e323a0, unk28) == 0x28, "Struct_140e323a0 layout");
static_assert(offsetof(Struct_140e323a0, unk68) == 0x68, "Struct_140e323a0 layout");
static_assert(offsetof(Struct_140e323a0, unk78) == 0x78, "Struct_140e323a0 layout");
static_assert(offsetof(Struct_140e323a0, unk98) == 0x98, "Struct_140e323a0 layout");
static_assert(offsetof(Struct_140e323a0, unkA0) == 0xA0, "Struct_140e323a0 layout");
static_assert(offsetof(Struct_140e323a0, unkC4) == 0xC4, "Struct_140e323a0 layout");
static_assert(offsetof(Struct_140e323a0, unkC8) == 0xC8, "Struct_140e323a0 layout");
static_assert(offsetof(Struct_140e323a0, unkCC) == 0xCC, "Struct_140e323a0 layout");
static_assert(offsetof(Struct_140e323a0, unkD0) == 0xD0, "Struct_140e323a0 layout");
static_assert(offsetof(Struct_140e323a0, unkD4) == 0xD4, "Struct_140e323a0 layout");
static_assert(offsetof(Struct_140e323a0, unkD8) == 0xD8, "Struct_140e323a0 layout");
static_assert(offsetof(Struct_140e323a0, unkE8) == 0xE8, "Struct_140e323a0 layout");
static_assert(offsetof(Struct_140e323a0, maskCount) == 0xF0, "Struct_140e323a0 layout");
