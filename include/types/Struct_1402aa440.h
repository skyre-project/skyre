// Struct_1402aa440 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1402aa440 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    void* unk10;                              // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
    void* unk28;                              // 28
    void* unk30;                              // 30
    void* unk38;                              // 38
};

static_assert(sizeof(Struct_1402aa440) == 0x40, "Struct_1402aa440 layout");
static_assert(offsetof(Struct_1402aa440, unk00) == 0x00, "Struct_1402aa440 layout");
static_assert(offsetof(Struct_1402aa440, unk08) == 0x08, "Struct_1402aa440 layout");
static_assert(offsetof(Struct_1402aa440, unk10) == 0x10, "Struct_1402aa440 layout");
static_assert(offsetof(Struct_1402aa440, unk18) == 0x18, "Struct_1402aa440 layout");
static_assert(offsetof(Struct_1402aa440, unk20) == 0x20, "Struct_1402aa440 layout");
static_assert(offsetof(Struct_1402aa440, unk28) == 0x28, "Struct_1402aa440 layout");
static_assert(offsetof(Struct_1402aa440, unk30) == 0x30, "Struct_1402aa440 layout");
static_assert(offsetof(Struct_1402aa440, unk38) == 0x38, "Struct_1402aa440 layout");
