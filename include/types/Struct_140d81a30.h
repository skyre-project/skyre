// Struct_140d81a30 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d81a30 {
    unsigned char _pad_0[0x50];
    uint32_t unk50;                           // 50
    unsigned char _pad_54[0x14];
    float unk68;                              // 68
    uint32_t unk6C;                           // 6C
    unsigned char _pad_70[0x64];
    int32_t unkD4;                            // D4
    int32_t unkD8;                            // D8
    char unkDC;                               // DC
    unsigned char _pad_DD[0x3];
    int32_t unkE0;                            // E0
    unsigned char _pad_E4[0x4];
    void* unkE8;                              // E8
    void* unkF0;                              // F0
    void* unkF8;                              // F8
};

static_assert(sizeof(Struct_140d81a30) == 0x100, "Struct_140d81a30 layout");
static_assert(offsetof(Struct_140d81a30, unk50) == 0x50, "Struct_140d81a30 layout");
static_assert(offsetof(Struct_140d81a30, unk68) == 0x68, "Struct_140d81a30 layout");
static_assert(offsetof(Struct_140d81a30, unk6C) == 0x6C, "Struct_140d81a30 layout");
static_assert(offsetof(Struct_140d81a30, unkD4) == 0xD4, "Struct_140d81a30 layout");
static_assert(offsetof(Struct_140d81a30, unkD8) == 0xD8, "Struct_140d81a30 layout");
static_assert(offsetof(Struct_140d81a30, unkDC) == 0xDC, "Struct_140d81a30 layout");
static_assert(offsetof(Struct_140d81a30, unkE0) == 0xE0, "Struct_140d81a30 layout");
static_assert(offsetof(Struct_140d81a30, unkE8) == 0xE8, "Struct_140d81a30 layout");
static_assert(offsetof(Struct_140d81a30, unkF0) == 0xF0, "Struct_140d81a30 layout");
static_assert(offsetof(Struct_140d81a30, unkF8) == 0xF8, "Struct_140d81a30 layout");
