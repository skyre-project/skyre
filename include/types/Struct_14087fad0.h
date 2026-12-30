// Struct_14087fad0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 11 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14087fad0 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x8];
    Struct_14087fad0* unk10;                  // 10
    unsigned char _pad_18[0x8];
    Struct_14087fad0* unk20;                  // 20
    uint32_t unk28;                           // 28  std::uint32_t
    uint32_t unk2C;                           // 2C  std::uint32_t
    unsigned char _pad_30[0x98];
    uint32_t cacheCount;                      // C8  std::uint32_t  // src: GUESS (confidence: medium) (while above zero the cached actor is used instead of the handle)
    unsigned char _pad_CC[0x4];
    void* unkD0;                              // D0
    void* unkD8;                              // D8
    unsigned char _pad_E0[0x68];
    int32_t unk148;                           // 148  std::int32_t
    unsigned char _pad_14C[0xC];
    Struct_14087fad0* unk158;                 // 158
    unsigned char _pad_160[0x44];
    float unk1A4;                             // 1A4
    float unk1A8;                             // 1A8
    unsigned char _pad_1AC[0x4];
};

static_assert(sizeof(Struct_14087fad0) == 0x1B0, "Struct_14087fad0 layout");
static_assert(offsetof(Struct_14087fad0, unk00) == 0x00, "Struct_14087fad0 layout");
static_assert(offsetof(Struct_14087fad0, unk10) == 0x10, "Struct_14087fad0 layout");
static_assert(offsetof(Struct_14087fad0, unk20) == 0x20, "Struct_14087fad0 layout");
static_assert(offsetof(Struct_14087fad0, unk28) == 0x28, "Struct_14087fad0 layout");
static_assert(offsetof(Struct_14087fad0, unk2C) == 0x2C, "Struct_14087fad0 layout");
static_assert(offsetof(Struct_14087fad0, cacheCount) == 0xC8, "Struct_14087fad0 layout");
static_assert(offsetof(Struct_14087fad0, unkD0) == 0xD0, "Struct_14087fad0 layout");
static_assert(offsetof(Struct_14087fad0, unkD8) == 0xD8, "Struct_14087fad0 layout");
static_assert(offsetof(Struct_14087fad0, unk148) == 0x148, "Struct_14087fad0 layout");
static_assert(offsetof(Struct_14087fad0, unk158) == 0x158, "Struct_14087fad0 layout");
static_assert(offsetof(Struct_14087fad0, unk1A4) == 0x1A4, "Struct_14087fad0 layout");
static_assert(offsetof(Struct_14087fad0, unk1A8) == 0x1A8, "Struct_14087fad0 layout");
