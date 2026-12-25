// Struct_14134b620 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 48 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 48 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14134b620 {
    char* unk00;                              // 00
    unsigned char _pad_8[0x21FB0];
    unsigned char unk21FB8[4208];             // 21FB8
    void* unk23028;                           // 23028
    unsigned char unk23030[8];                // 23030
};

static_assert(sizeof(Struct_14134b620) == 0x23038, "Struct_14134b620 layout");
static_assert(offsetof(Struct_14134b620, unk00) == 0x00, "Struct_14134b620 layout");
static_assert(offsetof(Struct_14134b620, unk21FB8) == 0x21FB8, "Struct_14134b620 layout");
static_assert(offsetof(Struct_14134b620, unk23028) == 0x23028, "Struct_14134b620 layout");
static_assert(offsetof(Struct_14134b620, unk23030) == 0x23030, "Struct_14134b620 layout");
