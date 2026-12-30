// Struct_1412a0270 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1412a0270 {
    void* unk00;                              // 00
    void* callable;                           // 08  // src: GUESS (confidence: medium) (moved from the source callable, first of the pair)
    void* callableDeleter;                    // 10  // src: GUESS (confidence: medium) (second of the callable pair, function that frees it)
    unsigned char _pad_18[0x60];
    long long unk78;                          // 78
    long long unk80;                          // 80
    long long unk88;                          // 88
    long long unk90;                          // 90
    long long unk98;                          // 98
    unsigned char _pad_A0[0x8];
    long long unkA8;                          // A8
    unsigned char unkB0;                      // B0
    unsigned char _pad_B1[0x207];
    long long unk2B8;                         // 2B8
    unsigned char unk2C0;                     // 2C0
    unsigned char _pad_2C1[0x1FF];
    long long unk4C0;                         // 4C0
    unsigned char unk4C8;                     // 4C8
    unsigned char _pad_4C9[0x7];
};

static_assert(sizeof(Struct_1412a0270) == 0x4D0, "Struct_1412a0270 layout");
static_assert(offsetof(Struct_1412a0270, unk00) == 0x00, "Struct_1412a0270 layout");
static_assert(offsetof(Struct_1412a0270, callable) == 0x08, "Struct_1412a0270 layout");
static_assert(offsetof(Struct_1412a0270, callableDeleter) == 0x10, "Struct_1412a0270 layout");
static_assert(offsetof(Struct_1412a0270, unk78) == 0x78, "Struct_1412a0270 layout");
static_assert(offsetof(Struct_1412a0270, unk80) == 0x80, "Struct_1412a0270 layout");
static_assert(offsetof(Struct_1412a0270, unk88) == 0x88, "Struct_1412a0270 layout");
static_assert(offsetof(Struct_1412a0270, unk90) == 0x90, "Struct_1412a0270 layout");
static_assert(offsetof(Struct_1412a0270, unk98) == 0x98, "Struct_1412a0270 layout");
static_assert(offsetof(Struct_1412a0270, unkA8) == 0xA8, "Struct_1412a0270 layout");
static_assert(offsetof(Struct_1412a0270, unkB0) == 0xB0, "Struct_1412a0270 layout");
static_assert(offsetof(Struct_1412a0270, unk2B8) == 0x2B8, "Struct_1412a0270 layout");
static_assert(offsetof(Struct_1412a0270, unk2C0) == 0x2C0, "Struct_1412a0270 layout");
static_assert(offsetof(Struct_1412a0270, unk4C0) == 0x4C0, "Struct_1412a0270 layout");
static_assert(offsetof(Struct_1412a0270, unk4C8) == 0x4C8, "Struct_1412a0270 layout");
