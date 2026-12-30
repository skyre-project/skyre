// Struct_14112c2d0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 7 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_14112c2d0 {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18
    void* codeGenerator;                      // 20  // src: GUESS (confidence: medium) (object that receives the generated commands)
    unsigned char _pad_28[0x8];
    int32_t unk30;                            // 30
    unsigned char _pad_34[0x8];
    int32_t unk3C;                            // 3C
    int32_t unk40;                            // 40
    unsigned char _pad_44[0x4C];
    int32_t unk90;                            // 90
    char unk94;                               // 94
    unsigned char _pad_95[0x3];
};

static_assert(sizeof(Struct_14112c2d0) == 0x98, "Struct_14112c2d0 layout");
static_assert(offsetof(Struct_14112c2d0, unk18) == 0x18, "Struct_14112c2d0 layout");
static_assert(offsetof(Struct_14112c2d0, codeGenerator) == 0x20, "Struct_14112c2d0 layout");
static_assert(offsetof(Struct_14112c2d0, unk30) == 0x30, "Struct_14112c2d0 layout");
static_assert(offsetof(Struct_14112c2d0, unk3C) == 0x3C, "Struct_14112c2d0 layout");
static_assert(offsetof(Struct_14112c2d0, unk40) == 0x40, "Struct_14112c2d0 layout");
static_assert(offsetof(Struct_14112c2d0, unk90) == 0x90, "Struct_14112c2d0 layout");
static_assert(offsetof(Struct_14112c2d0, unk94) == 0x94, "Struct_14112c2d0 layout");
