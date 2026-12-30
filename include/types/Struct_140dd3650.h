// Struct_140dd3650 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 4 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140dd3650 {
    void* movie;                              // 00  // src: GUESS (confidence: medium) (the movie passed in is stored here, cleared on shutdown)
    void* unk08;                              // 08
    unsigned char _pad_10[0x8];
    void* unk18;                              // 18
    void* unk20;                              // 20
};

static_assert(sizeof(Struct_140dd3650) == 0x28, "Struct_140dd3650 layout");
static_assert(offsetof(Struct_140dd3650, movie) == 0x00, "Struct_140dd3650 layout");
static_assert(offsetof(Struct_140dd3650, unk08) == 0x08, "Struct_140dd3650 layout");
static_assert(offsetof(Struct_140dd3650, unk18) == 0x18, "Struct_140dd3650 layout");
static_assert(offsetof(Struct_140dd3650, unk20) == 0x20, "Struct_140dd3650 layout");
