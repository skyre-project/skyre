// Struct_1415cad60 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415cad60 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x10];
    uint64_t unk18;                           // 18  std::uint64_t
    unsigned char _pad_20[0x18];
    uint64_t unk38;                           // 38  std::uint64_t
    unsigned char _pad_40[0x40];
    void* unk80;                              // 80
    unsigned char _pad_88[0x40];
    int32_t unkC8;                            // C8  std::int32_t
    int32_t unkCC;                            // CC  std::int32_t
    int32_t unkD0;                            // D0  std::int32_t
    unsigned char _pad_D4[0x1];
    uint8_t unkD5;                            // D5  std::uint8_t
    unsigned char _pad_D6[0x1];
    uint8_t unkD7;                            // D7  std::uint8_t
    unsigned char _pad_D8[0x3];
    uint8_t unkDB;                            // DB  std::uint8_t
    unsigned char _pad_DC[0x2];
    uint8_t unkDE;                            // DE  std::uint8_t
    unsigned char _pad_DF[0x6];
    uint8_t unkE5;                            // E5  std::uint8_t
    unsigned char _pad_E6[0x2];
    uint8_t unkE8;                            // E8  std::uint8_t
    unsigned char _pad_E9[0x27];
    void* unk110;                             // 110
    uint64_t unk118;                          // 118  std::uint64_t
};

static_assert(sizeof(Struct_1415cad60) == 0x120, "Struct_1415cad60 layout");
static_assert(offsetof(Struct_1415cad60, unk00) == 0x00, "Struct_1415cad60 layout");
static_assert(offsetof(Struct_1415cad60, unk18) == 0x18, "Struct_1415cad60 layout");
static_assert(offsetof(Struct_1415cad60, unk38) == 0x38, "Struct_1415cad60 layout");
static_assert(offsetof(Struct_1415cad60, unk80) == 0x80, "Struct_1415cad60 layout");
static_assert(offsetof(Struct_1415cad60, unkC8) == 0xC8, "Struct_1415cad60 layout");
static_assert(offsetof(Struct_1415cad60, unkCC) == 0xCC, "Struct_1415cad60 layout");
static_assert(offsetof(Struct_1415cad60, unkD0) == 0xD0, "Struct_1415cad60 layout");
static_assert(offsetof(Struct_1415cad60, unkD5) == 0xD5, "Struct_1415cad60 layout");
static_assert(offsetof(Struct_1415cad60, unkD7) == 0xD7, "Struct_1415cad60 layout");
static_assert(offsetof(Struct_1415cad60, unkDB) == 0xDB, "Struct_1415cad60 layout");
static_assert(offsetof(Struct_1415cad60, unkDE) == 0xDE, "Struct_1415cad60 layout");
static_assert(offsetof(Struct_1415cad60, unkE5) == 0xE5, "Struct_1415cad60 layout");
static_assert(offsetof(Struct_1415cad60, unkE8) == 0xE8, "Struct_1415cad60 layout");
static_assert(offsetof(Struct_1415cad60, unk110) == 0x110, "Struct_1415cad60 layout");
static_assert(offsetof(Struct_1415cad60, unk118) == 0x118, "Struct_1415cad60 layout");
