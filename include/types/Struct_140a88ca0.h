// Struct_140a88ca0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 4 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140a88ca0 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    uint64_t unk10;                           // 10
    uint64_t unk18;                           // 18
    uint64_t unk20;                           // 20
    unsigned char _pad_28[0x48];
    void* documentBegin;                      // 70  // src: GUESS (confidence: medium) (subtracted from token positions to get their offset)
    void* unk78;                              // 78
    void* unk80;                              // 80
    void* unk88;                              // 88
    void* unk90;                              // 90
    void* unk98;                              // 98
    unsigned char _pad_A0[0x8];
    uint64_t unkA8;                           // A8
    uint64_t unkB0;                           // B0
    uint8_t unkB8;                            // B8
    uint8_t unkB9;                            // B9
    char unkBA;                               // BA
    char unkBB;                               // BB
    char unkBC;                               // BC
    unsigned char _pad_BD[0x3];
};

static_assert(sizeof(Struct_140a88ca0) == 0xC0, "Struct_140a88ca0 layout");
static_assert(offsetof(Struct_140a88ca0, unk08) == 0x08, "Struct_140a88ca0 layout");
static_assert(offsetof(Struct_140a88ca0, unk10) == 0x10, "Struct_140a88ca0 layout");
static_assert(offsetof(Struct_140a88ca0, unk18) == 0x18, "Struct_140a88ca0 layout");
static_assert(offsetof(Struct_140a88ca0, unk20) == 0x20, "Struct_140a88ca0 layout");
static_assert(offsetof(Struct_140a88ca0, documentBegin) == 0x70, "Struct_140a88ca0 layout");
static_assert(offsetof(Struct_140a88ca0, unk78) == 0x78, "Struct_140a88ca0 layout");
static_assert(offsetof(Struct_140a88ca0, unk80) == 0x80, "Struct_140a88ca0 layout");
static_assert(offsetof(Struct_140a88ca0, unk88) == 0x88, "Struct_140a88ca0 layout");
static_assert(offsetof(Struct_140a88ca0, unk90) == 0x90, "Struct_140a88ca0 layout");
static_assert(offsetof(Struct_140a88ca0, unk98) == 0x98, "Struct_140a88ca0 layout");
static_assert(offsetof(Struct_140a88ca0, unkA8) == 0xA8, "Struct_140a88ca0 layout");
static_assert(offsetof(Struct_140a88ca0, unkB0) == 0xB0, "Struct_140a88ca0 layout");
static_assert(offsetof(Struct_140a88ca0, unkB8) == 0xB8, "Struct_140a88ca0 layout");
static_assert(offsetof(Struct_140a88ca0, unkB9) == 0xB9, "Struct_140a88ca0 layout");
static_assert(offsetof(Struct_140a88ca0, unkBA) == 0xBA, "Struct_140a88ca0 layout");
static_assert(offsetof(Struct_140a88ca0, unkBB) == 0xBB, "Struct_140a88ca0 layout");
static_assert(offsetof(Struct_140a88ca0, unkBC) == 0xBC, "Struct_140a88ca0 layout");
