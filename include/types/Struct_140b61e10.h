// Struct_140b61e10 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140b61e10 {
    unsigned char _pad_0[0x2E];
    uint16_t unk2E;                           // 2E
    unsigned char _pad_30[0x1];
    char unk31;                               // 31
    char unk32;                               // 32
    unsigned char _pad_33[0x2D];
    void* unk60;                              // 60
    uint32_t unk68;                           // 68
    unsigned char _pad_6C[0x4];
};

static_assert(sizeof(Struct_140b61e10) == 0x70, "Struct_140b61e10 layout");
static_assert(offsetof(Struct_140b61e10, unk2E) == 0x2E, "Struct_140b61e10 layout");
static_assert(offsetof(Struct_140b61e10, unk31) == 0x31, "Struct_140b61e10 layout");
static_assert(offsetof(Struct_140b61e10, unk32) == 0x32, "Struct_140b61e10 layout");
static_assert(offsetof(Struct_140b61e10, unk60) == 0x60, "Struct_140b61e10 layout");
static_assert(offsetof(Struct_140b61e10, unk68) == 0x68, "Struct_140b61e10 layout");
