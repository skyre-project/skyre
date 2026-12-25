// Struct_140abbdd0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140abbdd0 {
    int64_t unk00;                            // 00
    int64_t unk08;                            // 08
    unsigned char _pad_10[0x8];
    int64_t unk18;                            // 18
    int64_t unk20;                            // 20
};

static_assert(sizeof(Struct_140abbdd0) == 0x28, "Struct_140abbdd0 layout");
static_assert(offsetof(Struct_140abbdd0, unk00) == 0x00, "Struct_140abbdd0 layout");
static_assert(offsetof(Struct_140abbdd0, unk08) == 0x08, "Struct_140abbdd0 layout");
static_assert(offsetof(Struct_140abbdd0, unk18) == 0x18, "Struct_140abbdd0 layout");
static_assert(offsetof(Struct_140abbdd0, unk20) == 0x20, "Struct_140abbdd0 layout");
