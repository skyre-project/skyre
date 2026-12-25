// Struct_140c056d0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140c056d0 {
    char unk00;                               // 00
    char unk01;                               // 01
    unsigned char _pad_2[0x1];
    char unk03;                               // 03
    int16_t unk04;                            // 04
    int16_t unk06;                            // 06
    int64_t unk08;                            // 08
    char unk10;                               // 10
    unsigned char _pad_11[0x1];
    char unk12;                               // 12
    unsigned char _pad_13[0x5];
    int64_t unk18;                            // 18
    int64_t unk20;                            // 20
    int32_t unk28;                            // 28
    unsigned char _pad_2C[0x4];
};

static_assert(sizeof(Struct_140c056d0) == 0x30, "Struct_140c056d0 layout");
static_assert(offsetof(Struct_140c056d0, unk00) == 0x00, "Struct_140c056d0 layout");
static_assert(offsetof(Struct_140c056d0, unk01) == 0x01, "Struct_140c056d0 layout");
static_assert(offsetof(Struct_140c056d0, unk03) == 0x03, "Struct_140c056d0 layout");
static_assert(offsetof(Struct_140c056d0, unk04) == 0x04, "Struct_140c056d0 layout");
static_assert(offsetof(Struct_140c056d0, unk06) == 0x06, "Struct_140c056d0 layout");
static_assert(offsetof(Struct_140c056d0, unk08) == 0x08, "Struct_140c056d0 layout");
static_assert(offsetof(Struct_140c056d0, unk10) == 0x10, "Struct_140c056d0 layout");
static_assert(offsetof(Struct_140c056d0, unk12) == 0x12, "Struct_140c056d0 layout");
static_assert(offsetof(Struct_140c056d0, unk18) == 0x18, "Struct_140c056d0 layout");
static_assert(offsetof(Struct_140c056d0, unk20) == 0x20, "Struct_140c056d0 layout");
static_assert(offsetof(Struct_140c056d0, unk28) == 0x28, "Struct_140c056d0 layout");
