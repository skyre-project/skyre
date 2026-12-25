// Struct_140d0cc40 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 4 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d0cc40 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    unsigned char _pad_18[0x190];
    void* unk1A8;                             // 1A8
    unsigned char _pad_1B0[0x48];
    void* unk1F8;                             // 1F8
    unsigned char _pad_200[0x320];
    void* unk520;                             // 520
    unsigned char _pad_528[0x28];
    void* unk550;                             // 550
};

static_assert(sizeof(Struct_140d0cc40) == 0x558, "Struct_140d0cc40 layout");
static_assert(offsetof(Struct_140d0cc40, unk10) == 0x10, "Struct_140d0cc40 layout");
static_assert(offsetof(Struct_140d0cc40, unk1A8) == 0x1A8, "Struct_140d0cc40 layout");
static_assert(offsetof(Struct_140d0cc40, unk1F8) == 0x1F8, "Struct_140d0cc40 layout");
static_assert(offsetof(Struct_140d0cc40, unk520) == 0x520, "Struct_140d0cc40 layout");
static_assert(offsetof(Struct_140d0cc40, unk550) == 0x550, "Struct_140d0cc40 layout");
