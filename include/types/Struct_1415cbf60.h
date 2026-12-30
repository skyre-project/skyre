// Struct_1415cbf60 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415cbf60 {
    unsigned char _pad_0[0x9C];
    int32_t alignment;                        // 9C  std::int32_t  // src: GUESS (confidence: low) (text style setting, a change drops the cached text)
    unsigned char _pad_A0[0x4];
    int32_t unkA4;                            // A4  std::int32_t
    float fontSize;                           // A8  // src: GUESS (confidence: medium) (size given as a number, a change drops the cached text)
    unsigned char _pad_AC[0x4];
    uint64_t unkB0;                           // B0  std::uint64_t
    unsigned char _pad_B8[0x20];
    void* cachedText;                         // D8  // src: GUESS (confidence: medium) (ref-counted, released and cleared whenever a text setting changes)
};

static_assert(sizeof(Struct_1415cbf60) == 0xE0, "Struct_1415cbf60 layout");
static_assert(offsetof(Struct_1415cbf60, alignment) == 0x9C, "Struct_1415cbf60 layout");
static_assert(offsetof(Struct_1415cbf60, unkA4) == 0xA4, "Struct_1415cbf60 layout");
static_assert(offsetof(Struct_1415cbf60, fontSize) == 0xA8, "Struct_1415cbf60 layout");
static_assert(offsetof(Struct_1415cbf60, unkB0) == 0xB0, "Struct_1415cbf60 layout");
static_assert(offsetof(Struct_1415cbf60, cachedText) == 0xD8, "Struct_1415cbf60 layout");
