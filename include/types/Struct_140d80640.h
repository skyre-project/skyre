// Struct_140d80640 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d80640 {
    unsigned char _pad_0[0xD4];
    int32_t unkD4;                            // D4
    unsigned char _pad_D8[0xC8];
    void* unk1A0;                             // 1A0
    unsigned char _pad_1A8[0x10];
    void* unk1B8;                             // 1B8
    uint64_t unk1C0;                          // 1C0
};

static_assert(sizeof(Struct_140d80640) == 0x1C8, "Struct_140d80640 layout");
static_assert(offsetof(Struct_140d80640, unkD4) == 0xD4, "Struct_140d80640 layout");
static_assert(offsetof(Struct_140d80640, unk1A0) == 0x1A0, "Struct_140d80640 layout");
static_assert(offsetof(Struct_140d80640, unk1B8) == 0x1B8, "Struct_140d80640 layout");
static_assert(offsetof(Struct_140d80640, unk1C0) == 0x1C0, "Struct_140d80640 layout");
