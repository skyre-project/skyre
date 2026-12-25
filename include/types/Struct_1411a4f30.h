// Struct_1411a4f30 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 4 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1411a4f30 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    void* unk10;                              // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
    int64_t unk28;                            // 28
    int64_t unk30;                            // 30
    uint8_t unk38;                            // 38
    unsigned char _pad_39[0x3];
    uint32_t unk3C;                           // 3C
};

static_assert(sizeof(Struct_1411a4f30) == 0x40, "Struct_1411a4f30 layout");
static_assert(offsetof(Struct_1411a4f30, unk00) == 0x00, "Struct_1411a4f30 layout");
static_assert(offsetof(Struct_1411a4f30, unk08) == 0x08, "Struct_1411a4f30 layout");
static_assert(offsetof(Struct_1411a4f30, unk10) == 0x10, "Struct_1411a4f30 layout");
static_assert(offsetof(Struct_1411a4f30, unk18) == 0x18, "Struct_1411a4f30 layout");
static_assert(offsetof(Struct_1411a4f30, unk20) == 0x20, "Struct_1411a4f30 layout");
static_assert(offsetof(Struct_1411a4f30, unk28) == 0x28, "Struct_1411a4f30 layout");
static_assert(offsetof(Struct_1411a4f30, unk30) == 0x30, "Struct_1411a4f30 layout");
static_assert(offsetof(Struct_1411a4f30, unk38) == 0x38, "Struct_1411a4f30 layout");
static_assert(offsetof(Struct_1411a4f30, unk3C) == 0x3C, "Struct_1411a4f30 layout");
