// Struct_140aff450 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 4 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140aff450 {
    unsigned char _pad_0[0x8];
    int64_t unk08;                            // 08
    int32_t unk10;                            // 10
    int32_t unk14;                            // 14
    unsigned char _pad_18[0x4];
    int32_t variableIndex;                    // 1C  // src: GUESS (confidence: medium) (index of the bound behaviour variable, translated by the id map)
    uint8_t unk20;                            // 20
    char unk21;                               // 21
    char memberType;                          // 22  // src: GUESS (confidence: medium) (type of the bound member, selects how it is converted)
    unsigned char _pad_23[0x1];
    uint8_t unk24;                            // 24
    unsigned char _pad_25[0x3];
};

static_assert(sizeof(Struct_140aff450) == 0x28, "Struct_140aff450 layout");
static_assert(offsetof(Struct_140aff450, unk08) == 0x08, "Struct_140aff450 layout");
static_assert(offsetof(Struct_140aff450, unk10) == 0x10, "Struct_140aff450 layout");
static_assert(offsetof(Struct_140aff450, unk14) == 0x14, "Struct_140aff450 layout");
static_assert(offsetof(Struct_140aff450, variableIndex) == 0x1C, "Struct_140aff450 layout");
static_assert(offsetof(Struct_140aff450, unk20) == 0x20, "Struct_140aff450 layout");
static_assert(offsetof(Struct_140aff450, unk21) == 0x21, "Struct_140aff450 layout");
static_assert(offsetof(Struct_140aff450, memberType) == 0x22, "Struct_140aff450 layout");
static_assert(offsetof(Struct_140aff450, unk24) == 0x24, "Struct_140aff450 layout");
