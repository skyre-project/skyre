// Struct_14134dc00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 38 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 38 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14134dc00 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x21FB0];
    unsigned char unk21FB8[4208];             // 21FB8
    void* unk23028;                           // 23028
    void* unk23030;                           // 23030
    void* unk23038;                           // 23038
};

static_assert(sizeof(Struct_14134dc00) == 0x23040, "Struct_14134dc00 layout");
static_assert(offsetof(Struct_14134dc00, unk00) == 0x00, "Struct_14134dc00 layout");
static_assert(offsetof(Struct_14134dc00, unk21FB8) == 0x21FB8, "Struct_14134dc00 layout");
static_assert(offsetof(Struct_14134dc00, unk23028) == 0x23028, "Struct_14134dc00 layout");
static_assert(offsetof(Struct_14134dc00, unk23030) == 0x23030, "Struct_14134dc00 layout");
static_assert(offsetof(Struct_14134dc00, unk23038) == 0x23038, "Struct_14134dc00 layout");
