// Struct_1407f7ce0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407f7ce0 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x8];
    uint8_t isEnabled;                        // 10  std::uint8_t  // src: GUESS (confidence: medium) (reflections are skipped when it is zero)
    char unk11;                               // 11
    unsigned char _pad_12[0x6];
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
    bool unk30;                               // 30
    unsigned char _pad_31[0x3];
    uint32_t historyTarget;                   // 34  std::uint32_t  // src: GUESS (confidence: medium) (render target of the last frame, used as texture)
};

static_assert(sizeof(Struct_1407f7ce0) == 0x38, "Struct_1407f7ce0 layout");
static_assert(offsetof(Struct_1407f7ce0, unk00) == 0x00, "Struct_1407f7ce0 layout");
static_assert(offsetof(Struct_1407f7ce0, isEnabled) == 0x10, "Struct_1407f7ce0 layout");
static_assert(offsetof(Struct_1407f7ce0, unk11) == 0x11, "Struct_1407f7ce0 layout");
static_assert(offsetof(Struct_1407f7ce0, unk18) == 0x18, "Struct_1407f7ce0 layout");
static_assert(offsetof(Struct_1407f7ce0, unk28) == 0x28, "Struct_1407f7ce0 layout");
static_assert(offsetof(Struct_1407f7ce0, unk30) == 0x30, "Struct_1407f7ce0 layout");
static_assert(offsetof(Struct_1407f7ce0, historyTarget) == 0x34, "Struct_1407f7ce0 layout");
