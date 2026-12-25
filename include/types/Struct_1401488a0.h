// Struct_1401488a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 7 functions, 13 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401488a0 {
    unsigned char _pad_0[0x68];
    uint32_t unk68;                           // 68  std::uint32_t
    float unk6C;                              // 6C
    unsigned char _pad_70[0x48];
    float unkB8;                              // B8
    float unkBC;                              // BC
    int32_t unkC0;                            // C0  std::int32_t
    int32_t unkC4;                            // C4  std::int32_t
    unsigned char _pad_C8[0x10];
    int32_t unkD8;                            // D8  std::int32_t
    int32_t unkDC;                            // DC  std::int32_t
    int32_t unkE0;                            // E0  std::int32_t
    unsigned char _pad_E4[0xAC];
    void* unk190;                             // 190
};

static_assert(sizeof(Struct_1401488a0) == 0x198, "Struct_1401488a0 layout");
static_assert(offsetof(Struct_1401488a0, unk68) == 0x68, "Struct_1401488a0 layout");
static_assert(offsetof(Struct_1401488a0, unk6C) == 0x6C, "Struct_1401488a0 layout");
static_assert(offsetof(Struct_1401488a0, unkB8) == 0xB8, "Struct_1401488a0 layout");
static_assert(offsetof(Struct_1401488a0, unkBC) == 0xBC, "Struct_1401488a0 layout");
static_assert(offsetof(Struct_1401488a0, unkC0) == 0xC0, "Struct_1401488a0 layout");
static_assert(offsetof(Struct_1401488a0, unkC4) == 0xC4, "Struct_1401488a0 layout");
static_assert(offsetof(Struct_1401488a0, unkD8) == 0xD8, "Struct_1401488a0 layout");
static_assert(offsetof(Struct_1401488a0, unkDC) == 0xDC, "Struct_1401488a0 layout");
static_assert(offsetof(Struct_1401488a0, unkE0) == 0xE0, "Struct_1401488a0 layout");
static_assert(offsetof(Struct_1401488a0, unk190) == 0x190, "Struct_1401488a0 layout");
