// Struct_140d45c50 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d45c50 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    void* unk10;                              // 10
    int64_t unk18;                            // 18
    int64_t unk20;                            // 20
    unsigned char _pad_28[0x40];
    void* unk68;                              // 68
    unsigned char _pad_70[0x30];
    void* unkA0;                              // A0
    void* unkA8;                              // A8
};

static_assert(sizeof(Struct_140d45c50) == 0xB0, "Struct_140d45c50 layout");
static_assert(offsetof(Struct_140d45c50, unk00) == 0x00, "Struct_140d45c50 layout");
static_assert(offsetof(Struct_140d45c50, unk08) == 0x08, "Struct_140d45c50 layout");
static_assert(offsetof(Struct_140d45c50, unk10) == 0x10, "Struct_140d45c50 layout");
static_assert(offsetof(Struct_140d45c50, unk18) == 0x18, "Struct_140d45c50 layout");
static_assert(offsetof(Struct_140d45c50, unk20) == 0x20, "Struct_140d45c50 layout");
static_assert(offsetof(Struct_140d45c50, unk68) == 0x68, "Struct_140d45c50 layout");
static_assert(offsetof(Struct_140d45c50, unkA0) == 0xA0, "Struct_140d45c50 layout");
static_assert(offsetof(Struct_140d45c50, unkA8) == 0xA8, "Struct_140d45c50 layout");
