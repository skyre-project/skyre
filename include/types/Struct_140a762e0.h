// Struct_140a762e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x140a76760, 0xb0 bytes, seen at run time by a skycase class_alloc capture). Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140a762e0 {
    void* fileName;                           // 00  // src: GUESS (confidence: medium) (name used to find the plugin file)
    unsigned char _pad_8[0x68];
    void* unk70;                              // 70
    unsigned char _pad_78[0x18];
    uint32_t unk90;                           // 90  std::uint32_t
    unsigned char _pad_94[0x4];
    void* unk98;                              // 98  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_A0[0x9];
    bool isEnabled;                           // A9  // src: GUESS (confidence: medium) (whether the content entry is switched on)
    uint8_t unkAA;                            // AA  std::uint8_t
    unsigned char _pad_AB[0x1];
    bool unkAC;                               // AC
    unsigned char _pad_AD[0x3];
};

static_assert(sizeof(Struct_140a762e0) == 0xB0, "Struct_140a762e0 layout");
static_assert(offsetof(Struct_140a762e0, fileName) == 0x00, "Struct_140a762e0 layout");
static_assert(offsetof(Struct_140a762e0, unk70) == 0x70, "Struct_140a762e0 layout");
static_assert(offsetof(Struct_140a762e0, unk90) == 0x90, "Struct_140a762e0 layout");
static_assert(offsetof(Struct_140a762e0, unk98) == 0x98, "Struct_140a762e0 layout");
static_assert(offsetof(Struct_140a762e0, isEnabled) == 0xA9, "Struct_140a762e0 layout");
static_assert(offsetof(Struct_140a762e0, unkAA) == 0xAA, "Struct_140a762e0 layout");
static_assert(offsetof(Struct_140a762e0, unkAC) == 0xAC, "Struct_140a762e0 layout");
