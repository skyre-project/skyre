// Struct_14021fea0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14021fea0 {
    unsigned char _pad_0[0x18];
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t
    void* unk20;                              // 20
    void* unk28;                              // 28
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
    void* unk38;                              // 38
    uint32_t unk40;                           // 40  std::uint32_t
    uint32_t unk44;                           // 44  std::uint32_t
    uint32_t unk48;                           // 48  std::uint32_t
    uint32_t unk4C;                           // 4C  std::uint32_t
    unsigned char _pad_50[0x50];
    uint16_t unkA0;                           // A0  std::uint16_t
    unsigned char _pad_A2[0x6];
    void* unkA8;                              // A8
    uint16_t unkB0;                           // B0  std::uint16_t
    unsigned char _pad_B2[0x6];
    void* unkB8;                              // B8
};

static_assert(sizeof(Struct_14021fea0) == 0xC0, "Struct_14021fea0 layout");
static_assert(offsetof(Struct_14021fea0, unk18) == 0x18, "Struct_14021fea0 layout");
static_assert(offsetof(Struct_14021fea0, unk1C) == 0x1C, "Struct_14021fea0 layout");
static_assert(offsetof(Struct_14021fea0, unk20) == 0x20, "Struct_14021fea0 layout");
static_assert(offsetof(Struct_14021fea0, unk28) == 0x28, "Struct_14021fea0 layout");
static_assert(offsetof(Struct_14021fea0, unk30) == 0x30, "Struct_14021fea0 layout");
static_assert(offsetof(Struct_14021fea0, unk38) == 0x38, "Struct_14021fea0 layout");
static_assert(offsetof(Struct_14021fea0, unk40) == 0x40, "Struct_14021fea0 layout");
static_assert(offsetof(Struct_14021fea0, unk44) == 0x44, "Struct_14021fea0 layout");
static_assert(offsetof(Struct_14021fea0, unk48) == 0x48, "Struct_14021fea0 layout");
static_assert(offsetof(Struct_14021fea0, unk4C) == 0x4C, "Struct_14021fea0 layout");
static_assert(offsetof(Struct_14021fea0, unkA0) == 0xA0, "Struct_14021fea0 layout");
static_assert(offsetof(Struct_14021fea0, unkA8) == 0xA8, "Struct_14021fea0 layout");
static_assert(offsetof(Struct_14021fea0, unkB0) == 0xB0, "Struct_14021fea0 layout");
static_assert(offsetof(Struct_14021fea0, unkB8) == 0xB8, "Struct_14021fea0 layout");
