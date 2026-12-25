// Struct_141063e80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141063e80 {
    char unk00;                               // 00
    char unk01;                               // 01
    char unk02;                               // 02
    char unk03;                               // 03
    char unk04;                               // 04
    unsigned char _pad_5[0x3];
};

static_assert(sizeof(Struct_141063e80) == 0x8, "Struct_141063e80 layout");
static_assert(offsetof(Struct_141063e80, unk00) == 0x00, "Struct_141063e80 layout");
static_assert(offsetof(Struct_141063e80, unk01) == 0x01, "Struct_141063e80 layout");
static_assert(offsetof(Struct_141063e80, unk02) == 0x02, "Struct_141063e80 layout");
static_assert(offsetof(Struct_141063e80, unk03) == 0x03, "Struct_141063e80 layout");
static_assert(offsetof(Struct_141063e80, unk04) == 0x04, "Struct_141063e80 layout");
