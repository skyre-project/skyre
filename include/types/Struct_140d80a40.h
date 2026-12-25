// Struct_140d80a40 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 5 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d80a40 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
    uint32_t unk28;                           // 28
    unsigned char _pad_2C[0xAC];
    uint32_t unkD8;                           // D8
    unsigned char _pad_DC[0x4];
    void* unkE0;                              // E0
    uint32_t unkE8;                           // E8
    uint32_t unkEC;                           // EC
};

static_assert(sizeof(Struct_140d80a40) == 0xF0, "Struct_140d80a40 layout");
static_assert(offsetof(Struct_140d80a40, unk10) == 0x10, "Struct_140d80a40 layout");
static_assert(offsetof(Struct_140d80a40, unk18) == 0x18, "Struct_140d80a40 layout");
static_assert(offsetof(Struct_140d80a40, unk20) == 0x20, "Struct_140d80a40 layout");
static_assert(offsetof(Struct_140d80a40, unk28) == 0x28, "Struct_140d80a40 layout");
static_assert(offsetof(Struct_140d80a40, unkD8) == 0xD8, "Struct_140d80a40 layout");
static_assert(offsetof(Struct_140d80a40, unkE0) == 0xE0, "Struct_140d80a40 layout");
static_assert(offsetof(Struct_140d80a40, unkE8) == 0xE8, "Struct_140d80a40 layout");
static_assert(offsetof(Struct_140d80a40, unkEC) == 0xEC, "Struct_140d80a40 layout");
