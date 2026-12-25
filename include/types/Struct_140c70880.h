// Struct_140c70880 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140c70880 {
    void* unk00;                              // 00
    int32_t unk08;                            // 08
    int32_t unk0C;                            // 0C
    void* unk10;                              // 10
    int32_t unk18;                            // 18
    int32_t unk1C;                            // 1C
    unsigned char _pad_20[0x8];
    void* unk28;                              // 28
    int32_t unk30;                            // 30
    int32_t unk34;                            // 34
    void* unk38;                              // 38
    int32_t unk40;                            // 40
    int32_t unk44;                            // 44
};

static_assert(sizeof(Struct_140c70880) == 0x48, "Struct_140c70880 layout");
static_assert(offsetof(Struct_140c70880, unk00) == 0x00, "Struct_140c70880 layout");
static_assert(offsetof(Struct_140c70880, unk08) == 0x08, "Struct_140c70880 layout");
static_assert(offsetof(Struct_140c70880, unk0C) == 0x0C, "Struct_140c70880 layout");
static_assert(offsetof(Struct_140c70880, unk10) == 0x10, "Struct_140c70880 layout");
static_assert(offsetof(Struct_140c70880, unk18) == 0x18, "Struct_140c70880 layout");
static_assert(offsetof(Struct_140c70880, unk1C) == 0x1C, "Struct_140c70880 layout");
static_assert(offsetof(Struct_140c70880, unk28) == 0x28, "Struct_140c70880 layout");
static_assert(offsetof(Struct_140c70880, unk30) == 0x30, "Struct_140c70880 layout");
static_assert(offsetof(Struct_140c70880, unk34) == 0x34, "Struct_140c70880 layout");
static_assert(offsetof(Struct_140c70880, unk38) == 0x38, "Struct_140c70880 layout");
static_assert(offsetof(Struct_140c70880, unk40) == 0x40, "Struct_140c70880 layout");
static_assert(offsetof(Struct_140c70880, unk44) == 0x44, "Struct_140c70880 layout");
