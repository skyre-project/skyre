// Struct_140a9ec70 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140a9ec70 {
    unsigned char _pad_0[0x18];
    int16_t unk18;                            // 18
    int16_t unk1A;                            // 1A
    int16_t unk1C;                            // 1C
    unsigned char _pad_1E[0x42];
    float unk60;                              // 60
    float unk64;                              // 64
    float unk68;                              // 68
    float unk6C;                              // 6C
    float unk70;                              // 70
    float unk74;                              // 74
    float unk78;                              // 78
    float unk7C;                              // 7C
    float unk80;                              // 80
    char unk84;                               // 84
    unsigned char _pad_85[0xB];
    float unk90;                              // 90
    float unk94;                              // 94
    unsigned char _pad_98[0x18];
    float unkB0;                              // B0
    char unkB4;                               // B4
    unsigned char _pad_B5[0x3];
};

static_assert(sizeof(Struct_140a9ec70) == 0xB8, "Struct_140a9ec70 layout");
static_assert(offsetof(Struct_140a9ec70, unk18) == 0x18, "Struct_140a9ec70 layout");
static_assert(offsetof(Struct_140a9ec70, unk1A) == 0x1A, "Struct_140a9ec70 layout");
static_assert(offsetof(Struct_140a9ec70, unk1C) == 0x1C, "Struct_140a9ec70 layout");
static_assert(offsetof(Struct_140a9ec70, unk60) == 0x60, "Struct_140a9ec70 layout");
static_assert(offsetof(Struct_140a9ec70, unk64) == 0x64, "Struct_140a9ec70 layout");
static_assert(offsetof(Struct_140a9ec70, unk68) == 0x68, "Struct_140a9ec70 layout");
static_assert(offsetof(Struct_140a9ec70, unk6C) == 0x6C, "Struct_140a9ec70 layout");
static_assert(offsetof(Struct_140a9ec70, unk70) == 0x70, "Struct_140a9ec70 layout");
static_assert(offsetof(Struct_140a9ec70, unk74) == 0x74, "Struct_140a9ec70 layout");
static_assert(offsetof(Struct_140a9ec70, unk78) == 0x78, "Struct_140a9ec70 layout");
static_assert(offsetof(Struct_140a9ec70, unk7C) == 0x7C, "Struct_140a9ec70 layout");
static_assert(offsetof(Struct_140a9ec70, unk80) == 0x80, "Struct_140a9ec70 layout");
static_assert(offsetof(Struct_140a9ec70, unk84) == 0x84, "Struct_140a9ec70 layout");
static_assert(offsetof(Struct_140a9ec70, unk90) == 0x90, "Struct_140a9ec70 layout");
static_assert(offsetof(Struct_140a9ec70, unk94) == 0x94, "Struct_140a9ec70 layout");
static_assert(offsetof(Struct_140a9ec70, unkB0) == 0xB0, "Struct_140a9ec70 layout");
static_assert(offsetof(Struct_140a9ec70, unkB4) == 0xB4, "Struct_140a9ec70 layout");
