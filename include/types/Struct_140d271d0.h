// Struct_140d271d0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 24 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d271d0 {
    unsigned char _pad_0[0x18];
    uint8_t unk18;                            // 18
    unsigned char _pad_19[0x7];
    void* unk20;                              // 20
    uint8_t unk28;                            // 28
    uint8_t unk29;                            // 29
    unsigned char _pad_2A[0x1E];
    uint32_t unk48;                           // 48
    uint32_t unk4C;                           // 4C
    int32_t unk50;                            // 50
    int32_t unk54;                            // 54
    char unk58;                               // 58
    unsigned char _pad_59[0x7];
    void* unk60;                              // 60
    int32_t unk68;                            // 68
    unsigned char _pad_6C[0x204];
    uint32_t unk270;                          // 270
    uint32_t unk274;                          // 274
    uint32_t unk278;                          // 278
    unsigned char _pad_27C[0x4];
    uint32_t unk280;                          // 280
    uint32_t unk284;                          // 284
    unsigned char _pad_288[0x10];
    float unk298;                             // 298
    uint32_t unk29C;                          // 29C
    uint32_t unk2A0;                          // 2A0
    unsigned char _pad_2A4[0x4];
};

static_assert(sizeof(Struct_140d271d0) == 0x2A8, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, unk18) == 0x18, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, unk20) == 0x20, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, unk28) == 0x28, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, unk29) == 0x29, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, unk48) == 0x48, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, unk4C) == 0x4C, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, unk50) == 0x50, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, unk54) == 0x54, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, unk58) == 0x58, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, unk60) == 0x60, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, unk68) == 0x68, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, unk270) == 0x270, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, unk274) == 0x274, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, unk278) == 0x278, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, unk280) == 0x280, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, unk284) == 0x284, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, unk298) == 0x298, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, unk29C) == 0x29C, "Struct_140d271d0 layout");
static_assert(offsetof(Struct_140d271d0, unk2A0) == 0x2A0, "Struct_140d271d0 layout");
