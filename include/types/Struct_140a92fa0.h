// Struct_140a92fa0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140a92fa0 {
    unsigned char _pad_0[0x8];
    void* outputStream;                       // 08  // src: GUESS (confidence: medium) (characters and line breaks are written to it)
    unsigned char _pad_10[0x18];
    void* indentText;                         // 28  // src: GUESS (confidence: medium) (string written after a line break before a comment)
    unsigned char _pad_30[0x8];
    uint64_t unk38;                           // 38
    uint64_t unk40;                           // 40
    unsigned char _pad_48[0x18];
    void* unk60;                              // 60
    unsigned char _pad_68[0x8];
    int32_t unk70;                            // 70
    unsigned char _pad_74[0x64];
    uint8_t unkD8;                            // D8
    unsigned char _pad_D9[0x7];
};

static_assert(sizeof(Struct_140a92fa0) == 0xE0, "Struct_140a92fa0 layout");
static_assert(offsetof(Struct_140a92fa0, outputStream) == 0x08, "Struct_140a92fa0 layout");
static_assert(offsetof(Struct_140a92fa0, indentText) == 0x28, "Struct_140a92fa0 layout");
static_assert(offsetof(Struct_140a92fa0, unk38) == 0x38, "Struct_140a92fa0 layout");
static_assert(offsetof(Struct_140a92fa0, unk40) == 0x40, "Struct_140a92fa0 layout");
static_assert(offsetof(Struct_140a92fa0, unk60) == 0x60, "Struct_140a92fa0 layout");
static_assert(offsetof(Struct_140a92fa0, unk70) == 0x70, "Struct_140a92fa0 layout");
static_assert(offsetof(Struct_140a92fa0, unkD8) == 0xD8, "Struct_140a92fa0 layout");
