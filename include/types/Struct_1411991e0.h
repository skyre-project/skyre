// Struct_1411991e0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1411991e0 {
    unsigned char _pad_0[0x100];
    uint64_t unk100;                          // 100
    uint64_t unk108;                          // 108
    uint64_t unk110;                          // 110
    unsigned char _pad_118[0x98];
    void* unk1B0;                             // 1B0
    unsigned char _pad_1B8[0x40];
    void* unk1F8;                             // 1F8
    void* unk200;                             // 200
    void* unk208;                             // 208
    void* unk210;                             // 210
    void* unk218;                             // 218
    void* unk220;                             // 220
    unsigned char _pad_228[0x188];
    void* unk3B0;                             // 3B0
    void* unk3B8;                             // 3B8
    void* unk3C0;                             // 3C0
    void* unk3C8;                             // 3C8
    void* unk3D0;                             // 3D0
    void* unk3D8;                             // 3D8
    unsigned char _pad_3E0[0x18];
    int32_t unk3F8;                           // 3F8
    unsigned char _pad_3FC[0x4];
    void* unk400;                             // 400
    unsigned char _pad_408[0x18];
    int64_t unk420;                           // 420
    unsigned char _pad_428[0x8];
    uint64_t freeFunction;                    // 430  // src: GUESS (confidence: medium) (function that frees memory, saved over the struct reset)
};

static_assert(sizeof(Struct_1411991e0) == 0x438, "Struct_1411991e0 layout");
static_assert(offsetof(Struct_1411991e0, unk100) == 0x100, "Struct_1411991e0 layout");
static_assert(offsetof(Struct_1411991e0, unk108) == 0x108, "Struct_1411991e0 layout");
static_assert(offsetof(Struct_1411991e0, unk110) == 0x110, "Struct_1411991e0 layout");
static_assert(offsetof(Struct_1411991e0, unk1B0) == 0x1B0, "Struct_1411991e0 layout");
static_assert(offsetof(Struct_1411991e0, unk1F8) == 0x1F8, "Struct_1411991e0 layout");
static_assert(offsetof(Struct_1411991e0, unk200) == 0x200, "Struct_1411991e0 layout");
static_assert(offsetof(Struct_1411991e0, unk208) == 0x208, "Struct_1411991e0 layout");
static_assert(offsetof(Struct_1411991e0, unk210) == 0x210, "Struct_1411991e0 layout");
static_assert(offsetof(Struct_1411991e0, unk218) == 0x218, "Struct_1411991e0 layout");
static_assert(offsetof(Struct_1411991e0, unk220) == 0x220, "Struct_1411991e0 layout");
static_assert(offsetof(Struct_1411991e0, unk3B0) == 0x3B0, "Struct_1411991e0 layout");
static_assert(offsetof(Struct_1411991e0, unk3B8) == 0x3B8, "Struct_1411991e0 layout");
static_assert(offsetof(Struct_1411991e0, unk3C0) == 0x3C0, "Struct_1411991e0 layout");
static_assert(offsetof(Struct_1411991e0, unk3C8) == 0x3C8, "Struct_1411991e0 layout");
static_assert(offsetof(Struct_1411991e0, unk3D0) == 0x3D0, "Struct_1411991e0 layout");
static_assert(offsetof(Struct_1411991e0, unk3D8) == 0x3D8, "Struct_1411991e0 layout");
static_assert(offsetof(Struct_1411991e0, unk3F8) == 0x3F8, "Struct_1411991e0 layout");
static_assert(offsetof(Struct_1411991e0, unk400) == 0x400, "Struct_1411991e0 layout");
static_assert(offsetof(Struct_1411991e0, unk420) == 0x420, "Struct_1411991e0 layout");
static_assert(offsetof(Struct_1411991e0, freeFunction) == 0x430, "Struct_1411991e0 layout");
