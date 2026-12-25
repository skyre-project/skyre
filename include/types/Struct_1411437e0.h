// Struct_1411437e0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1411437e0 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x8];
    void* unk10;                              // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
    unsigned char _pad_28[0x10];
    double unk38;                             // 38
    unsigned char _pad_40[0x10];
    uint32_t unk50;                           // 50
    uint32_t unk54;                           // 54
    uint32_t unk58;                           // 58
    unsigned char _pad_5C[0x4];
    uint64_t unk60;                           // 60
    uint32_t unk68;                           // 68
    unsigned char _pad_6C[0x4];
};

static_assert(sizeof(Struct_1411437e0) == 0x70, "Struct_1411437e0 layout");
static_assert(offsetof(Struct_1411437e0, unk00) == 0x00, "Struct_1411437e0 layout");
static_assert(offsetof(Struct_1411437e0, unk10) == 0x10, "Struct_1411437e0 layout");
static_assert(offsetof(Struct_1411437e0, unk18) == 0x18, "Struct_1411437e0 layout");
static_assert(offsetof(Struct_1411437e0, unk20) == 0x20, "Struct_1411437e0 layout");
static_assert(offsetof(Struct_1411437e0, unk38) == 0x38, "Struct_1411437e0 layout");
static_assert(offsetof(Struct_1411437e0, unk50) == 0x50, "Struct_1411437e0 layout");
static_assert(offsetof(Struct_1411437e0, unk54) == 0x54, "Struct_1411437e0 layout");
static_assert(offsetof(Struct_1411437e0, unk58) == 0x58, "Struct_1411437e0 layout");
static_assert(offsetof(Struct_1411437e0, unk60) == 0x60, "Struct_1411437e0 layout");
static_assert(offsetof(Struct_1411437e0, unk68) == 0x68, "Struct_1411437e0 layout");
