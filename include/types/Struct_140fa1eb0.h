// Struct_140fa1eb0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140fa1eb0 {
    unsigned char _pad_0[0x58];
    int64_t unk58;                            // 58  std::int64_t
    unsigned char _pad_60[0x30];
    void* unk90;                              // 90
    void* unk98;                              // 98
    unsigned char _pad_A0[0x8];
    void* unkA8;                              // A8
    unsigned char _pad_B0[0x10];
    void* unkC0;                              // C0
    unsigned char _pad_C8[0x2];
    uint16_t unkCA;                           // CA  std::uint16_t
    unsigned char _pad_CC[0x4];
};

static_assert(sizeof(Struct_140fa1eb0) == 0xD0, "Struct_140fa1eb0 layout");
static_assert(offsetof(Struct_140fa1eb0, unk58) == 0x58, "Struct_140fa1eb0 layout");
static_assert(offsetof(Struct_140fa1eb0, unk90) == 0x90, "Struct_140fa1eb0 layout");
static_assert(offsetof(Struct_140fa1eb0, unk98) == 0x98, "Struct_140fa1eb0 layout");
static_assert(offsetof(Struct_140fa1eb0, unkA8) == 0xA8, "Struct_140fa1eb0 layout");
static_assert(offsetof(Struct_140fa1eb0, unkC0) == 0xC0, "Struct_140fa1eb0 layout");
static_assert(offsetof(Struct_140fa1eb0, unkCA) == 0xCA, "Struct_140fa1eb0 layout");
