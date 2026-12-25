// Struct_14032f6c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 9 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 9 functions, 11 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14032f6c0 {
    int32_t unk00;                            // 00  std::int32_t
    unsigned char _pad_4[0x1];
    uint8_t unk05;                            // 05  std::uint8_t
    uint8_t unk06;                            // 06  std::uint8_t
    uint8_t unk07;                            // 07  std::uint8_t
    char unk08;                               // 08
    char unk09;                               // 09
    unsigned char _pad_A[0x2];
    uint32_t unk0C;                           // 0C  std::uint32_t
    int32_t unk10;                            // 10  std::int32_t
    unsigned char _pad_14[0x34];
    void* unk48;                              // 48
    void* unk50;                              // 50
    unsigned char _pad_58[0x40];
    uint32_t unk98;                           // 98  std::uint32_t
    unsigned char _pad_9C[0x8];
    int32_t unkA4;                            // A4  std::int32_t
};

static_assert(sizeof(Struct_14032f6c0) == 0xA8, "Struct_14032f6c0 layout");
static_assert(offsetof(Struct_14032f6c0, unk00) == 0x00, "Struct_14032f6c0 layout");
static_assert(offsetof(Struct_14032f6c0, unk05) == 0x05, "Struct_14032f6c0 layout");
static_assert(offsetof(Struct_14032f6c0, unk06) == 0x06, "Struct_14032f6c0 layout");
static_assert(offsetof(Struct_14032f6c0, unk07) == 0x07, "Struct_14032f6c0 layout");
static_assert(offsetof(Struct_14032f6c0, unk08) == 0x08, "Struct_14032f6c0 layout");
static_assert(offsetof(Struct_14032f6c0, unk09) == 0x09, "Struct_14032f6c0 layout");
static_assert(offsetof(Struct_14032f6c0, unk0C) == 0x0C, "Struct_14032f6c0 layout");
static_assert(offsetof(Struct_14032f6c0, unk10) == 0x10, "Struct_14032f6c0 layout");
static_assert(offsetof(Struct_14032f6c0, unk48) == 0x48, "Struct_14032f6c0 layout");
static_assert(offsetof(Struct_14032f6c0, unk50) == 0x50, "Struct_14032f6c0 layout");
static_assert(offsetof(Struct_14032f6c0, unk98) == 0x98, "Struct_14032f6c0 layout");
static_assert(offsetof(Struct_14032f6c0, unkA4) == 0xA4, "Struct_14032f6c0 layout");
