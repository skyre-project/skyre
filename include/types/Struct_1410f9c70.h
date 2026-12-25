// Struct_1410f9c70 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1410f9c70 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    unsigned char _pad_18[0x8];
    uint8_t unk20[24];                        // 20  std::uint8_t [0x18]
    uint8_t unk38[24];                        // 38  std::uint8_t [0x18]
    void* unk50;                              // 50
    int32_t unk58;                            // 58  std::int32_t
    int32_t unk5C;                            // 5C  std::int32_t
    void* unk60;                              // 60
    int32_t unk68;                            // 68  std::int32_t
    int32_t unk6C;                            // 6C  std::int32_t
    void* unk70;                              // 70
    int32_t unk78;                            // 78  std::int32_t
    int32_t unk7C;                            // 7C  std::int32_t
    unsigned char _pad_80[0x130];
    int64_t unk1B0;                           // 1B0  std::int64_t
    int32_t unk1B8;                           // 1B8  std::int32_t
    int32_t unk1BC;                           // 1BC  std::int32_t
    unsigned char _pad_1C0[0x4];
    int16_t unk1C4;                           // 1C4  std::int16_t
    char unk1C6;                              // 1C6
    unsigned char _pad_1C7[0x1];
};

static_assert(sizeof(Struct_1410f9c70) == 0x1C8, "Struct_1410f9c70 layout");
static_assert(offsetof(Struct_1410f9c70, unk10) == 0x10, "Struct_1410f9c70 layout");
static_assert(offsetof(Struct_1410f9c70, unk20) == 0x20, "Struct_1410f9c70 layout");
static_assert(offsetof(Struct_1410f9c70, unk38) == 0x38, "Struct_1410f9c70 layout");
static_assert(offsetof(Struct_1410f9c70, unk50) == 0x50, "Struct_1410f9c70 layout");
static_assert(offsetof(Struct_1410f9c70, unk58) == 0x58, "Struct_1410f9c70 layout");
static_assert(offsetof(Struct_1410f9c70, unk5C) == 0x5C, "Struct_1410f9c70 layout");
static_assert(offsetof(Struct_1410f9c70, unk60) == 0x60, "Struct_1410f9c70 layout");
static_assert(offsetof(Struct_1410f9c70, unk68) == 0x68, "Struct_1410f9c70 layout");
static_assert(offsetof(Struct_1410f9c70, unk6C) == 0x6C, "Struct_1410f9c70 layout");
static_assert(offsetof(Struct_1410f9c70, unk70) == 0x70, "Struct_1410f9c70 layout");
static_assert(offsetof(Struct_1410f9c70, unk78) == 0x78, "Struct_1410f9c70 layout");
static_assert(offsetof(Struct_1410f9c70, unk7C) == 0x7C, "Struct_1410f9c70 layout");
static_assert(offsetof(Struct_1410f9c70, unk1B0) == 0x1B0, "Struct_1410f9c70 layout");
static_assert(offsetof(Struct_1410f9c70, unk1B8) == 0x1B8, "Struct_1410f9c70 layout");
static_assert(offsetof(Struct_1410f9c70, unk1BC) == 0x1BC, "Struct_1410f9c70 layout");
static_assert(offsetof(Struct_1410f9c70, unk1C4) == 0x1C4, "Struct_1410f9c70 layout");
static_assert(offsetof(Struct_1410f9c70, unk1C6) == 0x1C6, "Struct_1410f9c70 layout");
