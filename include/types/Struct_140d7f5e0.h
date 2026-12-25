// Struct_140d7f5e0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 4 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d7f5e0 {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18
    unsigned char _pad_20[0x18];
    void* unk38;                              // 38
    unsigned char _pad_40[0x278];
    int32_t unk2B8;                           // 2B8
    uint32_t unk2BC;                          // 2BC
    unsigned char _pad_2C0[0x90];
    uint64_t unk350;                          // 350
    uint32_t unk358;                          // 358
    unsigned char _pad_35C[0xC];
    uint64_t unk368;                          // 368
    uint64_t unk370;                          // 370
    unsigned char _pad_378[0x8];
    uint64_t unk380;                          // 380
    unsigned char _pad_388[0x8];
    int32_t unk390;                           // 390
    unsigned char _pad_394[0xC];
    void* unk3A0;                             // 3A0
    uint64_t unk3A8;                          // 3A8
    uint64_t unk3B0;                          // 3B0
    void* unk3B8;                             // 3B8
    uint64_t unk3C0;                          // 3C0
    uint64_t unk3C8;                          // 3C8
    void* unk3D0;                             // 3D0
    uint64_t unk3D8;                          // 3D8
    uint64_t unk3E0;                          // 3E0
    void* unk3E8;                             // 3E8
};

static_assert(sizeof(Struct_140d7f5e0) == 0x3F0, "Struct_140d7f5e0 layout");
static_assert(offsetof(Struct_140d7f5e0, unk18) == 0x18, "Struct_140d7f5e0 layout");
static_assert(offsetof(Struct_140d7f5e0, unk38) == 0x38, "Struct_140d7f5e0 layout");
static_assert(offsetof(Struct_140d7f5e0, unk2B8) == 0x2B8, "Struct_140d7f5e0 layout");
static_assert(offsetof(Struct_140d7f5e0, unk2BC) == 0x2BC, "Struct_140d7f5e0 layout");
static_assert(offsetof(Struct_140d7f5e0, unk350) == 0x350, "Struct_140d7f5e0 layout");
static_assert(offsetof(Struct_140d7f5e0, unk358) == 0x358, "Struct_140d7f5e0 layout");
static_assert(offsetof(Struct_140d7f5e0, unk368) == 0x368, "Struct_140d7f5e0 layout");
static_assert(offsetof(Struct_140d7f5e0, unk370) == 0x370, "Struct_140d7f5e0 layout");
static_assert(offsetof(Struct_140d7f5e0, unk380) == 0x380, "Struct_140d7f5e0 layout");
static_assert(offsetof(Struct_140d7f5e0, unk390) == 0x390, "Struct_140d7f5e0 layout");
static_assert(offsetof(Struct_140d7f5e0, unk3A0) == 0x3A0, "Struct_140d7f5e0 layout");
static_assert(offsetof(Struct_140d7f5e0, unk3A8) == 0x3A8, "Struct_140d7f5e0 layout");
static_assert(offsetof(Struct_140d7f5e0, unk3B0) == 0x3B0, "Struct_140d7f5e0 layout");
static_assert(offsetof(Struct_140d7f5e0, unk3B8) == 0x3B8, "Struct_140d7f5e0 layout");
static_assert(offsetof(Struct_140d7f5e0, unk3C0) == 0x3C0, "Struct_140d7f5e0 layout");
static_assert(offsetof(Struct_140d7f5e0, unk3C8) == 0x3C8, "Struct_140d7f5e0 layout");
static_assert(offsetof(Struct_140d7f5e0, unk3D0) == 0x3D0, "Struct_140d7f5e0 layout");
static_assert(offsetof(Struct_140d7f5e0, unk3D8) == 0x3D8, "Struct_140d7f5e0 layout");
static_assert(offsetof(Struct_140d7f5e0, unk3E0) == 0x3E0, "Struct_140d7f5e0 layout");
static_assert(offsetof(Struct_140d7f5e0, unk3E8) == 0x3E8, "Struct_140d7f5e0 layout");
