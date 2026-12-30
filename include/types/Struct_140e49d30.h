// Struct_140e49d30 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e49d30 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10  src: SHAPE (gap member)
    void* unk18;                              // 18
    void* unk20;                              // 20
    unsigned char _pad_28[0x8];
    void* unk30;                              // 30  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_38[0x180];
    int64_t unk1B8;                           // 1B8  std::int64_t
    unsigned char _pad_1C0[0x2];
    uint16_t unk1C2;                          // 1C2  std::uint16_t
    unsigned char _pad_1C4[0x2];
    char unk1C6;                              // 1C6
    unsigned char _pad_1C7[0x1];
    char viewFlags;                           // 1C8  // src: GUESS (confidence: medium) (bits of the text view, one says font scaling is used)
    unsigned char _pad_1C9[0x7];
};

static_assert(sizeof(Struct_140e49d30) == 0x1D0, "Struct_140e49d30 layout");
static_assert(offsetof(Struct_140e49d30, unk10) == 0x10, "Struct_140e49d30 layout");
static_assert(offsetof(Struct_140e49d30, unk18) == 0x18, "Struct_140e49d30 layout");
static_assert(offsetof(Struct_140e49d30, unk20) == 0x20, "Struct_140e49d30 layout");
static_assert(offsetof(Struct_140e49d30, unk30) == 0x30, "Struct_140e49d30 layout");
static_assert(offsetof(Struct_140e49d30, unk1B8) == 0x1B8, "Struct_140e49d30 layout");
static_assert(offsetof(Struct_140e49d30, unk1C2) == 0x1C2, "Struct_140e49d30 layout");
static_assert(offsetof(Struct_140e49d30, unk1C6) == 0x1C6, "Struct_140e49d30 layout");
static_assert(offsetof(Struct_140e49d30, viewFlags) == 0x1C8, "Struct_140e49d30 layout");
