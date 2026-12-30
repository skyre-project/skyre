// Struct_140d8f0a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 18 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 18 functions, 25 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140d8f7e0;
struct Struct_140d956a0;

struct Struct_140d8f0a0 {
    unsigned char _pad_0[0x10];
    Struct_140d956a0* styledText;             // 10  // src: GUESS (confidence: medium) (text whose length limits the cursor position)
    unsigned char _pad_18[0x158];
    uint32_t unk170;                          // 170  std::uint32_t
    unsigned char _pad_174[0xC];
    Struct_140d8f7e0* editorKit;              // 180  // src: GUESS (confidence: medium) (text editor asked for and given the cursor position)
    unsigned char _pad_188[0x1A];
    uint16_t unk1A2;                          // 1A2  std::uint16_t
    uint16_t unk1A4;                          // 1A4  std::uint16_t
    uint16_t unk1A6;                          // 1A6  std::uint16_t
    uint16_t unk1A8;                          // 1A8  std::uint16_t
    unsigned char _pad_1AA[0x2];
    uint32_t unk1AC;                          // 1AC  std::uint32_t
    uint32_t unk1B0;                          // 1B0  std::uint32_t
    unsigned char _pad_1B4[0x12];
    uint8_t unk1C6;                           // 1C6  std::uint8_t
    unsigned char _pad_1C7[0x1];
    uint8_t unk1C8;                           // 1C8  std::uint8_t
    unsigned char _pad_1C9[0x7];
};

static_assert(sizeof(Struct_140d8f0a0) == 0x1D0, "Struct_140d8f0a0 layout");
static_assert(offsetof(Struct_140d8f0a0, styledText) == 0x10, "Struct_140d8f0a0 layout");
static_assert(offsetof(Struct_140d8f0a0, unk170) == 0x170, "Struct_140d8f0a0 layout");
static_assert(offsetof(Struct_140d8f0a0, editorKit) == 0x180, "Struct_140d8f0a0 layout");
static_assert(offsetof(Struct_140d8f0a0, unk1A2) == 0x1A2, "Struct_140d8f0a0 layout");
static_assert(offsetof(Struct_140d8f0a0, unk1A4) == 0x1A4, "Struct_140d8f0a0 layout");
static_assert(offsetof(Struct_140d8f0a0, unk1A6) == 0x1A6, "Struct_140d8f0a0 layout");
static_assert(offsetof(Struct_140d8f0a0, unk1A8) == 0x1A8, "Struct_140d8f0a0 layout");
static_assert(offsetof(Struct_140d8f0a0, unk1AC) == 0x1AC, "Struct_140d8f0a0 layout");
static_assert(offsetof(Struct_140d8f0a0, unk1B0) == 0x1B0, "Struct_140d8f0a0 layout");
static_assert(offsetof(Struct_140d8f0a0, unk1C6) == 0x1C6, "Struct_140d8f0a0 layout");
static_assert(offsetof(Struct_140d8f0a0, unk1C8) == 0x1C8, "Struct_140d8f0a0 layout");
