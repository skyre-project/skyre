// Struct_140c9d1d0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140c9d1d0 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    unsigned char _pad_10[0x3020];
    float unk3030;                            // 3030
    unsigned char _pad_3034[0x5C];
    void* unk3090;                            // 3090
};

static_assert(sizeof(Struct_140c9d1d0) == 0x3098, "Struct_140c9d1d0 layout");
static_assert(offsetof(Struct_140c9d1d0, unk00) == 0x00, "Struct_140c9d1d0 layout");
static_assert(offsetof(Struct_140c9d1d0, unk08) == 0x08, "Struct_140c9d1d0 layout");
static_assert(offsetof(Struct_140c9d1d0, unk3030) == 0x3030, "Struct_140c9d1d0 layout");
static_assert(offsetof(Struct_140c9d1d0, unk3090) == 0x3090, "Struct_140c9d1d0 layout");
