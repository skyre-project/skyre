// Struct_140e51400 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e51400 {
    uint64_t unk00;                           // 00  std::uint64_t
    unsigned char _pad_8[0x8];
    void* styledText;                         // 10  // src: GUESS (confidence: medium) (text whose length and content are read)
    unsigned char _pad_18[0x8];
    void* unk20;                              // 20
    unsigned char _pad_28[0x10];
    uint64_t unk38;                           // 38  std::uint64_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint64_t unk40;                           // 40  std::uint64_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_48[0x28];
    uint32_t unk70;                           // 70  std::uint32_t  // src: SHAPE (gap member: 3 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_74[0xFC];
    uint32_t maxLength;                       // 170  std::uint32_t  // src: GUESS (confidence: medium) (character limit, zero means none)
    unsigned char _pad_174[0x52];
    char unk1C6;                              // 1C6
    unsigned char _pad_1C7[0x1];
};

static_assert(sizeof(Struct_140e51400) == 0x1C8, "Struct_140e51400 layout");
static_assert(offsetof(Struct_140e51400, unk00) == 0x00, "Struct_140e51400 layout");
static_assert(offsetof(Struct_140e51400, styledText) == 0x10, "Struct_140e51400 layout");
static_assert(offsetof(Struct_140e51400, unk20) == 0x20, "Struct_140e51400 layout");
static_assert(offsetof(Struct_140e51400, unk38) == 0x38, "Struct_140e51400 layout");
static_assert(offsetof(Struct_140e51400, unk40) == 0x40, "Struct_140e51400 layout");
static_assert(offsetof(Struct_140e51400, unk70) == 0x70, "Struct_140e51400 layout");
static_assert(offsetof(Struct_140e51400, maxLength) == 0x170, "Struct_140e51400 layout");
static_assert(offsetof(Struct_140e51400, unk1C6) == 0x1C6, "Struct_140e51400 layout");
