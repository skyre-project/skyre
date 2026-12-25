// Struct_140e26380 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e26380 {
    unsigned char _pad_0[0x68];
    void* unk68;                              // 68
    void* unk70;                              // 70
    unsigned char _pad_78[0x30];
    void* unkA8;                              // A8
};

static_assert(sizeof(Struct_140e26380) == 0xB0, "Struct_140e26380 layout");
static_assert(offsetof(Struct_140e26380, unk68) == 0x68, "Struct_140e26380 layout");
static_assert(offsetof(Struct_140e26380, unk70) == 0x70, "Struct_140e26380 layout");
static_assert(offsetof(Struct_140e26380, unkA8) == 0xA8, "Struct_140e26380 layout");
