// Struct_1410d3a50 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1410d3a50 {
    void* unk00;                              // 00
    uint64_t unk08;                           // 08
    unsigned char _pad_10[0x3020];
    float unk3030;                            // 3030
    unsigned char _pad_3034[0xC];
    int16_t unk3040;                          // 3040
    int16_t unk3042;                          // 3042
    int16_t unk3044;                          // 3044
    unsigned char _pad_3046[0x2];
    char unk3048;                             // 3048
    char unk3049;                             // 3049
    char unk304A;                             // 304A
    unsigned char _pad_304B[0x5];
};

static_assert(sizeof(Struct_1410d3a50) == 0x3050, "Struct_1410d3a50 layout");
static_assert(offsetof(Struct_1410d3a50, unk00) == 0x00, "Struct_1410d3a50 layout");
static_assert(offsetof(Struct_1410d3a50, unk08) == 0x08, "Struct_1410d3a50 layout");
static_assert(offsetof(Struct_1410d3a50, unk3030) == 0x3030, "Struct_1410d3a50 layout");
static_assert(offsetof(Struct_1410d3a50, unk3040) == 0x3040, "Struct_1410d3a50 layout");
static_assert(offsetof(Struct_1410d3a50, unk3042) == 0x3042, "Struct_1410d3a50 layout");
static_assert(offsetof(Struct_1410d3a50, unk3044) == 0x3044, "Struct_1410d3a50 layout");
static_assert(offsetof(Struct_1410d3a50, unk3048) == 0x3048, "Struct_1410d3a50 layout");
static_assert(offsetof(Struct_1410d3a50, unk3049) == 0x3049, "Struct_1410d3a50 layout");
static_assert(offsetof(Struct_1410d3a50, unk304A) == 0x304A, "Struct_1410d3a50 layout");
