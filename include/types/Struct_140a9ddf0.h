// Struct_140a9ddf0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140a9ddf0 {
    unsigned char _pad_0[0x60];
    char unk60;                               // 60
    unsigned char _pad_61[0x7];
    void* unk68;                              // 68
    float unk70;                              // 70
    float unk74;                              // 74
    float unk78;                              // 78
    float unk7C;                              // 7C
    float unk80;                              // 80
    float unk84;                              // 84
    float unk88;                              // 88
    uint32_t unk8C;                           // 8C
    char unk90;                               // 90
    unsigned char _pad_91[0x7];
};

static_assert(sizeof(Struct_140a9ddf0) == 0x98, "Struct_140a9ddf0 layout");
static_assert(offsetof(Struct_140a9ddf0, unk60) == 0x60, "Struct_140a9ddf0 layout");
static_assert(offsetof(Struct_140a9ddf0, unk68) == 0x68, "Struct_140a9ddf0 layout");
static_assert(offsetof(Struct_140a9ddf0, unk70) == 0x70, "Struct_140a9ddf0 layout");
static_assert(offsetof(Struct_140a9ddf0, unk74) == 0x74, "Struct_140a9ddf0 layout");
static_assert(offsetof(Struct_140a9ddf0, unk78) == 0x78, "Struct_140a9ddf0 layout");
static_assert(offsetof(Struct_140a9ddf0, unk7C) == 0x7C, "Struct_140a9ddf0 layout");
static_assert(offsetof(Struct_140a9ddf0, unk80) == 0x80, "Struct_140a9ddf0 layout");
static_assert(offsetof(Struct_140a9ddf0, unk84) == 0x84, "Struct_140a9ddf0 layout");
static_assert(offsetof(Struct_140a9ddf0, unk88) == 0x88, "Struct_140a9ddf0 layout");
static_assert(offsetof(Struct_140a9ddf0, unk8C) == 0x8C, "Struct_140a9ddf0 layout");
static_assert(offsetof(Struct_140a9ddf0, unk90) == 0x90, "Struct_140a9ddf0 layout");
