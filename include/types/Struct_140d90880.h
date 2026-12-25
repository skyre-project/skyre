// Struct_140d90880 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d90880 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    void* unk10;                              // 10
    unsigned char _pad_18[0x10];
    uint8_t unk28;                            // 28  std::uint8_t
    unsigned char _pad_29[0x3F];
    void* unk68;                              // 68
    unsigned char _pad_70[0x8];
    void* unk78;                              // 78
};

static_assert(sizeof(Struct_140d90880) == 0x80, "Struct_140d90880 layout");
static_assert(offsetof(Struct_140d90880, unk00) == 0x00, "Struct_140d90880 layout");
static_assert(offsetof(Struct_140d90880, unk08) == 0x08, "Struct_140d90880 layout");
static_assert(offsetof(Struct_140d90880, unk10) == 0x10, "Struct_140d90880 layout");
static_assert(offsetof(Struct_140d90880, unk28) == 0x28, "Struct_140d90880 layout");
static_assert(offsetof(Struct_140d90880, unk68) == 0x68, "Struct_140d90880 layout");
static_assert(offsetof(Struct_140d90880, unk78) == 0x78, "Struct_140d90880 layout");
