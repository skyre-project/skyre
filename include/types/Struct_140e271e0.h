// Struct_140e271e0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e271e0 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    unsigned char _pad_18[0x18];
    int32_t unk30;                            // 30
    uint32_t unk34;                           // 34
    void* unk38;                              // 38
    void* unk40;                              // 40
    uint32_t unk48;                           // 48
    unsigned char _pad_4C[0x4];
    void* unk50;                              // 50
    void* unk58;                              // 58
    void* unk60;                              // 60
    unsigned char _pad_68[0x8];
    void* unk70;                              // 70
    unsigned char _pad_78[0x8];
    void* unk80;                              // 80
    void* unk88;                              // 88
    uint32_t unk90;                           // 90
    unsigned char _pad_94[0x4];
    void* unk98;                              // 98
    void* unkA0;                              // A0
    unsigned char _pad_A8[0x40];
    char unkE8;                               // E8
    char unkE9;                               // E9
    unsigned char _pad_EA[0x6];
    void* unkF0;                              // F0
};

static_assert(sizeof(Struct_140e271e0) == 0xF8, "Struct_140e271e0 layout");
static_assert(offsetof(Struct_140e271e0, unk10) == 0x10, "Struct_140e271e0 layout");
static_assert(offsetof(Struct_140e271e0, unk30) == 0x30, "Struct_140e271e0 layout");
static_assert(offsetof(Struct_140e271e0, unk34) == 0x34, "Struct_140e271e0 layout");
static_assert(offsetof(Struct_140e271e0, unk38) == 0x38, "Struct_140e271e0 layout");
static_assert(offsetof(Struct_140e271e0, unk40) == 0x40, "Struct_140e271e0 layout");
static_assert(offsetof(Struct_140e271e0, unk48) == 0x48, "Struct_140e271e0 layout");
static_assert(offsetof(Struct_140e271e0, unk50) == 0x50, "Struct_140e271e0 layout");
static_assert(offsetof(Struct_140e271e0, unk58) == 0x58, "Struct_140e271e0 layout");
static_assert(offsetof(Struct_140e271e0, unk60) == 0x60, "Struct_140e271e0 layout");
static_assert(offsetof(Struct_140e271e0, unk70) == 0x70, "Struct_140e271e0 layout");
static_assert(offsetof(Struct_140e271e0, unk80) == 0x80, "Struct_140e271e0 layout");
static_assert(offsetof(Struct_140e271e0, unk88) == 0x88, "Struct_140e271e0 layout");
static_assert(offsetof(Struct_140e271e0, unk90) == 0x90, "Struct_140e271e0 layout");
static_assert(offsetof(Struct_140e271e0, unk98) == 0x98, "Struct_140e271e0 layout");
static_assert(offsetof(Struct_140e271e0, unkA0) == 0xA0, "Struct_140e271e0 layout");
static_assert(offsetof(Struct_140e271e0, unkE8) == 0xE8, "Struct_140e271e0 layout");
static_assert(offsetof(Struct_140e271e0, unkE9) == 0xE9, "Struct_140e271e0 layout");
static_assert(offsetof(Struct_140e271e0, unkF0) == 0xF0, "Struct_140e271e0 layout");
