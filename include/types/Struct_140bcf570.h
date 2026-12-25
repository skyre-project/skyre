// Struct_140bcf570 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 6 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140bcf570 {
    unsigned char _pad_0[0x7C];
    uint32_t unk7C;                           // 7C
    int32_t unk80;                            // 80
    unsigned char _pad_84[0x4];
    void* unk88;                              // 88
    unsigned char _pad_90[0x8];
    void* unk98;                              // 98
    unsigned char _pad_A0[0xC];
    uint32_t unkAC;                           // AC
    unsigned char _pad_B0[0x8];
    void* unkB8;                              // B8
    unsigned char _pad_C0[0x8];
    void* unkC8;                              // C8
    unsigned char _pad_D0[0x18];
    void* unkE8;                              // E8
    unsigned char _pad_F0[0x8];
    uint32_t unkF8;                           // F8
    unsigned char _pad_FC[0x64];
    uint64_t unk160;                          // 160
};

static_assert(sizeof(Struct_140bcf570) == 0x168, "Struct_140bcf570 layout");
static_assert(offsetof(Struct_140bcf570, unk7C) == 0x7C, "Struct_140bcf570 layout");
static_assert(offsetof(Struct_140bcf570, unk80) == 0x80, "Struct_140bcf570 layout");
static_assert(offsetof(Struct_140bcf570, unk88) == 0x88, "Struct_140bcf570 layout");
static_assert(offsetof(Struct_140bcf570, unk98) == 0x98, "Struct_140bcf570 layout");
static_assert(offsetof(Struct_140bcf570, unkAC) == 0xAC, "Struct_140bcf570 layout");
static_assert(offsetof(Struct_140bcf570, unkB8) == 0xB8, "Struct_140bcf570 layout");
static_assert(offsetof(Struct_140bcf570, unkC8) == 0xC8, "Struct_140bcf570 layout");
static_assert(offsetof(Struct_140bcf570, unkE8) == 0xE8, "Struct_140bcf570 layout");
static_assert(offsetof(Struct_140bcf570, unkF8) == 0xF8, "Struct_140bcf570 layout");
static_assert(offsetof(Struct_140bcf570, unk160) == 0x160, "Struct_140bcf570 layout");
