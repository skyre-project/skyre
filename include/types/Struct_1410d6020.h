// Struct_1410d6020 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1410d6020 {
    unsigned char _pad_0[0xC8];
    void* unkC8;                              // C8
    unsigned char _pad_D0[0x20];
    int32_t unkF0;                            // F0
    int32_t unkF4;                            // F4
    int32_t unkF8;                            // F8
    unsigned char _pad_FC[0x4];
    uint8_t unk100;                           // 100
    unsigned char _pad_101[0xF];
    int32_t unk110;                           // 110
    unsigned char _pad_114[0x4];
};

static_assert(sizeof(Struct_1410d6020) == 0x118, "Struct_1410d6020 layout");
static_assert(offsetof(Struct_1410d6020, unkC8) == 0xC8, "Struct_1410d6020 layout");
static_assert(offsetof(Struct_1410d6020, unkF0) == 0xF0, "Struct_1410d6020 layout");
static_assert(offsetof(Struct_1410d6020, unkF4) == 0xF4, "Struct_1410d6020 layout");
static_assert(offsetof(Struct_1410d6020, unkF8) == 0xF8, "Struct_1410d6020 layout");
static_assert(offsetof(Struct_1410d6020, unk100) == 0x100, "Struct_1410d6020 layout");
static_assert(offsetof(Struct_1410d6020, unk110) == 0x110, "Struct_1410d6020 layout");
