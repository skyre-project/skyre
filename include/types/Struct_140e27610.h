// Struct_140e27610 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e27610 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x8C];
    uint16_t unk94;                           // 94
    uint8_t unk96;                            // 96
    unsigned char _pad_97[0x1];
};

static_assert(sizeof(Struct_140e27610) == 0x98, "Struct_140e27610 layout");
static_assert(offsetof(Struct_140e27610, unk00) == 0x00, "Struct_140e27610 layout");
static_assert(offsetof(Struct_140e27610, unk94) == 0x94, "Struct_140e27610 layout");
static_assert(offsetof(Struct_140e27610, unk96) == 0x96, "Struct_140e27610 layout");
