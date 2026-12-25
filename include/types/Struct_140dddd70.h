// Struct_140dddd70 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 6 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140dddd70 {
    unsigned char _pad_0[0x138];
    int64_t unk138;                           // 138
    unsigned char _pad_140[0x3E0];
    void* unk520;                             // 520
    unsigned char _pad_528[0x20];
    void* unk548;                             // 548
};

static_assert(sizeof(Struct_140dddd70) == 0x550, "Struct_140dddd70 layout");
static_assert(offsetof(Struct_140dddd70, unk138) == 0x138, "Struct_140dddd70 layout");
static_assert(offsetof(Struct_140dddd70, unk520) == 0x520, "Struct_140dddd70 layout");
static_assert(offsetof(Struct_140dddd70, unk548) == 0x548, "Struct_140dddd70 layout");
