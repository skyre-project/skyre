// Struct_140d91b00 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d91b00 {
    unsigned char _pad_0[0x38];
    void* unk38;                              // 38
    unsigned char _pad_40[0x350];
    uint32_t unk390;                          // 390
    unsigned char _pad_394[0x54];
    void* unk3E8;                             // 3E8
};

static_assert(sizeof(Struct_140d91b00) == 0x3F0, "Struct_140d91b00 layout");
static_assert(offsetof(Struct_140d91b00, unk38) == 0x38, "Struct_140d91b00 layout");
static_assert(offsetof(Struct_140d91b00, unk390) == 0x390, "Struct_140d91b00 layout");
static_assert(offsetof(Struct_140d91b00, unk3E8) == 0x3E8, "Struct_140d91b00 layout");
