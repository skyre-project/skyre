// Struct_140570af0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140570af0 {
    unsigned char _pad_0[0x50];
    void* unk50;                              // 50
    uint32_t unk58;                           // 58
    unsigned char _pad_5C[0x4];
    void* unk60;                              // 60
    unsigned char _pad_68[0x30];
    void* unk98;                              // 98
    uint32_t unkA0;                           // A0
    unsigned char _pad_A4[0x4];
    void* unkA8;                              // A8
    unsigned char _pad_B0[0x30];
    void* unkE0;                              // E0
};

static_assert(sizeof(Struct_140570af0) == 0xE8, "Struct_140570af0 layout");
static_assert(offsetof(Struct_140570af0, unk50) == 0x50, "Struct_140570af0 layout");
static_assert(offsetof(Struct_140570af0, unk58) == 0x58, "Struct_140570af0 layout");
static_assert(offsetof(Struct_140570af0, unk60) == 0x60, "Struct_140570af0 layout");
static_assert(offsetof(Struct_140570af0, unk98) == 0x98, "Struct_140570af0 layout");
static_assert(offsetof(Struct_140570af0, unkA0) == 0xA0, "Struct_140570af0 layout");
static_assert(offsetof(Struct_140570af0, unkA8) == 0xA8, "Struct_140570af0 layout");
static_assert(offsetof(Struct_140570af0, unkE0) == 0xE0, "Struct_140570af0 layout");
