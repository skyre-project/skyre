// Struct_140afc2a0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140afc2a0 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    unsigned char _pad_10[0x10];
    void* unk20;                              // 20
    unsigned char _pad_28[0x10];
    void* unk38;                              // 38
    unsigned char _pad_40[0x10];
    void* unk50;                              // 50
    unsigned char _pad_58[0x18];
    void* unk70;                              // 70
};

static_assert(sizeof(Struct_140afc2a0) == 0x78, "Struct_140afc2a0 layout");
static_assert(offsetof(Struct_140afc2a0, unk00) == 0x00, "Struct_140afc2a0 layout");
static_assert(offsetof(Struct_140afc2a0, unk08) == 0x08, "Struct_140afc2a0 layout");
static_assert(offsetof(Struct_140afc2a0, unk20) == 0x20, "Struct_140afc2a0 layout");
static_assert(offsetof(Struct_140afc2a0, unk38) == 0x38, "Struct_140afc2a0 layout");
static_assert(offsetof(Struct_140afc2a0, unk50) == 0x50, "Struct_140afc2a0 layout");
static_assert(offsetof(Struct_140afc2a0, unk70) == 0x70, "Struct_140afc2a0 layout");
