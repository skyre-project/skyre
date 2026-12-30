// Struct_140a7c090 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140a7c090 {
    int64_t unk00;                            // 00
    int64_t blocks;                           // 08  // src: GUESS (confidence: medium) (table of pointers, each freed, then the table itself)
    int64_t blockCount;                       // 10  // src: GUESS (confidence: medium) (number of pointers in the table, times eight is its size)
    int64_t unk18;                            // 18
    int64_t unk20;                            // 20
    void* unk28;                              // 28
    unsigned char _pad_30[0x20];
    void* unk50;                              // 50
    unsigned char _pad_58[0x8];
    uint64_t unk60;                           // 60
    uint64_t unk68;                           // 68
    unsigned char _pad_70[0x28];
    void* unk98;                              // 98
    unsigned char _pad_A0[0x8];
    uint64_t unkA8;                           // A8
    uint64_t unkB0;                           // B0
};

static_assert(sizeof(Struct_140a7c090) == 0xB8, "Struct_140a7c090 layout");
static_assert(offsetof(Struct_140a7c090, unk00) == 0x00, "Struct_140a7c090 layout");
static_assert(offsetof(Struct_140a7c090, blocks) == 0x08, "Struct_140a7c090 layout");
static_assert(offsetof(Struct_140a7c090, blockCount) == 0x10, "Struct_140a7c090 layout");
static_assert(offsetof(Struct_140a7c090, unk18) == 0x18, "Struct_140a7c090 layout");
static_assert(offsetof(Struct_140a7c090, unk20) == 0x20, "Struct_140a7c090 layout");
static_assert(offsetof(Struct_140a7c090, unk28) == 0x28, "Struct_140a7c090 layout");
static_assert(offsetof(Struct_140a7c090, unk50) == 0x50, "Struct_140a7c090 layout");
static_assert(offsetof(Struct_140a7c090, unk60) == 0x60, "Struct_140a7c090 layout");
static_assert(offsetof(Struct_140a7c090, unk68) == 0x68, "Struct_140a7c090 layout");
static_assert(offsetof(Struct_140a7c090, unk98) == 0x98, "Struct_140a7c090 layout");
static_assert(offsetof(Struct_140a7c090, unkA8) == 0xA8, "Struct_140a7c090 layout");
static_assert(offsetof(Struct_140a7c090, unkB0) == 0xB0, "Struct_140a7c090 layout");
