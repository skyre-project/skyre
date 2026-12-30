// Struct_140e07ff0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e07ff0 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x30];
    void* unk38;                              // 38
    unsigned char _pad_40[0x8];
    void* geometry;                           // 48  // src: GUESS (confidence: low) (ref-counted shape data checked before drawing the highlight)
    unsigned char _pad_50[0x20];
    void* unk70;                              // 70
};

static_assert(sizeof(Struct_140e07ff0) == 0x78, "Struct_140e07ff0 layout");
static_assert(offsetof(Struct_140e07ff0, unk00) == 0x00, "Struct_140e07ff0 layout");
static_assert(offsetof(Struct_140e07ff0, unk38) == 0x38, "Struct_140e07ff0 layout");
static_assert(offsetof(Struct_140e07ff0, geometry) == 0x48, "Struct_140e07ff0 layout");
static_assert(offsetof(Struct_140e07ff0, unk70) == 0x70, "Struct_140e07ff0 layout");
