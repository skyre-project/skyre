// Struct_140ac0c90 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140ac0c90 {
    unsigned char _pad_0[0x10];
    int64_t unk10;                            // 10
    int32_t unk18;                            // 18
    unsigned char _pad_1C[0xC4];
    void* unkE0;                              // E0
};

static_assert(sizeof(Struct_140ac0c90) == 0xE8, "Struct_140ac0c90 layout");
static_assert(offsetof(Struct_140ac0c90, unk10) == 0x10, "Struct_140ac0c90 layout");
static_assert(offsetof(Struct_140ac0c90, unk18) == 0x18, "Struct_140ac0c90 layout");
static_assert(offsetof(Struct_140ac0c90, unkE0) == 0xE0, "Struct_140ac0c90 layout");
