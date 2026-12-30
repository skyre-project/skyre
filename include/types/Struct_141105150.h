// Struct_141105150 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141105150 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    int32_t unk18;                            // 18  std::int32_t
    int32_t unk1C;                            // 1C  std::int32_t
    void* unk20;                              // 20
    int32_t unk28;                            // 28  std::int32_t
    int32_t unk2C;                            // 2C  std::int32_t
    void* unk30;                              // 30
    int32_t unk38;                            // 38  std::int32_t
    int32_t unk3C;                            // 3C  std::int32_t
    unsigned char _pad_40[0x38];
    uint64_t unk78;                           // 78  std::uint64_t
    unsigned char _pad_80[0x20];
    void* unkA0;                              // A0
    unsigned char _pad_A8[0x4];
    float unkAC;                              // AC
    unsigned char _pad_B0[0x10];
    void* unkC0;                              // C0  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_C8[0x18];
    void* unkE0;                              // E0  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_E8[0x8];
    void* contacts;                           // F0  // src: GUESS (confidence: medium) (receives a copy of the step's contacts)
    int32_t contactCount;                     // F8  std::int32_t  // src: GUESS (confidence: medium) (set to the number of copied contacts)
    int32_t unkFC;                            // FC  std::int32_t
    void* unk100;                             // 100
    int32_t unk108;                           // 108  std::int32_t
    int32_t unk10C;                           // 10C  std::int32_t
};

static_assert(sizeof(Struct_141105150) == 0x110, "Struct_141105150 layout");
static_assert(offsetof(Struct_141105150, unk10) == 0x10, "Struct_141105150 layout");
static_assert(offsetof(Struct_141105150, unk18) == 0x18, "Struct_141105150 layout");
static_assert(offsetof(Struct_141105150, unk1C) == 0x1C, "Struct_141105150 layout");
static_assert(offsetof(Struct_141105150, unk20) == 0x20, "Struct_141105150 layout");
static_assert(offsetof(Struct_141105150, unk28) == 0x28, "Struct_141105150 layout");
static_assert(offsetof(Struct_141105150, unk2C) == 0x2C, "Struct_141105150 layout");
static_assert(offsetof(Struct_141105150, unk30) == 0x30, "Struct_141105150 layout");
static_assert(offsetof(Struct_141105150, unk38) == 0x38, "Struct_141105150 layout");
static_assert(offsetof(Struct_141105150, unk3C) == 0x3C, "Struct_141105150 layout");
static_assert(offsetof(Struct_141105150, unk78) == 0x78, "Struct_141105150 layout");
static_assert(offsetof(Struct_141105150, unkA0) == 0xA0, "Struct_141105150 layout");
static_assert(offsetof(Struct_141105150, unkAC) == 0xAC, "Struct_141105150 layout");
static_assert(offsetof(Struct_141105150, unkC0) == 0xC0, "Struct_141105150 layout");
static_assert(offsetof(Struct_141105150, unkE0) == 0xE0, "Struct_141105150 layout");
static_assert(offsetof(Struct_141105150, contacts) == 0xF0, "Struct_141105150 layout");
static_assert(offsetof(Struct_141105150, contactCount) == 0xF8, "Struct_141105150 layout");
static_assert(offsetof(Struct_141105150, unkFC) == 0xFC, "Struct_141105150 layout");
static_assert(offsetof(Struct_141105150, unk100) == 0x100, "Struct_141105150 layout");
static_assert(offsetof(Struct_141105150, unk108) == 0x108, "Struct_141105150 layout");
static_assert(offsetof(Struct_141105150, unk10C) == 0x10C, "Struct_141105150 layout");
