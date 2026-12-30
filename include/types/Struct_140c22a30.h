// Struct_140c22a30 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140c22a30 {
    unsigned char _pad_0[0x20];
    float tau;                                // 20  // src: GUESS (confidence: medium) (solver factor used beside the damping)
    float unk24;                              // 24
    unsigned char _pad_28[0x8];
    void* unk30;                              // 30
    void* unk38;                              // 38
};

static_assert(sizeof(Struct_140c22a30) == 0x40, "Struct_140c22a30 layout");
static_assert(offsetof(Struct_140c22a30, tau) == 0x20, "Struct_140c22a30 layout");
static_assert(offsetof(Struct_140c22a30, unk24) == 0x24, "Struct_140c22a30 layout");
static_assert(offsetof(Struct_140c22a30, unk30) == 0x30, "Struct_140c22a30 layout");
static_assert(offsetof(Struct_140c22a30, unk38) == 0x38, "Struct_140c22a30 layout");
