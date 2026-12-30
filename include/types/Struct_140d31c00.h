// Struct_140d31c00 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 4 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d31c00 {
    void* unk00;                              // 00
    int32_t unk08;                            // 08
    unsigned char _pad_C[0x18];
    uint32_t unk24;                           // 24
    unsigned char _pad_28[0x30];
    uint32_t unk58;                           // 58
    uint32_t unk5C;                           // 5C
    uint32_t unk60;                           // 60
    uint32_t unk64;                           // 64
    uint32_t unk68;                           // 68
    uint32_t unk6C;                           // 6C
    unsigned char _pad_70[0x28];
    void* unk98;                              // 98
    unsigned char _pad_A0[0x30];
    void* nameHandle;                         // D0  // src: GUESS (confidence: medium) (takes over the counted name handle of the old character)
};

static_assert(sizeof(Struct_140d31c00) == 0xD8, "Struct_140d31c00 layout");
static_assert(offsetof(Struct_140d31c00, unk00) == 0x00, "Struct_140d31c00 layout");
static_assert(offsetof(Struct_140d31c00, unk08) == 0x08, "Struct_140d31c00 layout");
static_assert(offsetof(Struct_140d31c00, unk24) == 0x24, "Struct_140d31c00 layout");
static_assert(offsetof(Struct_140d31c00, unk58) == 0x58, "Struct_140d31c00 layout");
static_assert(offsetof(Struct_140d31c00, unk5C) == 0x5C, "Struct_140d31c00 layout");
static_assert(offsetof(Struct_140d31c00, unk60) == 0x60, "Struct_140d31c00 layout");
static_assert(offsetof(Struct_140d31c00, unk64) == 0x64, "Struct_140d31c00 layout");
static_assert(offsetof(Struct_140d31c00, unk68) == 0x68, "Struct_140d31c00 layout");
static_assert(offsetof(Struct_140d31c00, unk6C) == 0x6C, "Struct_140d31c00 layout");
static_assert(offsetof(Struct_140d31c00, unk98) == 0x98, "Struct_140d31c00 layout");
static_assert(offsetof(Struct_140d31c00, nameHandle) == 0xD0, "Struct_140d31c00 layout");
