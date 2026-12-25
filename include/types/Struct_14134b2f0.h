// Struct_14134b2f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 14 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 14 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14134b2f0 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x21FB0];
    unsigned char unk21FB8[4208];             // 21FB8
    unsigned long long unk23028;              // 23028
    unsigned long long unk23030;              // 23030
    unsigned long long unk23038;              // 23038
};

static_assert(sizeof(Struct_14134b2f0) == 0x23040, "Struct_14134b2f0 layout");
static_assert(offsetof(Struct_14134b2f0, unk00) == 0x00, "Struct_14134b2f0 layout");
static_assert(offsetof(Struct_14134b2f0, unk21FB8) == 0x21FB8, "Struct_14134b2f0 layout");
static_assert(offsetof(Struct_14134b2f0, unk23028) == 0x23028, "Struct_14134b2f0 layout");
static_assert(offsetof(Struct_14134b2f0, unk23030) == 0x23030, "Struct_14134b2f0 layout");
static_assert(offsetof(Struct_14134b2f0, unk23038) == 0x23038, "Struct_14134b2f0 layout");
