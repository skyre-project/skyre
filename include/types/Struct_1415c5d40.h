// Struct_1415c5d40 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415c5d40 {
    unsigned char _pad_0[0x60];
    void* unk60;                              // 60
    void* unk68;                              // 68
    void* unk70;                              // 70
    unsigned char _pad_78[0x1A];
    char unk92;                               // 92
    unsigned char _pad_93[0x6D];
    uint64_t unk100;                          // 100  std::uint64_t
    unsigned char _pad_108[0x80];
    void* unk188;                             // 188
    unsigned char _pad_190[0x79];
    uint8_t unk209;                           // 209  std::uint8_t
    char unk20A;                              // 20A
    char unk20B;                              // 20B
    unsigned char _pad_20C[0x4];
};

static_assert(sizeof(Struct_1415c5d40) == 0x210, "Struct_1415c5d40 layout");
static_assert(offsetof(Struct_1415c5d40, unk60) == 0x60, "Struct_1415c5d40 layout");
static_assert(offsetof(Struct_1415c5d40, unk68) == 0x68, "Struct_1415c5d40 layout");
static_assert(offsetof(Struct_1415c5d40, unk70) == 0x70, "Struct_1415c5d40 layout");
static_assert(offsetof(Struct_1415c5d40, unk92) == 0x92, "Struct_1415c5d40 layout");
static_assert(offsetof(Struct_1415c5d40, unk100) == 0x100, "Struct_1415c5d40 layout");
static_assert(offsetof(Struct_1415c5d40, unk188) == 0x188, "Struct_1415c5d40 layout");
static_assert(offsetof(Struct_1415c5d40, unk209) == 0x209, "Struct_1415c5d40 layout");
static_assert(offsetof(Struct_1415c5d40, unk20A) == 0x20A, "Struct_1415c5d40 layout");
static_assert(offsetof(Struct_1415c5d40, unk20B) == 0x20B, "Struct_1415c5d40 layout");
