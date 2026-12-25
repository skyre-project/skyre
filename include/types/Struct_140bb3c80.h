// Struct_140bb3c80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140bb3c80 {
    unsigned char _pad_0[0x98];
    void* unk98;                              // 98
    void* unkA0;                              // A0
    unsigned char _pad_A8[0x86];
    char unk12E;                              // 12E
    unsigned char _pad_12F[0x1];
};

static_assert(sizeof(Struct_140bb3c80) == 0x130, "Struct_140bb3c80 layout");
static_assert(offsetof(Struct_140bb3c80, unk98) == 0x98, "Struct_140bb3c80 layout");
static_assert(offsetof(Struct_140bb3c80, unkA0) == 0xA0, "Struct_140bb3c80 layout");
static_assert(offsetof(Struct_140bb3c80, unk12E) == 0x12E, "Struct_140bb3c80 layout");
