// Struct_140e325f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e325f0 {
    void* unk00;                              // 00
    uint64_t unk08;                           // 08  std::uint64_t
    unsigned char _pad_10[0x10];
    void* unk20;                              // 20
    uint32_t unk28;                           // 28  std::uint32_t
    float unk2C;                              // 2C
    float unk30;                              // 30
    float unk34;                              // 34
    float unk38;                              // 38
    uint32_t unk3C;                           // 3C  std::uint32_t
    unsigned char _pad_40[0x30];
    float unk70;                              // 70
    float unk74;                              // 74
    float unk78;                              // 78
    unsigned char _pad_7C[0x8];
    uint32_t unk84;                           // 84  std::uint32_t
    uint8_t unk88;                            // 88  std::uint8_t
    unsigned char _pad_89[0x27];
    uint32_t unkB0;                           // B0  std::uint32_t
    uint16_t unkB4;                           // B4  std::uint16_t
    uint16_t unkB6;                           // B6  std::uint16_t
    uint32_t unkB8;                           // B8  std::uint32_t
    uint8_t unkBC;                            // BC  std::uint8_t
    unsigned char _pad_BD[0x43];
    void* drawingContext;                     // 100  // src: GUESS (confidence: medium) (created on first use, all lines are drawn through it)
    uint32_t unk108;                          // 108  std::uint32_t
    unsigned char _pad_10C[0x4];
};

static_assert(sizeof(Struct_140e325f0) == 0x110, "Struct_140e325f0 layout");
static_assert(offsetof(Struct_140e325f0, unk00) == 0x00, "Struct_140e325f0 layout");
static_assert(offsetof(Struct_140e325f0, unk08) == 0x08, "Struct_140e325f0 layout");
static_assert(offsetof(Struct_140e325f0, unk20) == 0x20, "Struct_140e325f0 layout");
static_assert(offsetof(Struct_140e325f0, unk28) == 0x28, "Struct_140e325f0 layout");
static_assert(offsetof(Struct_140e325f0, unk2C) == 0x2C, "Struct_140e325f0 layout");
static_assert(offsetof(Struct_140e325f0, unk30) == 0x30, "Struct_140e325f0 layout");
static_assert(offsetof(Struct_140e325f0, unk34) == 0x34, "Struct_140e325f0 layout");
static_assert(offsetof(Struct_140e325f0, unk38) == 0x38, "Struct_140e325f0 layout");
static_assert(offsetof(Struct_140e325f0, unk3C) == 0x3C, "Struct_140e325f0 layout");
static_assert(offsetof(Struct_140e325f0, unk70) == 0x70, "Struct_140e325f0 layout");
static_assert(offsetof(Struct_140e325f0, unk74) == 0x74, "Struct_140e325f0 layout");
static_assert(offsetof(Struct_140e325f0, unk78) == 0x78, "Struct_140e325f0 layout");
static_assert(offsetof(Struct_140e325f0, unk84) == 0x84, "Struct_140e325f0 layout");
static_assert(offsetof(Struct_140e325f0, unk88) == 0x88, "Struct_140e325f0 layout");
static_assert(offsetof(Struct_140e325f0, unkB0) == 0xB0, "Struct_140e325f0 layout");
static_assert(offsetof(Struct_140e325f0, unkB4) == 0xB4, "Struct_140e325f0 layout");
static_assert(offsetof(Struct_140e325f0, unkB6) == 0xB6, "Struct_140e325f0 layout");
static_assert(offsetof(Struct_140e325f0, unkB8) == 0xB8, "Struct_140e325f0 layout");
static_assert(offsetof(Struct_140e325f0, unkBC) == 0xBC, "Struct_140e325f0 layout");
static_assert(offsetof(Struct_140e325f0, drawingContext) == 0x100, "Struct_140e325f0 layout");
static_assert(offsetof(Struct_140e325f0, unk108) == 0x108, "Struct_140e325f0 layout");
