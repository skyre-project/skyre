// Struct_140b7d010 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140b7d010 {
    uint16_t unk00;                           // 00
    uint16_t unk02;                           // 02
    uint16_t unk04;                           // 04
    uint16_t unk06;                           // 06
    uint8_t unk08;                            // 08
    uint8_t unk09;                            // 09
    uint8_t unk0A;                            // 0A
    unsigned char _pad_B[0x1];
    int16_t unk0C;                            // 0C
    unsigned char _pad_E[0x2];
    uint16_t unk10;                           // 10
    uint16_t unk12;                           // 12
    uint32_t unk14;                           // 14
    uint16_t unk18;                           // 18
    uint16_t unk1A;                           // 1A
    unsigned char _pad_1C[0x10];
    uint32_t unk2C;                           // 2C
};

static_assert(sizeof(Struct_140b7d010) == 0x30, "Struct_140b7d010 layout");
static_assert(offsetof(Struct_140b7d010, unk00) == 0x00, "Struct_140b7d010 layout");
static_assert(offsetof(Struct_140b7d010, unk02) == 0x02, "Struct_140b7d010 layout");
static_assert(offsetof(Struct_140b7d010, unk04) == 0x04, "Struct_140b7d010 layout");
static_assert(offsetof(Struct_140b7d010, unk06) == 0x06, "Struct_140b7d010 layout");
static_assert(offsetof(Struct_140b7d010, unk08) == 0x08, "Struct_140b7d010 layout");
static_assert(offsetof(Struct_140b7d010, unk09) == 0x09, "Struct_140b7d010 layout");
static_assert(offsetof(Struct_140b7d010, unk0A) == 0x0A, "Struct_140b7d010 layout");
static_assert(offsetof(Struct_140b7d010, unk0C) == 0x0C, "Struct_140b7d010 layout");
static_assert(offsetof(Struct_140b7d010, unk10) == 0x10, "Struct_140b7d010 layout");
static_assert(offsetof(Struct_140b7d010, unk12) == 0x12, "Struct_140b7d010 layout");
static_assert(offsetof(Struct_140b7d010, unk14) == 0x14, "Struct_140b7d010 layout");
static_assert(offsetof(Struct_140b7d010, unk18) == 0x18, "Struct_140b7d010 layout");
static_assert(offsetof(Struct_140b7d010, unk1A) == 0x1A, "Struct_140b7d010 layout");
static_assert(offsetof(Struct_140b7d010, unk2C) == 0x2C, "Struct_140b7d010 layout");
