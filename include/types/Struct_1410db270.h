// Struct_1410db270 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1410db270 {
    unsigned char _pad_0[0xC8];
    void* unkC8;                              // C8
    unsigned char _pad_D0[0x9C];
    int32_t unk16C;                           // 16C
    uint32_t unk170;                          // 170
    unsigned char _pad_174[0x114];
    uint64_t unk288;                          // 288
    unsigned char _pad_290[0x34];
    float unk2C4;                             // 2C4
    float unk2C8;                             // 2C8
    unsigned char _pad_2CC[0x48];
    float unk314;                             // 314
    unsigned char _pad_318[0x4];
    float unk31C;                             // 31C
    unsigned char _pad_320[0xAC];
    float unk3CC;                             // 3CC
    float unk3D0;                             // 3D0
    unsigned char _pad_3D4[0x8];
    float unk3DC;                             // 3DC
    float unk3E0;                             // 3E0
    unsigned char _pad_3E4[0x4];
};

static_assert(sizeof(Struct_1410db270) == 0x3E8, "Struct_1410db270 layout");
static_assert(offsetof(Struct_1410db270, unkC8) == 0xC8, "Struct_1410db270 layout");
static_assert(offsetof(Struct_1410db270, unk16C) == 0x16C, "Struct_1410db270 layout");
static_assert(offsetof(Struct_1410db270, unk170) == 0x170, "Struct_1410db270 layout");
static_assert(offsetof(Struct_1410db270, unk288) == 0x288, "Struct_1410db270 layout");
static_assert(offsetof(Struct_1410db270, unk2C4) == 0x2C4, "Struct_1410db270 layout");
static_assert(offsetof(Struct_1410db270, unk2C8) == 0x2C8, "Struct_1410db270 layout");
static_assert(offsetof(Struct_1410db270, unk314) == 0x314, "Struct_1410db270 layout");
static_assert(offsetof(Struct_1410db270, unk31C) == 0x31C, "Struct_1410db270 layout");
static_assert(offsetof(Struct_1410db270, unk3CC) == 0x3CC, "Struct_1410db270 layout");
static_assert(offsetof(Struct_1410db270, unk3D0) == 0x3D0, "Struct_1410db270 layout");
static_assert(offsetof(Struct_1410db270, unk3DC) == 0x3DC, "Struct_1410db270 layout");
static_assert(offsetof(Struct_1410db270, unk3E0) == 0x3E0, "Struct_1410db270 layout");
