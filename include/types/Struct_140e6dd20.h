// Struct_140e6dd20 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e6dd20 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    unsigned char _pad_18[0x8];
    void* unk20;                              // 20
    unsigned char _pad_28[0x30];
    void* unk58;                              // 58
    uint64_t unk60;                           // 60
    uint32_t unk68;                           // 68
    unsigned char _pad_6C[0x4];
    uint64_t unk70;                           // 70
    unsigned char _pad_78[0x8];
    void* unk80;                              // 80
    void* unk88;                              // 88
    unsigned char _pad_90[0xC90];
    void* unkD20;                             // D20
    void* unkD28;                             // D28
    uint64_t unkD30;                          // D30
    uint32_t unkD38;                          // D38
    unsigned char _pad_D3C[0x4];
    void* unkD40;                             // D40
    unsigned char _pad_D48[0x10];
    void* unkD58;                             // D58
    void* unkD60;                             // D60
};

static_assert(sizeof(Struct_140e6dd20) == 0xD68, "Struct_140e6dd20 layout");
static_assert(offsetof(Struct_140e6dd20, unk10) == 0x10, "Struct_140e6dd20 layout");
static_assert(offsetof(Struct_140e6dd20, unk20) == 0x20, "Struct_140e6dd20 layout");
static_assert(offsetof(Struct_140e6dd20, unk58) == 0x58, "Struct_140e6dd20 layout");
static_assert(offsetof(Struct_140e6dd20, unk60) == 0x60, "Struct_140e6dd20 layout");
static_assert(offsetof(Struct_140e6dd20, unk68) == 0x68, "Struct_140e6dd20 layout");
static_assert(offsetof(Struct_140e6dd20, unk70) == 0x70, "Struct_140e6dd20 layout");
static_assert(offsetof(Struct_140e6dd20, unk80) == 0x80, "Struct_140e6dd20 layout");
static_assert(offsetof(Struct_140e6dd20, unk88) == 0x88, "Struct_140e6dd20 layout");
static_assert(offsetof(Struct_140e6dd20, unkD20) == 0xD20, "Struct_140e6dd20 layout");
static_assert(offsetof(Struct_140e6dd20, unkD28) == 0xD28, "Struct_140e6dd20 layout");
static_assert(offsetof(Struct_140e6dd20, unkD30) == 0xD30, "Struct_140e6dd20 layout");
static_assert(offsetof(Struct_140e6dd20, unkD38) == 0xD38, "Struct_140e6dd20 layout");
static_assert(offsetof(Struct_140e6dd20, unkD40) == 0xD40, "Struct_140e6dd20 layout");
static_assert(offsetof(Struct_140e6dd20, unkD58) == 0xD58, "Struct_140e6dd20 layout");
static_assert(offsetof(Struct_140e6dd20, unkD60) == 0xD60, "Struct_140e6dd20 layout");
