// Struct_140812370 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140812370 {
    uint8_t coverHeight;                      // 00  std::uint8_t  // src: GUESS (confidence: medium) (compared with the cover height of the probe)
    unsigned char _pad_1[0x2];
    char unk03;                               // 03
    unsigned char _pad_4[0x4];
    void* unk08;                              // 08
    unsigned char _pad_10[0x10];
    uint32_t unk20;                           // 20  std::uint32_t
    float startX;                             // 24  // src: GUESS (confidence: medium) (first component of the start point of the edge)
    float unk28;                              // 28
    float startZ;                             // 2C  // src: GUESS (confidence: medium) (height of the start point of the edge)
    float endX;                               // 30  // src: GUESS (confidence: medium) (first component of the end point of the edge)
    float unk34;                              // 34
    float unk38;                              // 38
    float unk3C;                              // 3C
    float unk40;                              // 40
    float unk44;                              // 44
    float unk48;                              // 48
    float unk4C;                              // 4C
    float unk50;                              // 50
    float unk54;                              // 54
};

static_assert(sizeof(Struct_140812370) == 0x58, "Struct_140812370 layout");
static_assert(offsetof(Struct_140812370, coverHeight) == 0x00, "Struct_140812370 layout");
static_assert(offsetof(Struct_140812370, unk03) == 0x03, "Struct_140812370 layout");
static_assert(offsetof(Struct_140812370, unk08) == 0x08, "Struct_140812370 layout");
static_assert(offsetof(Struct_140812370, unk20) == 0x20, "Struct_140812370 layout");
static_assert(offsetof(Struct_140812370, startX) == 0x24, "Struct_140812370 layout");
static_assert(offsetof(Struct_140812370, unk28) == 0x28, "Struct_140812370 layout");
static_assert(offsetof(Struct_140812370, startZ) == 0x2C, "Struct_140812370 layout");
static_assert(offsetof(Struct_140812370, endX) == 0x30, "Struct_140812370 layout");
static_assert(offsetof(Struct_140812370, unk34) == 0x34, "Struct_140812370 layout");
static_assert(offsetof(Struct_140812370, unk38) == 0x38, "Struct_140812370 layout");
static_assert(offsetof(Struct_140812370, unk3C) == 0x3C, "Struct_140812370 layout");
static_assert(offsetof(Struct_140812370, unk40) == 0x40, "Struct_140812370 layout");
static_assert(offsetof(Struct_140812370, unk44) == 0x44, "Struct_140812370 layout");
static_assert(offsetof(Struct_140812370, unk48) == 0x48, "Struct_140812370 layout");
static_assert(offsetof(Struct_140812370, unk4C) == 0x4C, "Struct_140812370 layout");
static_assert(offsetof(Struct_140812370, unk50) == 0x50, "Struct_140812370 layout");
static_assert(offsetof(Struct_140812370, unk54) == 0x54, "Struct_140812370 layout");
