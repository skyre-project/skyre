// Struct_140c2f410 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140c2f410 {
    uint64_t unk00;                           // 00
    void* unk08;                              // 08
    unsigned char _pad_10[0x3080];
    uint64_t unk3090;                         // 3090
};

static_assert(sizeof(Struct_140c2f410) == 0x3098, "Struct_140c2f410 layout");
static_assert(offsetof(Struct_140c2f410, unk00) == 0x00, "Struct_140c2f410 layout");
static_assert(offsetof(Struct_140c2f410, unk08) == 0x08, "Struct_140c2f410 layout");
static_assert(offsetof(Struct_140c2f410, unk3090) == 0x3090, "Struct_140c2f410 layout");
