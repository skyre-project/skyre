// Struct_140a78e30 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140a78e30 {
    uint64_t unk00;                           // 00
    uint64_t unk08;                           // 08
    uint64_t unk10;                           // 10
    uint16_t unk18;                           // 18
    unsigned char _pad_1A[0x16];
    uint64_t unk30;                           // 30
    uint64_t unk38;                           // 38
};

static_assert(sizeof(Struct_140a78e30) == 0x40, "Struct_140a78e30 layout");
static_assert(offsetof(Struct_140a78e30, unk00) == 0x00, "Struct_140a78e30 layout");
static_assert(offsetof(Struct_140a78e30, unk08) == 0x08, "Struct_140a78e30 layout");
static_assert(offsetof(Struct_140a78e30, unk10) == 0x10, "Struct_140a78e30 layout");
static_assert(offsetof(Struct_140a78e30, unk18) == 0x18, "Struct_140a78e30 layout");
static_assert(offsetof(Struct_140a78e30, unk30) == 0x30, "Struct_140a78e30 layout");
static_assert(offsetof(Struct_140a78e30, unk38) == 0x38, "Struct_140a78e30 layout");
