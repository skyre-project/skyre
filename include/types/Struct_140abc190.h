// Struct_140abc190 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140abc190 {
    uint64_t unk00;                           // 00
    uint64_t elementSize;                     // 08  // src: GUESS (confidence: medium) (divides free bytes into elements and scales the block range)
    unsigned char _pad_10[0x8];
    void* unk18;                              // 18
    void* unk20;                              // 20
    unsigned char _pad_28[0x8];
    uint64_t unk30;                           // 30
    unsigned char _pad_38[0x28];
    uint64_t unk60;                           // 60
    uint64_t unk68;                           // 68
};

static_assert(sizeof(Struct_140abc190) == 0x70, "Struct_140abc190 layout");
static_assert(offsetof(Struct_140abc190, unk00) == 0x00, "Struct_140abc190 layout");
static_assert(offsetof(Struct_140abc190, elementSize) == 0x08, "Struct_140abc190 layout");
static_assert(offsetof(Struct_140abc190, unk18) == 0x18, "Struct_140abc190 layout");
static_assert(offsetof(Struct_140abc190, unk20) == 0x20, "Struct_140abc190 layout");
static_assert(offsetof(Struct_140abc190, unk30) == 0x30, "Struct_140abc190 layout");
static_assert(offsetof(Struct_140abc190, unk60) == 0x60, "Struct_140abc190 layout");
static_assert(offsetof(Struct_140abc190, unk68) == 0x68, "Struct_140abc190 layout");
