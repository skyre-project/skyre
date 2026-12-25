// Struct_140df22c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140df22c0 {
    Struct_140df22c0* unk00;                  // 00
    void* unk08;                              // 08
    void* unk10;                              // 10
    int32_t unk18;                            // 18  std::int32_t
    unsigned char _pad_1C[0x14];
    void* unk30;                              // 30
    void* unk38;                              // 38
    unsigned char _pad_40[0x2770];
    Struct_140df22c0* unk27B0;                // 27B0
};

static_assert(sizeof(Struct_140df22c0) == 0x27B8, "Struct_140df22c0 layout");
static_assert(offsetof(Struct_140df22c0, unk00) == 0x00, "Struct_140df22c0 layout");
static_assert(offsetof(Struct_140df22c0, unk08) == 0x08, "Struct_140df22c0 layout");
static_assert(offsetof(Struct_140df22c0, unk10) == 0x10, "Struct_140df22c0 layout");
static_assert(offsetof(Struct_140df22c0, unk18) == 0x18, "Struct_140df22c0 layout");
static_assert(offsetof(Struct_140df22c0, unk30) == 0x30, "Struct_140df22c0 layout");
static_assert(offsetof(Struct_140df22c0, unk38) == 0x38, "Struct_140df22c0 layout");
static_assert(offsetof(Struct_140df22c0, unk27B0) == 0x27B0, "Struct_140df22c0 layout");
