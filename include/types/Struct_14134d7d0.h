// Struct_14134d7d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14134d7d0 {
    unsigned char _pad_0[0xED0];
    unsigned char unkED0[1448];               // ED0
    unsigned long long unk1478;               // 1478
    unsigned long long unk1480;               // 1480
    unsigned long long unk1488;               // 1488
    unsigned long long unk1490;               // 1490
    unsigned char _pad_1498[0x16A0];
    unsigned long long unk2B38;               // 2B38
};

static_assert(sizeof(Struct_14134d7d0) == 0x2B40, "Struct_14134d7d0 layout");
static_assert(offsetof(Struct_14134d7d0, unkED0) == 0xED0, "Struct_14134d7d0 layout");
static_assert(offsetof(Struct_14134d7d0, unk1478) == 0x1478, "Struct_14134d7d0 layout");
static_assert(offsetof(Struct_14134d7d0, unk1480) == 0x1480, "Struct_14134d7d0 layout");
static_assert(offsetof(Struct_14134d7d0, unk1488) == 0x1488, "Struct_14134d7d0 layout");
static_assert(offsetof(Struct_14134d7d0, unk1490) == 0x1490, "Struct_14134d7d0 layout");
static_assert(offsetof(Struct_14134d7d0, unk2B38) == 0x2B38, "Struct_14134d7d0 layout");
