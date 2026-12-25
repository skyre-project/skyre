// Struct_14112c260 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 5 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_14112c260 {
    unsigned char _pad_0[0x8];
    uint8_t unk08;                            // 08
    unsigned char _pad_9[0x33];
    uint8_t unk3C;                            // 3C
    unsigned char _pad_3D[0x1];
    uint8_t unk3E;                            // 3E
    unsigned char _pad_3F[0x21];
    int32_t unk60;                            // 60
    unsigned char _pad_64[0x4];
    void* unk68;                              // 68
    unsigned char _pad_70[0x10];
    void* unk80;                              // 80
    void* unk88;                              // 88
};

static_assert(sizeof(Struct_14112c260) == 0x90, "Struct_14112c260 layout");
static_assert(offsetof(Struct_14112c260, unk08) == 0x08, "Struct_14112c260 layout");
static_assert(offsetof(Struct_14112c260, unk3C) == 0x3C, "Struct_14112c260 layout");
static_assert(offsetof(Struct_14112c260, unk3E) == 0x3E, "Struct_14112c260 layout");
static_assert(offsetof(Struct_14112c260, unk60) == 0x60, "Struct_14112c260 layout");
static_assert(offsetof(Struct_14112c260, unk68) == 0x68, "Struct_14112c260 layout");
static_assert(offsetof(Struct_14112c260, unk80) == 0x80, "Struct_14112c260 layout");
static_assert(offsetof(Struct_14112c260, unk88) == 0x88, "Struct_14112c260 layout");
