// Struct_14067f1d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 12 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 12 functions, 18 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14067f1d0 {
    void* nodeName;                           // 00  // src: GUESS (confidence: medium) (name of the body part node looked up in the model)
    void* targetNodeName;                     // 08  // src: GUESS (confidence: low) (second node name, looked up for the head and torso nodes)
    unsigned char _pad_10[0x18];
    void* unk28;                              // 28  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_30[0x4C];
    char unk7C;                               // 7C
    unsigned char _pad_7D[0x1];
    uint8_t unk7E;                            // 7E  std::uint8_t
    char unk7F;                               // 7F
    uint8_t unk80;                            // 80  std::uint8_t
    char unk81;                               // 81
    uint8_t unk82;                            // 82  std::uint8_t
    unsigned char _pad_83[0x5];
    void* unk88;                              // 88
    void* unk90;                              // 90
    unsigned char _pad_98[0x4];
    float unk9C;                              // 9C
    unsigned char _pad_A0[0x38];
    void* unkD8;                              // D8
};

static_assert(sizeof(Struct_14067f1d0) == 0xE0, "Struct_14067f1d0 layout");
static_assert(offsetof(Struct_14067f1d0, nodeName) == 0x00, "Struct_14067f1d0 layout");
static_assert(offsetof(Struct_14067f1d0, targetNodeName) == 0x08, "Struct_14067f1d0 layout");
static_assert(offsetof(Struct_14067f1d0, unk28) == 0x28, "Struct_14067f1d0 layout");
static_assert(offsetof(Struct_14067f1d0, unk7C) == 0x7C, "Struct_14067f1d0 layout");
static_assert(offsetof(Struct_14067f1d0, unk7E) == 0x7E, "Struct_14067f1d0 layout");
static_assert(offsetof(Struct_14067f1d0, unk7F) == 0x7F, "Struct_14067f1d0 layout");
static_assert(offsetof(Struct_14067f1d0, unk80) == 0x80, "Struct_14067f1d0 layout");
static_assert(offsetof(Struct_14067f1d0, unk81) == 0x81, "Struct_14067f1d0 layout");
static_assert(offsetof(Struct_14067f1d0, unk82) == 0x82, "Struct_14067f1d0 layout");
static_assert(offsetof(Struct_14067f1d0, unk88) == 0x88, "Struct_14067f1d0 layout");
static_assert(offsetof(Struct_14067f1d0, unk90) == 0x90, "Struct_14067f1d0 layout");
static_assert(offsetof(Struct_14067f1d0, unk9C) == 0x9C, "Struct_14067f1d0 layout");
static_assert(offsetof(Struct_14067f1d0, unkD8) == 0xD8, "Struct_14067f1d0 layout");
