// Struct_140ff7c60 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 8 functions, 10 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ff7c60 {
    unsigned char _pad_0[0xA0];
    uint32_t unkA0;                           // A0  std::uint32_t
    uint32_t unkA4;                           // A4  std::uint32_t
    uint32_t unkA8;                           // A8  std::uint32_t
    unsigned char _pad_AC[0x4];
    void* unkB0;                              // B0
    uint64_t unkB8;                           // B8  std::uint64_t
    uint32_t unkC0;                           // C0  std::uint32_t
    uint16_t unkC4;                           // C4  std::uint16_t
    unsigned char _pad_C6[0x2];
};

static_assert(sizeof(Struct_140ff7c60) == 0xC8, "Struct_140ff7c60 layout");
static_assert(offsetof(Struct_140ff7c60, unkA0) == 0xA0, "Struct_140ff7c60 layout");
static_assert(offsetof(Struct_140ff7c60, unkA4) == 0xA4, "Struct_140ff7c60 layout");
static_assert(offsetof(Struct_140ff7c60, unkA8) == 0xA8, "Struct_140ff7c60 layout");
static_assert(offsetof(Struct_140ff7c60, unkB0) == 0xB0, "Struct_140ff7c60 layout");
static_assert(offsetof(Struct_140ff7c60, unkB8) == 0xB8, "Struct_140ff7c60 layout");
static_assert(offsetof(Struct_140ff7c60, unkC0) == 0xC0, "Struct_140ff7c60 layout");
static_assert(offsetof(Struct_140ff7c60, unkC4) == 0xC4, "Struct_140ff7c60 layout");
