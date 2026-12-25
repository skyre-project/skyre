// Struct_14043b4d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14043b4d0 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    void* unk10;                              // 10
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t
    uint8_t unk20[24];                        // 20  std::uint8_t [0x18]
    int32_t unk38;                            // 38  std::int32_t
    int32_t unk3C;                            // 3C  std::int32_t
    void* unk40;                              // 40
    unsigned char _pad_48[0x10];
    int32_t unk58;                            // 58  std::int32_t
    int32_t unk5C;                            // 5C  std::int32_t
};

static_assert(sizeof(Struct_14043b4d0) == 0x60, "Struct_14043b4d0 layout");
static_assert(offsetof(Struct_14043b4d0, unk00) == 0x00, "Struct_14043b4d0 layout");
static_assert(offsetof(Struct_14043b4d0, unk08) == 0x08, "Struct_14043b4d0 layout");
static_assert(offsetof(Struct_14043b4d0, unk10) == 0x10, "Struct_14043b4d0 layout");
static_assert(offsetof(Struct_14043b4d0, unk18) == 0x18, "Struct_14043b4d0 layout");
static_assert(offsetof(Struct_14043b4d0, unk1C) == 0x1C, "Struct_14043b4d0 layout");
static_assert(offsetof(Struct_14043b4d0, unk20) == 0x20, "Struct_14043b4d0 layout");
static_assert(offsetof(Struct_14043b4d0, unk38) == 0x38, "Struct_14043b4d0 layout");
static_assert(offsetof(Struct_14043b4d0, unk3C) == 0x3C, "Struct_14043b4d0 layout");
static_assert(offsetof(Struct_14043b4d0, unk40) == 0x40, "Struct_14043b4d0 layout");
static_assert(offsetof(Struct_14043b4d0, unk58) == 0x58, "Struct_14043b4d0 layout");
static_assert(offsetof(Struct_14043b4d0, unk5C) == 0x5C, "Struct_14043b4d0 layout");
