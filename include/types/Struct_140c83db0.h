// Struct_140c83db0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140c83db0 {
    char* unk00;                              // 00
    unsigned char _pad_8[0x3018];
    unsigned char unk3020[16];                // 3020
    float unk3030;                            // 3030
    unsigned char _pad_3034[0xC];
    unsigned short unk3040;                   // 3040
    unsigned short unk3042;                   // 3042
    unsigned short unk3044;                   // 3044
    unsigned char _pad_3046[0x2];
};

static_assert(sizeof(Struct_140c83db0) == 0x3048, "Struct_140c83db0 layout");
static_assert(offsetof(Struct_140c83db0, unk00) == 0x00, "Struct_140c83db0 layout");
static_assert(offsetof(Struct_140c83db0, unk3020) == 0x3020, "Struct_140c83db0 layout");
static_assert(offsetof(Struct_140c83db0, unk3030) == 0x3030, "Struct_140c83db0 layout");
static_assert(offsetof(Struct_140c83db0, unk3040) == 0x3040, "Struct_140c83db0 layout");
static_assert(offsetof(Struct_140c83db0, unk3042) == 0x3042, "Struct_140c83db0 layout");
static_assert(offsetof(Struct_140c83db0, unk3044) == 0x3044, "Struct_140c83db0 layout");
