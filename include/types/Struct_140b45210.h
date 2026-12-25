// Struct_140b45210 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140b45210 {
    unsigned char _pad_0[0x20];
    int32_t unk20;                            // 20
    unsigned char _pad_24[0x3C];
    char unk60;                               // 60
    unsigned char _pad_61[0x7];
    void* unk68;                              // 68
    int32_t unk70;                            // 70
    int32_t unk74;                            // 74
};

static_assert(sizeof(Struct_140b45210) == 0x78, "Struct_140b45210 layout");
static_assert(offsetof(Struct_140b45210, unk20) == 0x20, "Struct_140b45210 layout");
static_assert(offsetof(Struct_140b45210, unk60) == 0x60, "Struct_140b45210 layout");
static_assert(offsetof(Struct_140b45210, unk68) == 0x68, "Struct_140b45210 layout");
static_assert(offsetof(Struct_140b45210, unk70) == 0x70, "Struct_140b45210 layout");
static_assert(offsetof(Struct_140b45210, unk74) == 0x74, "Struct_140b45210 layout");
