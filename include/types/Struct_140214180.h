// Struct_140214180 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140214180 {
    unsigned char _pad_0[0x8];
    void* stats;                              // 08  // src: GUESS (confidence: low) (start of counters cleared first, used unless other stats are given)
    void* unk10;                              // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
    void* unk28;                              // 28
    void* unk30;                              // 30
    void* unk38;                              // 38
    void* unk40;                              // 40
};

static_assert(sizeof(Struct_140214180) == 0x48, "Struct_140214180 layout");
static_assert(offsetof(Struct_140214180, stats) == 0x08, "Struct_140214180 layout");
static_assert(offsetof(Struct_140214180, unk10) == 0x10, "Struct_140214180 layout");
static_assert(offsetof(Struct_140214180, unk18) == 0x18, "Struct_140214180 layout");
static_assert(offsetof(Struct_140214180, unk20) == 0x20, "Struct_140214180 layout");
static_assert(offsetof(Struct_140214180, unk28) == 0x28, "Struct_140214180 layout");
static_assert(offsetof(Struct_140214180, unk30) == 0x30, "Struct_140214180 layout");
static_assert(offsetof(Struct_140214180, unk38) == 0x38, "Struct_140214180 layout");
static_assert(offsetof(Struct_140214180, unk40) == 0x40, "Struct_140214180 layout");
