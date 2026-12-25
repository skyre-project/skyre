// Struct_140989140 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140989140 {
    unsigned char _pad_0[0x10];
    int64_t unk10;                            // 10  std::int64_t
    int64_t unk18;                            // 18  std::int64_t
    int64_t unk20;                            // 20  std::int64_t
    int64_t unk28;                            // 28  std::int64_t
    unsigned char _pad_30[0x8];
    int64_t unk38;                            // 38  std::int64_t
    int64_t unk40;                            // 40  std::int64_t
    int64_t unk48;                            // 48  std::int64_t
    int64_t unk50;                            // 50  std::int64_t
    int64_t unk58;                            // 58  std::int64_t
    int64_t unk60;                            // 60  std::int64_t
    int64_t unk68;                            // 68  std::int64_t
    int64_t unk70;                            // 70  std::int64_t
    uint64_t unk78;                           // 78  std::uint64_t
    uint32_t unk80;                           // 80  std::uint32_t
    unsigned char _pad_84[0x4];
    uint32_t unk88;                           // 88  std::uint32_t
    unsigned char _pad_8C[0xC];
    uint8_t unk98[16];                        // 98  std::uint8_t [0x10]
    uint8_t unkA8[8];                         // A8  std::uint8_t [0x8]
    uint8_t unkB0[16];                        // B0  std::uint8_t [0x10]
    uint8_t unkC0[8];                         // C0  std::uint8_t [0x8]
    int64_t unkC8;                            // C8  std::int64_t
    int32_t unkD0;                            // D0  std::int32_t
    unsigned char _pad_D4[0x4];
};

static_assert(sizeof(Struct_140989140) == 0xD8, "Struct_140989140 layout");
static_assert(offsetof(Struct_140989140, unk10) == 0x10, "Struct_140989140 layout");
static_assert(offsetof(Struct_140989140, unk18) == 0x18, "Struct_140989140 layout");
static_assert(offsetof(Struct_140989140, unk20) == 0x20, "Struct_140989140 layout");
static_assert(offsetof(Struct_140989140, unk28) == 0x28, "Struct_140989140 layout");
static_assert(offsetof(Struct_140989140, unk38) == 0x38, "Struct_140989140 layout");
static_assert(offsetof(Struct_140989140, unk40) == 0x40, "Struct_140989140 layout");
static_assert(offsetof(Struct_140989140, unk48) == 0x48, "Struct_140989140 layout");
static_assert(offsetof(Struct_140989140, unk50) == 0x50, "Struct_140989140 layout");
static_assert(offsetof(Struct_140989140, unk58) == 0x58, "Struct_140989140 layout");
static_assert(offsetof(Struct_140989140, unk60) == 0x60, "Struct_140989140 layout");
static_assert(offsetof(Struct_140989140, unk68) == 0x68, "Struct_140989140 layout");
static_assert(offsetof(Struct_140989140, unk70) == 0x70, "Struct_140989140 layout");
static_assert(offsetof(Struct_140989140, unk78) == 0x78, "Struct_140989140 layout");
static_assert(offsetof(Struct_140989140, unk80) == 0x80, "Struct_140989140 layout");
static_assert(offsetof(Struct_140989140, unk88) == 0x88, "Struct_140989140 layout");
static_assert(offsetof(Struct_140989140, unk98) == 0x98, "Struct_140989140 layout");
static_assert(offsetof(Struct_140989140, unkA8) == 0xA8, "Struct_140989140 layout");
static_assert(offsetof(Struct_140989140, unkB0) == 0xB0, "Struct_140989140 layout");
static_assert(offsetof(Struct_140989140, unkC0) == 0xC0, "Struct_140989140 layout");
static_assert(offsetof(Struct_140989140, unkC8) == 0xC8, "Struct_140989140 layout");
static_assert(offsetof(Struct_140989140, unkD0) == 0xD0, "Struct_140989140 layout");
