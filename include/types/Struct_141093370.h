// Struct_141093370 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141093370 {
    void* unk00;                              // 00
    int64_t entity;                           // 08  std::int64_t  // src: GUESS (confidence: medium) (the entity of the action, first one for two bodies)
    int64_t unk10;                            // 10  std::int64_t
    float unk18;                              // 18  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    float unk1C;                              // 1C  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    float unk20;                              // 20
    float unk24;                              // 24
    float unk28;                              // 28
    float unk2C;                              // 2C
    float unk30;                              // 30
    float unk34;                              // 34
    float unk38;                              // 38
    float unk3C;                              // 3C
    int32_t unk40;                            // 40  std::int32_t
    int32_t unk44;                            // 44  std::int32_t
    int32_t unk48;                            // 48  std::int32_t
    uint8_t unk4C;                            // 4C  std::uint8_t
    uint8_t unk4D;                            // 4D  std::uint8_t
    unsigned char _pad_4E[0x2];
};

static_assert(sizeof(Struct_141093370) == 0x50, "Struct_141093370 layout");
static_assert(offsetof(Struct_141093370, unk00) == 0x00, "Struct_141093370 layout");
static_assert(offsetof(Struct_141093370, entity) == 0x08, "Struct_141093370 layout");
static_assert(offsetof(Struct_141093370, unk10) == 0x10, "Struct_141093370 layout");
static_assert(offsetof(Struct_141093370, unk18) == 0x18, "Struct_141093370 layout");
static_assert(offsetof(Struct_141093370, unk1C) == 0x1C, "Struct_141093370 layout");
static_assert(offsetof(Struct_141093370, unk20) == 0x20, "Struct_141093370 layout");
static_assert(offsetof(Struct_141093370, unk24) == 0x24, "Struct_141093370 layout");
static_assert(offsetof(Struct_141093370, unk28) == 0x28, "Struct_141093370 layout");
static_assert(offsetof(Struct_141093370, unk2C) == 0x2C, "Struct_141093370 layout");
static_assert(offsetof(Struct_141093370, unk30) == 0x30, "Struct_141093370 layout");
static_assert(offsetof(Struct_141093370, unk34) == 0x34, "Struct_141093370 layout");
static_assert(offsetof(Struct_141093370, unk38) == 0x38, "Struct_141093370 layout");
static_assert(offsetof(Struct_141093370, unk3C) == 0x3C, "Struct_141093370 layout");
static_assert(offsetof(Struct_141093370, unk40) == 0x40, "Struct_141093370 layout");
static_assert(offsetof(Struct_141093370, unk44) == 0x44, "Struct_141093370 layout");
static_assert(offsetof(Struct_141093370, unk48) == 0x48, "Struct_141093370 layout");
static_assert(offsetof(Struct_141093370, unk4C) == 0x4C, "Struct_141093370 layout");
static_assert(offsetof(Struct_141093370, unk4D) == 0x4D, "Struct_141093370 layout");
