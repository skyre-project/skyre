// Struct_1411052b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411052b0 {
    unsigned char _pad_0[0x38];
    int32_t unk38;                            // 38  std::int32_t
    unsigned char _pad_3C[0x4];
    void* unk40;                              // 40
    int32_t unk48;                            // 48  std::int32_t
    unsigned char _pad_4C[0xC];
    int32_t unk58;                            // 58  std::int32_t
    unsigned char _pad_5C[0xC];
    int32_t unk68;                            // 68  std::int32_t
    unsigned char _pad_6C[0xC];
    uint64_t unk78;                           // 78  std::uint64_t
    unsigned char _pad_80[0x10];
    void* unk90;                              // 90
    void* unk98;                              // 98
    void* unkA0;                              // A0
    unsigned char _pad_A8[0x4];
    int32_t unkAC;                            // AC  std::int32_t
    unsigned char _pad_B0[0x40];
    void* unkF0;                              // F0
    int32_t unkF8;                            // F8  std::int32_t
    unsigned char _pad_FC[0x4];
};

static_assert(sizeof(Struct_1411052b0) == 0x100, "Struct_1411052b0 layout");
static_assert(offsetof(Struct_1411052b0, unk38) == 0x38, "Struct_1411052b0 layout");
static_assert(offsetof(Struct_1411052b0, unk40) == 0x40, "Struct_1411052b0 layout");
static_assert(offsetof(Struct_1411052b0, unk48) == 0x48, "Struct_1411052b0 layout");
static_assert(offsetof(Struct_1411052b0, unk58) == 0x58, "Struct_1411052b0 layout");
static_assert(offsetof(Struct_1411052b0, unk68) == 0x68, "Struct_1411052b0 layout");
static_assert(offsetof(Struct_1411052b0, unk78) == 0x78, "Struct_1411052b0 layout");
static_assert(offsetof(Struct_1411052b0, unk90) == 0x90, "Struct_1411052b0 layout");
static_assert(offsetof(Struct_1411052b0, unk98) == 0x98, "Struct_1411052b0 layout");
static_assert(offsetof(Struct_1411052b0, unkA0) == 0xA0, "Struct_1411052b0 layout");
static_assert(offsetof(Struct_1411052b0, unkAC) == 0xAC, "Struct_1411052b0 layout");
static_assert(offsetof(Struct_1411052b0, unkF0) == 0xF0, "Struct_1411052b0 layout");
static_assert(offsetof(Struct_1411052b0, unkF8) == 0xF8, "Struct_1411052b0 layout");
