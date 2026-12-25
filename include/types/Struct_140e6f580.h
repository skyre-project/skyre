// Struct_140e6f580 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e6f580 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x40];
    char unk48;                               // 48
    unsigned char _pad_49[0x1];
    char unk4A;                               // 4A
    unsigned char _pad_4B[0xCD5];
    void* unkD20;                             // D20
    int64_t unkD28;                           // D28
    void* unkD30;                             // D30
    uint32_t unkD38;                          // D38
    unsigned char _pad_D3C[0x4];
    void* unkD40;                             // D40
    int64_t unkD48;                           // D48
    unsigned char _pad_D50[0x8];
    void* unkD58;                             // D58
    void* unkD60;                             // D60
    float unkD68;                             // D68
    float unkD6C;                             // D6C
    uint32_t unkD70;                          // D70
    unsigned char _pad_D74[0x114];
    uint32_t unkE88;                          // E88
    unsigned char _pad_E8C[0x4];
    float unkE90;                             // E90
    float unkE94;                             // E94
};

static_assert(sizeof(Struct_140e6f580) == 0xE98, "Struct_140e6f580 layout");
static_assert(offsetof(Struct_140e6f580, unk00) == 0x00, "Struct_140e6f580 layout");
static_assert(offsetof(Struct_140e6f580, unk48) == 0x48, "Struct_140e6f580 layout");
static_assert(offsetof(Struct_140e6f580, unk4A) == 0x4A, "Struct_140e6f580 layout");
static_assert(offsetof(Struct_140e6f580, unkD20) == 0xD20, "Struct_140e6f580 layout");
static_assert(offsetof(Struct_140e6f580, unkD28) == 0xD28, "Struct_140e6f580 layout");
static_assert(offsetof(Struct_140e6f580, unkD30) == 0xD30, "Struct_140e6f580 layout");
static_assert(offsetof(Struct_140e6f580, unkD38) == 0xD38, "Struct_140e6f580 layout");
static_assert(offsetof(Struct_140e6f580, unkD40) == 0xD40, "Struct_140e6f580 layout");
static_assert(offsetof(Struct_140e6f580, unkD48) == 0xD48, "Struct_140e6f580 layout");
static_assert(offsetof(Struct_140e6f580, unkD58) == 0xD58, "Struct_140e6f580 layout");
static_assert(offsetof(Struct_140e6f580, unkD60) == 0xD60, "Struct_140e6f580 layout");
static_assert(offsetof(Struct_140e6f580, unkD68) == 0xD68, "Struct_140e6f580 layout");
static_assert(offsetof(Struct_140e6f580, unkD6C) == 0xD6C, "Struct_140e6f580 layout");
static_assert(offsetof(Struct_140e6f580, unkD70) == 0xD70, "Struct_140e6f580 layout");
static_assert(offsetof(Struct_140e6f580, unkE88) == 0xE88, "Struct_140e6f580 layout");
static_assert(offsetof(Struct_140e6f580, unkE90) == 0xE90, "Struct_140e6f580 layout");
static_assert(offsetof(Struct_140e6f580, unkE94) == 0xE94, "Struct_140e6f580 layout");
