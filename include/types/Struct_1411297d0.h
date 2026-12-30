// Struct_1411297d0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1411297d0 {
    void* parent;                             // 00  // src: GUESS (confidence: medium) (parent node of the tree)
    uint8_t unk08;                            // 08
    unsigned char _pad_9[0x17];
    uint64_t unk20;                           // 20
    unsigned char _pad_28[0x14];
    int32_t unk3C;                            // 3C
    uint16_t unk40;                           // 40
    unsigned char _pad_42[0x2];
    int32_t unk44;                            // 44
    unsigned char _pad_48[0x18];
    int32_t unk60;                            // 60
    unsigned char _pad_64[0x4];
    void* unk68;                              // 68
    unsigned char _pad_70[0x8];
    float unk78;                              // 78
    unsigned char _pad_7C[0x4];
    void* unk80;                              // 80
    void* rightChild;                         // 88  // src: GUESS (confidence: medium) (child for the second side, the first side is set before it)
    int32_t unk90;                            // 90
    unsigned char _pad_94[0x4];
};

static_assert(sizeof(Struct_1411297d0) == 0x98, "Struct_1411297d0 layout");
static_assert(offsetof(Struct_1411297d0, parent) == 0x00, "Struct_1411297d0 layout");
static_assert(offsetof(Struct_1411297d0, unk08) == 0x08, "Struct_1411297d0 layout");
static_assert(offsetof(Struct_1411297d0, unk20) == 0x20, "Struct_1411297d0 layout");
static_assert(offsetof(Struct_1411297d0, unk3C) == 0x3C, "Struct_1411297d0 layout");
static_assert(offsetof(Struct_1411297d0, unk40) == 0x40, "Struct_1411297d0 layout");
static_assert(offsetof(Struct_1411297d0, unk44) == 0x44, "Struct_1411297d0 layout");
static_assert(offsetof(Struct_1411297d0, unk60) == 0x60, "Struct_1411297d0 layout");
static_assert(offsetof(Struct_1411297d0, unk68) == 0x68, "Struct_1411297d0 layout");
static_assert(offsetof(Struct_1411297d0, unk78) == 0x78, "Struct_1411297d0 layout");
static_assert(offsetof(Struct_1411297d0, unk80) == 0x80, "Struct_1411297d0 layout");
static_assert(offsetof(Struct_1411297d0, rightChild) == 0x88, "Struct_1411297d0 layout");
static_assert(offsetof(Struct_1411297d0, unk90) == 0x90, "Struct_1411297d0 layout");
