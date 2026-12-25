// Struct_140c86710 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140c86710 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    unsigned char _pad_10[0x3020];
    float unk3030;                            // 3030
    unsigned char _pad_3034[0x14];
    uint8_t unk3048;                          // 3048
    uint8_t unk3049;                          // 3049
    uint8_t unk304A;                          // 304A
    unsigned char _pad_304B[0x5];
};

static_assert(sizeof(Struct_140c86710) == 0x3050, "Struct_140c86710 layout");
static_assert(offsetof(Struct_140c86710, unk00) == 0x00, "Struct_140c86710 layout");
static_assert(offsetof(Struct_140c86710, unk08) == 0x08, "Struct_140c86710 layout");
static_assert(offsetof(Struct_140c86710, unk3030) == 0x3030, "Struct_140c86710 layout");
static_assert(offsetof(Struct_140c86710, unk3048) == 0x3048, "Struct_140c86710 layout");
static_assert(offsetof(Struct_140c86710, unk3049) == 0x3049, "Struct_140c86710 layout");
static_assert(offsetof(Struct_140c86710, unk304A) == 0x304A, "Struct_140c86710 layout");
