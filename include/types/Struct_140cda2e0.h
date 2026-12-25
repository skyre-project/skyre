// Struct_140cda2e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140cda2e0 {
    unsigned char _pad_0[0x60];
    void* unk60;                              // 60
    void* unk68;                              // 68
    unsigned char _pad_70[0x10];
    void* unk80;                              // 80
    unsigned char _pad_88[0x48];
    void* unkD0;                              // D0
};

static_assert(sizeof(Struct_140cda2e0) == 0xD8, "Struct_140cda2e0 layout");
static_assert(offsetof(Struct_140cda2e0, unk60) == 0x60, "Struct_140cda2e0 layout");
static_assert(offsetof(Struct_140cda2e0, unk68) == 0x68, "Struct_140cda2e0 layout");
static_assert(offsetof(Struct_140cda2e0, unk80) == 0x80, "Struct_140cda2e0 layout");
static_assert(offsetof(Struct_140cda2e0, unkD0) == 0xD0, "Struct_140cda2e0 layout");
