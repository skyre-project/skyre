// Struct_14117f8a0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxFontManager;

struct Struct_14117f8a0 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    void* unk10;                              // 10
    GFxFontManager* unk18;                    // 18
    void* unk20;                              // 20
    void* unk28;                              // 28
    unsigned char _pad_30[0xE0];
    void* unk110;                             // 110
    unsigned char _pad_118[0x210];
    void* unk328;                             // 328
    uint32_t unk330;                          // 330
    unsigned char _pad_334[0x8];
    uint32_t unk33C;                          // 33C
    uint32_t unk340;                          // 340
    unsigned char _pad_344[0xC];
    uint16_t unk350;                          // 350
    uint8_t unk352;                           // 352
    unsigned char _pad_353[0x15];
    uint64_t unk368;                          // 368
    uint8_t unk370;                           // 370
    unsigned char _pad_371[0x7];
};

static_assert(sizeof(Struct_14117f8a0) == 0x378, "Struct_14117f8a0 layout");
static_assert(offsetof(Struct_14117f8a0, unk00) == 0x00, "Struct_14117f8a0 layout");
static_assert(offsetof(Struct_14117f8a0, unk08) == 0x08, "Struct_14117f8a0 layout");
static_assert(offsetof(Struct_14117f8a0, unk10) == 0x10, "Struct_14117f8a0 layout");
static_assert(offsetof(Struct_14117f8a0, unk18) == 0x18, "Struct_14117f8a0 layout");
static_assert(offsetof(Struct_14117f8a0, unk20) == 0x20, "Struct_14117f8a0 layout");
static_assert(offsetof(Struct_14117f8a0, unk28) == 0x28, "Struct_14117f8a0 layout");
static_assert(offsetof(Struct_14117f8a0, unk110) == 0x110, "Struct_14117f8a0 layout");
static_assert(offsetof(Struct_14117f8a0, unk328) == 0x328, "Struct_14117f8a0 layout");
static_assert(offsetof(Struct_14117f8a0, unk330) == 0x330, "Struct_14117f8a0 layout");
static_assert(offsetof(Struct_14117f8a0, unk33C) == 0x33C, "Struct_14117f8a0 layout");
static_assert(offsetof(Struct_14117f8a0, unk340) == 0x340, "Struct_14117f8a0 layout");
static_assert(offsetof(Struct_14117f8a0, unk350) == 0x350, "Struct_14117f8a0 layout");
static_assert(offsetof(Struct_14117f8a0, unk352) == 0x352, "Struct_14117f8a0 layout");
static_assert(offsetof(Struct_14117f8a0, unk368) == 0x368, "Struct_14117f8a0 layout");
static_assert(offsetof(Struct_14117f8a0, unk370) == 0x370, "Struct_14117f8a0 layout");
