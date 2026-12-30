// Struct_140fa2320 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140fa2320 {
    unsigned char _pad_0[0xB0];
    char unkB0;                               // B0
    unsigned char _pad_B1[0xF];
    void* unkC0;                              // C0
    unsigned char _pad_C8[0x2];
    uint16_t meshCount;                       // CA  std::uint16_t  // src: GUESS (confidence: medium) (loop limit over the meshes and their pools)
    unsigned char _pad_CC[0x4];
};

static_assert(sizeof(Struct_140fa2320) == 0xD0, "Struct_140fa2320 layout");
static_assert(offsetof(Struct_140fa2320, unkB0) == 0xB0, "Struct_140fa2320 layout");
static_assert(offsetof(Struct_140fa2320, unkC0) == 0xC0, "Struct_140fa2320 layout");
static_assert(offsetof(Struct_140fa2320, meshCount) == 0xCA, "Struct_140fa2320 layout");
