// Struct_140a848d0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 7 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140a848d0 {
    unsigned char _pad_0[0x8];
    void* nodeBlocks;                         // 08  // src: GUESS (confidence: medium) (block table of the value stack, blocks allocated on demand)
    uint64_t blockTableSize;                  // 10  // src: GUESS (confidence: medium) (size of the block table, minus one is its mask)
    uint64_t firstNodeOffset;                 // 18  // src: GUESS (confidence: medium) (start position in the value stack, zero when empty)
    uint64_t nodeCount;                       // 20  // src: GUESS (confidence: medium) (number of values on the stack, lowered after each read)
    void* unk28;                              // 28
    unsigned char _pad_30[0x10];
    uint64_t unk40;                           // 40
    uint64_t unk48;                           // 48
    unsigned char _pad_50[0x20];
    void* unk70;                              // 70
    void* textEnd;                            // 78  // src: GUESS (confidence: medium) (end of the text, limit for the read position)
    void* cursor;                             // 80  // src: GUESS (confidence: medium) (current read position, stored back while skipping blanks)
    void* unk88;                              // 88
    void* unk90;                              // 90
    void* unk98;                              // 98
    unsigned char _pad_A0[0x8];
    uint64_t unkA8;                           // A8
    uint64_t unkB0;                           // B0
    int32_t unkB8;                            // B8
    char unkBC;                               // BC
    char unkBD;                               // BD
    char unkBE;                               // BE
    char unkBF;                               // BF
    unsigned char _pad_C0[0x1];
    char unkC1;                               // C1
    char unkC2;                               // C2
    unsigned char _pad_C3[0x1];
    int32_t unkC4;                            // C4
    char unkC8;                               // C8
    unsigned char _pad_C9[0x7];
};

static_assert(sizeof(Struct_140a848d0) == 0xD0, "Struct_140a848d0 layout");
static_assert(offsetof(Struct_140a848d0, nodeBlocks) == 0x08, "Struct_140a848d0 layout");
static_assert(offsetof(Struct_140a848d0, blockTableSize) == 0x10, "Struct_140a848d0 layout");
static_assert(offsetof(Struct_140a848d0, firstNodeOffset) == 0x18, "Struct_140a848d0 layout");
static_assert(offsetof(Struct_140a848d0, nodeCount) == 0x20, "Struct_140a848d0 layout");
static_assert(offsetof(Struct_140a848d0, unk28) == 0x28, "Struct_140a848d0 layout");
static_assert(offsetof(Struct_140a848d0, unk40) == 0x40, "Struct_140a848d0 layout");
static_assert(offsetof(Struct_140a848d0, unk48) == 0x48, "Struct_140a848d0 layout");
static_assert(offsetof(Struct_140a848d0, unk70) == 0x70, "Struct_140a848d0 layout");
static_assert(offsetof(Struct_140a848d0, textEnd) == 0x78, "Struct_140a848d0 layout");
static_assert(offsetof(Struct_140a848d0, cursor) == 0x80, "Struct_140a848d0 layout");
static_assert(offsetof(Struct_140a848d0, unk88) == 0x88, "Struct_140a848d0 layout");
static_assert(offsetof(Struct_140a848d0, unk90) == 0x90, "Struct_140a848d0 layout");
static_assert(offsetof(Struct_140a848d0, unk98) == 0x98, "Struct_140a848d0 layout");
static_assert(offsetof(Struct_140a848d0, unkA8) == 0xA8, "Struct_140a848d0 layout");
static_assert(offsetof(Struct_140a848d0, unkB0) == 0xB0, "Struct_140a848d0 layout");
static_assert(offsetof(Struct_140a848d0, unkB8) == 0xB8, "Struct_140a848d0 layout");
static_assert(offsetof(Struct_140a848d0, unkBC) == 0xBC, "Struct_140a848d0 layout");
static_assert(offsetof(Struct_140a848d0, unkBD) == 0xBD, "Struct_140a848d0 layout");
static_assert(offsetof(Struct_140a848d0, unkBE) == 0xBE, "Struct_140a848d0 layout");
static_assert(offsetof(Struct_140a848d0, unkBF) == 0xBF, "Struct_140a848d0 layout");
static_assert(offsetof(Struct_140a848d0, unkC1) == 0xC1, "Struct_140a848d0 layout");
static_assert(offsetof(Struct_140a848d0, unkC2) == 0xC2, "Struct_140a848d0 layout");
static_assert(offsetof(Struct_140a848d0, unkC4) == 0xC4, "Struct_140a848d0 layout");
static_assert(offsetof(Struct_140a848d0, unkC8) == 0xC8, "Struct_140a848d0 layout");
