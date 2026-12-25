// Struct_140e05a40 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 5 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e05a40 {
    unsigned char _pad_0[0x38];
    void* unk38;                              // 38
    unsigned char _pad_40[0x308];
    void* unk348;                             // 348
    unsigned char _pad_350[0x98];
    void* unk3E8;                             // 3E8
};

static_assert(sizeof(Struct_140e05a40) == 0x3F0, "Struct_140e05a40 layout");
static_assert(offsetof(Struct_140e05a40, unk38) == 0x38, "Struct_140e05a40 layout");
static_assert(offsetof(Struct_140e05a40, unk348) == 0x348, "Struct_140e05a40 layout");
static_assert(offsetof(Struct_140e05a40, unk3E8) == 0x3E8, "Struct_140e05a40 layout");
