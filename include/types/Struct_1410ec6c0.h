// Struct_1410ec6c0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1410ec6c0 {
    unsigned char _pad_0[0x1C];
    char unk1C;                               // 1C
    char unk1D;                               // 1D
    char unk1E;                               // 1E
    char unk1F;                               // 1F
    char unk20;                               // 20
    unsigned char _pad_21[0x7];
};

static_assert(sizeof(Struct_1410ec6c0) == 0x28, "Struct_1410ec6c0 layout");
static_assert(offsetof(Struct_1410ec6c0, unk1C) == 0x1C, "Struct_1410ec6c0 layout");
static_assert(offsetof(Struct_1410ec6c0, unk1D) == 0x1D, "Struct_1410ec6c0 layout");
static_assert(offsetof(Struct_1410ec6c0, unk1E) == 0x1E, "Struct_1410ec6c0 layout");
static_assert(offsetof(Struct_1410ec6c0, unk1F) == 0x1F, "Struct_1410ec6c0 layout");
static_assert(offsetof(Struct_1410ec6c0, unk20) == 0x20, "Struct_1410ec6c0 layout");
