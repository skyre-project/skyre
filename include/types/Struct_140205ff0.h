// Struct_140205ff0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 14 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 14 functions, 50 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140205ff0 {
    unsigned char _pad_0[0x4];
    uint8_t unk04;                            // 04  std::uint8_t
    uint8_t unk05;                            // 05  std::uint8_t
    unsigned char _pad_6[0x2];
    int32_t unk08;                            // 08  std::int32_t
    unsigned char _pad_C[0x4];
    void* unk10;                              // 10
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x14];
    void* unk30;                              // 30
    unsigned char _pad_38[0x28];
    void* unk60;                              // 60
    unsigned char _pad_68[0x88];
    float unkF0;                              // F0
    uint8_t unkF4;                            // F4  std::uint8_t
    unsigned char _pad_F5[0x7B];
    Struct_140205ff0* unk170;                 // 170
    unsigned char _pad_178[0x98];
    void* unk210;                             // 210
};

static_assert(sizeof(Struct_140205ff0) == 0x218, "Struct_140205ff0 layout");
static_assert(offsetof(Struct_140205ff0, unk04) == 0x04, "Struct_140205ff0 layout");
static_assert(offsetof(Struct_140205ff0, unk05) == 0x05, "Struct_140205ff0 layout");
static_assert(offsetof(Struct_140205ff0, unk08) == 0x08, "Struct_140205ff0 layout");
static_assert(offsetof(Struct_140205ff0, unk10) == 0x10, "Struct_140205ff0 layout");
static_assert(offsetof(Struct_140205ff0, unk18) == 0x18, "Struct_140205ff0 layout");
static_assert(offsetof(Struct_140205ff0, unk30) == 0x30, "Struct_140205ff0 layout");
static_assert(offsetof(Struct_140205ff0, unk60) == 0x60, "Struct_140205ff0 layout");
static_assert(offsetof(Struct_140205ff0, unkF0) == 0xF0, "Struct_140205ff0 layout");
static_assert(offsetof(Struct_140205ff0, unkF4) == 0xF4, "Struct_140205ff0 layout");
static_assert(offsetof(Struct_140205ff0, unk170) == 0x170, "Struct_140205ff0 layout");
static_assert(offsetof(Struct_140205ff0, unk210) == 0x210, "Struct_140205ff0 layout");
