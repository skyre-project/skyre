// Struct_14045c650 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 27 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 27 functions, 31 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14045c650 {
    void* actor;                              // 00  // src: GUESS (confidence: medium) (cast to the actor running the procedure in several functions)
    void* unk08;                              // 08
    void* packageData;                        // 10  // src: GUESS (confidence: medium) (data list every procedure parameter is looked up in)
    void* unk18;                              // 18
    uint8_t unk20;                            // 20  std::uint8_t
    unsigned char _pad_21[0xF];
    float unk30;                              // 30
    int32_t unk34;                            // 34  std::int32_t
};

static_assert(sizeof(Struct_14045c650) == 0x38, "Struct_14045c650 layout");
static_assert(offsetof(Struct_14045c650, actor) == 0x00, "Struct_14045c650 layout");
static_assert(offsetof(Struct_14045c650, unk08) == 0x08, "Struct_14045c650 layout");
static_assert(offsetof(Struct_14045c650, packageData) == 0x10, "Struct_14045c650 layout");
static_assert(offsetof(Struct_14045c650, unk18) == 0x18, "Struct_14045c650 layout");
static_assert(offsetof(Struct_14045c650, unk20) == 0x20, "Struct_14045c650 layout");
static_assert(offsetof(Struct_14045c650, unk30) == 0x30, "Struct_14045c650 layout");
static_assert(offsetof(Struct_14045c650, unk34) == 0x34, "Struct_14045c650 layout");
