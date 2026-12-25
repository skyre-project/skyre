// Struct_140c5bc50 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 4 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140c5bc50 {
    uint64_t unk00;                           // 00
    unsigned char _pad_8[0x8];
    int32_t unk10;                            // 10
    unsigned char _pad_14[0xC];
    void* unk20;                              // 20
    uint32_t unk28;                           // 28
    int32_t unk2C;                            // 2C
    uint64_t unk30;                           // 30
    uint32_t unk38;                           // 38
    unsigned char _pad_3C[0xC];
    void* unk48;                              // 48
    void* unk50;                              // 50
    int32_t unk58;                            // 58
    int32_t unk5C;                            // 5C
    uint64_t unk60;                           // 60
    uint32_t unk68;                           // 68
    unsigned char _pad_6C[0x3C];
    void* unkA8;                              // A8
    uint32_t unkB0;                           // B0
    int32_t unkB4;                            // B4
    uint64_t unkB8;                           // B8
    uint32_t unkC0;                           // C0
    unsigned char _pad_C4[0x4];
};

static_assert(sizeof(Struct_140c5bc50) == 0xC8, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, unk00) == 0x00, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, unk10) == 0x10, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, unk20) == 0x20, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, unk28) == 0x28, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, unk2C) == 0x2C, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, unk30) == 0x30, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, unk38) == 0x38, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, unk48) == 0x48, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, unk50) == 0x50, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, unk58) == 0x58, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, unk5C) == 0x5C, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, unk60) == 0x60, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, unk68) == 0x68, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, unkA8) == 0xA8, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, unkB0) == 0xB0, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, unkB4) == 0xB4, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, unkB8) == 0xB8, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, unkC0) == 0xC0, "Struct_140c5bc50 layout");
