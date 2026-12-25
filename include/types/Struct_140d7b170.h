// Struct_140d7b170 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d7b170 {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18
    unsigned char _pad_20[0xB8];
    int32_t unkD8;                            // D8
    unsigned char _pad_DC[0x4];
    void* unkE0;                              // E0
    unsigned char _pad_E8[0x8];
    char unkF0;                               // F0
    unsigned char _pad_F1[0x7];
};

static_assert(sizeof(Struct_140d7b170) == 0xF8, "Struct_140d7b170 layout");
static_assert(offsetof(Struct_140d7b170, unk18) == 0x18, "Struct_140d7b170 layout");
static_assert(offsetof(Struct_140d7b170, unkD8) == 0xD8, "Struct_140d7b170 layout");
static_assert(offsetof(Struct_140d7b170, unkE0) == 0xE0, "Struct_140d7b170 layout");
static_assert(offsetof(Struct_140d7b170, unkF0) == 0xF0, "Struct_140d7b170 layout");
