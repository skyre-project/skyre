// Struct_140e96760 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e96760 {
    uint64_t unk00;                           // 00
    uint64_t unk08;                           // 08
    uint64_t unk10;                           // 10
    uint64_t unk18;                           // 18
    unsigned char _pad_20[0x40];
    void* unk60;                              // 60
    unsigned char _pad_68[0x70];
    void* unkD8;                              // D8
};

static_assert(sizeof(Struct_140e96760) == 0xE0, "Struct_140e96760 layout");
static_assert(offsetof(Struct_140e96760, unk00) == 0x00, "Struct_140e96760 layout");
static_assert(offsetof(Struct_140e96760, unk08) == 0x08, "Struct_140e96760 layout");
static_assert(offsetof(Struct_140e96760, unk10) == 0x10, "Struct_140e96760 layout");
static_assert(offsetof(Struct_140e96760, unk18) == 0x18, "Struct_140e96760 layout");
static_assert(offsetof(Struct_140e96760, unk60) == 0x60, "Struct_140e96760 layout");
static_assert(offsetof(Struct_140e96760, unkD8) == 0xD8, "Struct_140e96760 layout");
