// Struct_140e862b0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e862b0 {
    unsigned char _pad_0[0x20];
    uint64_t unk20;                           // 20
    uint64_t unk28;                           // 28
    unsigned char _pad_30[0x8];
    void* unk38;                              // 38
    unsigned char _pad_40[0x30];
    int32_t unk70;                            // 70
    int32_t unk74;                            // 74
    int32_t unk78;                            // 78
    int32_t unk7C;                            // 7C
    int32_t unk80;                            // 80
    int32_t unk84;                            // 84
    int32_t unk88;                            // 88
    int32_t unk8C;                            // 8C
};

static_assert(sizeof(Struct_140e862b0) == 0x90, "Struct_140e862b0 layout");
static_assert(offsetof(Struct_140e862b0, unk20) == 0x20, "Struct_140e862b0 layout");
static_assert(offsetof(Struct_140e862b0, unk28) == 0x28, "Struct_140e862b0 layout");
static_assert(offsetof(Struct_140e862b0, unk38) == 0x38, "Struct_140e862b0 layout");
static_assert(offsetof(Struct_140e862b0, unk70) == 0x70, "Struct_140e862b0 layout");
static_assert(offsetof(Struct_140e862b0, unk74) == 0x74, "Struct_140e862b0 layout");
static_assert(offsetof(Struct_140e862b0, unk78) == 0x78, "Struct_140e862b0 layout");
static_assert(offsetof(Struct_140e862b0, unk7C) == 0x7C, "Struct_140e862b0 layout");
static_assert(offsetof(Struct_140e862b0, unk80) == 0x80, "Struct_140e862b0 layout");
static_assert(offsetof(Struct_140e862b0, unk84) == 0x84, "Struct_140e862b0 layout");
static_assert(offsetof(Struct_140e862b0, unk88) == 0x88, "Struct_140e862b0 layout");
static_assert(offsetof(Struct_140e862b0, unk8C) == 0x8C, "Struct_140e862b0 layout");
