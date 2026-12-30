// Struct_140d8d660 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d8d660 {
    unsigned char _pad_0[0x30];
    uint16_t unk30;                           // 30
    unsigned char _pad_32[0x1A];
    int32_t unk4C;                            // 4C
    unsigned char _pad_50[0x18];
    uint64_t unk68;                           // 68
    uint16_t textFieldFlags;                  // 70  // src: GUESS (confidence: medium) (flag bits of the text field definition)
    unsigned char _pad_72[0x2];
    int32_t unk74;                            // 74
};

static_assert(sizeof(Struct_140d8d660) == 0x78, "Struct_140d8d660 layout");
static_assert(offsetof(Struct_140d8d660, unk30) == 0x30, "Struct_140d8d660 layout");
static_assert(offsetof(Struct_140d8d660, unk4C) == 0x4C, "Struct_140d8d660 layout");
static_assert(offsetof(Struct_140d8d660, unk68) == 0x68, "Struct_140d8d660 layout");
static_assert(offsetof(Struct_140d8d660, textFieldFlags) == 0x70, "Struct_140d8d660 layout");
static_assert(offsetof(Struct_140d8d660, unk74) == 0x74, "Struct_140d8d660 layout");
