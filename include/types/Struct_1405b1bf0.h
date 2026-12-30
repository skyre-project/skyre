// Struct_1405b1bf0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1405b1bf0 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    unsigned char _pad_10[0x28];
    void* unk38;                              // 38
    unsigned char _pad_40[0x58];
    uint32_t unk98;                           // 98
    unsigned char _pad_9C[0x4C];
    void* name;                               // E8  // src: GUESS (confidence: low) (text that identifies the mod entry in the menu)
    unsigned char _pad_F0[0x13];
    bool unk103;                              // 103
    unsigned char _pad_104[0x34];
    uint64_t fileSize;                        // 138  // src: GUESS (confidence: medium) (shown as the file size, split in two halves)
    unsigned char _pad_140[0x14];
    float unk154;                             // 154
    uint64_t unk158;                          // 158
    uint64_t unk160;                          // 160
    uint64_t unk168;                          // 168
};

static_assert(sizeof(Struct_1405b1bf0) == 0x170, "Struct_1405b1bf0 layout");
static_assert(offsetof(Struct_1405b1bf0, unk08) == 0x08, "Struct_1405b1bf0 layout");
static_assert(offsetof(Struct_1405b1bf0, unk38) == 0x38, "Struct_1405b1bf0 layout");
static_assert(offsetof(Struct_1405b1bf0, unk98) == 0x98, "Struct_1405b1bf0 layout");
static_assert(offsetof(Struct_1405b1bf0, name) == 0xE8, "Struct_1405b1bf0 layout");
static_assert(offsetof(Struct_1405b1bf0, unk103) == 0x103, "Struct_1405b1bf0 layout");
static_assert(offsetof(Struct_1405b1bf0, fileSize) == 0x138, "Struct_1405b1bf0 layout");
static_assert(offsetof(Struct_1405b1bf0, unk154) == 0x154, "Struct_1405b1bf0 layout");
static_assert(offsetof(Struct_1405b1bf0, unk158) == 0x158, "Struct_1405b1bf0 layout");
static_assert(offsetof(Struct_1405b1bf0, unk160) == 0x160, "Struct_1405b1bf0 layout");
static_assert(offsetof(Struct_1405b1bf0, unk168) == 0x168, "Struct_1405b1bf0 layout");
