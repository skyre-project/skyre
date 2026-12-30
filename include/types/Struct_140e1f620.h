// Struct_140e1f620 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e1f620 {
    void* unk00;                              // 00
    uint64_t unk08;                           // 08
    void* unk10;                              // 10
    void* font;                               // 18  // src: GUESS (confidence: medium) (font asked for glyph index and bounds, its name is logged)
    unsigned char _pad_20[0x8];
    uint16_t unk28;                           // 28
    uint16_t unk2A;                           // 2A
    uint16_t unk2C;                           // 2C
    uint16_t unk2E;                           // 2E
    int16_t unk30;                            // 30
    int16_t unk32;                            // 32
    unsigned char _pad_34[0x1C];
    int16_t unk50;                            // 50
    int16_t unk52;                            // 52
    unsigned char _pad_54[0x4];
};

static_assert(sizeof(Struct_140e1f620) == 0x58, "Struct_140e1f620 layout");
static_assert(offsetof(Struct_140e1f620, unk00) == 0x00, "Struct_140e1f620 layout");
static_assert(offsetof(Struct_140e1f620, unk08) == 0x08, "Struct_140e1f620 layout");
static_assert(offsetof(Struct_140e1f620, unk10) == 0x10, "Struct_140e1f620 layout");
static_assert(offsetof(Struct_140e1f620, font) == 0x18, "Struct_140e1f620 layout");
static_assert(offsetof(Struct_140e1f620, unk28) == 0x28, "Struct_140e1f620 layout");
static_assert(offsetof(Struct_140e1f620, unk2A) == 0x2A, "Struct_140e1f620 layout");
static_assert(offsetof(Struct_140e1f620, unk2C) == 0x2C, "Struct_140e1f620 layout");
static_assert(offsetof(Struct_140e1f620, unk2E) == 0x2E, "Struct_140e1f620 layout");
static_assert(offsetof(Struct_140e1f620, unk30) == 0x30, "Struct_140e1f620 layout");
static_assert(offsetof(Struct_140e1f620, unk32) == 0x32, "Struct_140e1f620 layout");
static_assert(offsetof(Struct_140e1f620, unk50) == 0x50, "Struct_140e1f620 layout");
static_assert(offsetof(Struct_140e1f620, unk52) == 0x52, "Struct_140e1f620 layout");
