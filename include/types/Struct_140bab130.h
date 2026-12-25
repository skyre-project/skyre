// Struct_140bab130 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140bab130 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
    void* unk28;                              // 28
    uint8_t unk30;                            // 30  std::uint8_t
    unsigned char _pad_31[0x17];
    uint8_t unk48;                            // 48  std::uint8_t
    unsigned char _pad_49[0x1];
    uint8_t unk4A;                            // 4A  std::uint8_t
    unsigned char _pad_4B[0x25];
    void* unk70;                              // 70
    int32_t unk78;                            // 78  std::int32_t
    unsigned char _pad_7C[0x24];
    uint8_t unkA0[160];                       // A0  std::uint8_t [0xA0]
    uint8_t unk140[32];                       // 140  std::uint8_t [0x20]
    int32_t unk160;                           // 160  std::int32_t
    unsigned char _pad_164[0x4];
};

static_assert(sizeof(Struct_140bab130) == 0x168, "Struct_140bab130 layout");
static_assert(offsetof(Struct_140bab130, unk10) == 0x10, "Struct_140bab130 layout");
static_assert(offsetof(Struct_140bab130, unk18) == 0x18, "Struct_140bab130 layout");
static_assert(offsetof(Struct_140bab130, unk20) == 0x20, "Struct_140bab130 layout");
static_assert(offsetof(Struct_140bab130, unk28) == 0x28, "Struct_140bab130 layout");
static_assert(offsetof(Struct_140bab130, unk30) == 0x30, "Struct_140bab130 layout");
static_assert(offsetof(Struct_140bab130, unk48) == 0x48, "Struct_140bab130 layout");
static_assert(offsetof(Struct_140bab130, unk4A) == 0x4A, "Struct_140bab130 layout");
static_assert(offsetof(Struct_140bab130, unk70) == 0x70, "Struct_140bab130 layout");
static_assert(offsetof(Struct_140bab130, unk78) == 0x78, "Struct_140bab130 layout");
static_assert(offsetof(Struct_140bab130, unkA0) == 0xA0, "Struct_140bab130 layout");
static_assert(offsetof(Struct_140bab130, unk140) == 0x140, "Struct_140bab130 layout");
static_assert(offsetof(Struct_140bab130, unk160) == 0x160, "Struct_140bab130 layout");
