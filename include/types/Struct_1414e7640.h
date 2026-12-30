// Struct_1414e7640 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1414e7640 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    void* unk18;                              // 18
    void* effectTexture;                      // 20  // src: GUESS (confidence: low) (counted object, without it no effect pass is added)
    unsigned char _pad_28[0x4C];
    uint32_t unk74;                           // 74  std::uint32_t
    unsigned char _pad_78[0x5];
    uint8_t unk7D;                            // 7D  std::uint8_t
    uint8_t unk7E;                            // 7E  std::uint8_t
    uint8_t unk7F;                            // 7F  std::uint8_t
    uint8_t unk80;                            // 80  std::uint8_t
    uint8_t unk81;                            // 81  std::uint8_t
    uint8_t unk82;                            // 82  std::uint8_t
    unsigned char _pad_83[0x5];
};

static_assert(sizeof(Struct_1414e7640) == 0x88, "Struct_1414e7640 layout");
static_assert(offsetof(Struct_1414e7640, unk10) == 0x10, "Struct_1414e7640 layout");
static_assert(offsetof(Struct_1414e7640, unk18) == 0x18, "Struct_1414e7640 layout");
static_assert(offsetof(Struct_1414e7640, effectTexture) == 0x20, "Struct_1414e7640 layout");
static_assert(offsetof(Struct_1414e7640, unk74) == 0x74, "Struct_1414e7640 layout");
static_assert(offsetof(Struct_1414e7640, unk7D) == 0x7D, "Struct_1414e7640 layout");
static_assert(offsetof(Struct_1414e7640, unk7E) == 0x7E, "Struct_1414e7640 layout");
static_assert(offsetof(Struct_1414e7640, unk7F) == 0x7F, "Struct_1414e7640 layout");
static_assert(offsetof(Struct_1414e7640, unk80) == 0x80, "Struct_1414e7640 layout");
static_assert(offsetof(Struct_1414e7640, unk81) == 0x81, "Struct_1414e7640 layout");
static_assert(offsetof(Struct_1414e7640, unk82) == 0x82, "Struct_1414e7640 layout");
