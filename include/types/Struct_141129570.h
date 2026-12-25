// Struct_141129570 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 4 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_141129570 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
    int32_t unk28;                            // 28
    unsigned char _pad_2C[0x4];
    void* unk30;                              // 30
    int32_t unk38;                            // 38
    unsigned char _pad_3C[0x4];
    void* unk40;                              // 40
    void* unk48;                              // 48
    void* unk50;                              // 50
    void* unk58;                              // 58
    int32_t unk60;                            // 60
    unsigned char _pad_64[0x4];
    void* unk68;                              // 68
    int32_t unk70;                            // 70
    unsigned char _pad_74[0x4];
};

static_assert(sizeof(Struct_141129570) == 0x78, "Struct_141129570 layout");
static_assert(offsetof(Struct_141129570, unk10) == 0x10, "Struct_141129570 layout");
static_assert(offsetof(Struct_141129570, unk18) == 0x18, "Struct_141129570 layout");
static_assert(offsetof(Struct_141129570, unk20) == 0x20, "Struct_141129570 layout");
static_assert(offsetof(Struct_141129570, unk28) == 0x28, "Struct_141129570 layout");
static_assert(offsetof(Struct_141129570, unk30) == 0x30, "Struct_141129570 layout");
static_assert(offsetof(Struct_141129570, unk38) == 0x38, "Struct_141129570 layout");
static_assert(offsetof(Struct_141129570, unk40) == 0x40, "Struct_141129570 layout");
static_assert(offsetof(Struct_141129570, unk48) == 0x48, "Struct_141129570 layout");
static_assert(offsetof(Struct_141129570, unk50) == 0x50, "Struct_141129570 layout");
static_assert(offsetof(Struct_141129570, unk58) == 0x58, "Struct_141129570 layout");
static_assert(offsetof(Struct_141129570, unk60) == 0x60, "Struct_141129570 layout");
static_assert(offsetof(Struct_141129570, unk68) == 0x68, "Struct_141129570 layout");
static_assert(offsetof(Struct_141129570, unk70) == 0x70, "Struct_141129570 layout");
