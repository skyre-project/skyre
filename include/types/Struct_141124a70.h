// Struct_141124a70 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141124a70 {
    char unk00;                               // 00
    unsigned char _pad_1[0xF];
    int64_t unk10;                            // 10  std::int64_t
    void* openJobCount;                       // 18  // src: GUESS (confidence: medium) (points to the counter of open jobs, lowered at the end)
    void* unk20;                              // 20
    int64_t unk28;                            // 28  std::int64_t
    int64_t unk30;                            // 30  std::int64_t
    int64_t unk38;                            // 38  std::int64_t
    int64_t unk40;                            // 40  std::int64_t
    int64_t unk48;                            // 48  std::int64_t
    int64_t unk50;                            // 50  std::int64_t
    int64_t unk58;                            // 58  std::int64_t
    int32_t unk60;                            // 60  std::int32_t
    int32_t unk64;                            // 64  std::int32_t
    int64_t unk68;                            // 68  std::int64_t
    int32_t unk70;                            // 70  std::int32_t
    unsigned char _pad_74[0x4];
    int64_t unk78;                            // 78  std::int64_t
    int32_t unk80;                            // 80  std::int32_t
    unsigned char _pad_84[0x4];
    int64_t unk88;                            // 88  std::int64_t
    void* unk90;                              // 90
    int64_t unk98;                            // 98  std::int64_t
    int64_t unkA0;                            // A0  std::int64_t
    int64_t unkA8;                            // A8  std::int64_t
    int64_t unkB0;                            // B0  std::int64_t
    int64_t unkB8;                            // B8  std::int64_t
};

static_assert(sizeof(Struct_141124a70) == 0xC0, "Struct_141124a70 layout");
static_assert(offsetof(Struct_141124a70, unk00) == 0x00, "Struct_141124a70 layout");
static_assert(offsetof(Struct_141124a70, unk10) == 0x10, "Struct_141124a70 layout");
static_assert(offsetof(Struct_141124a70, openJobCount) == 0x18, "Struct_141124a70 layout");
static_assert(offsetof(Struct_141124a70, unk20) == 0x20, "Struct_141124a70 layout");
static_assert(offsetof(Struct_141124a70, unk28) == 0x28, "Struct_141124a70 layout");
static_assert(offsetof(Struct_141124a70, unk30) == 0x30, "Struct_141124a70 layout");
static_assert(offsetof(Struct_141124a70, unk38) == 0x38, "Struct_141124a70 layout");
static_assert(offsetof(Struct_141124a70, unk40) == 0x40, "Struct_141124a70 layout");
static_assert(offsetof(Struct_141124a70, unk48) == 0x48, "Struct_141124a70 layout");
static_assert(offsetof(Struct_141124a70, unk50) == 0x50, "Struct_141124a70 layout");
static_assert(offsetof(Struct_141124a70, unk58) == 0x58, "Struct_141124a70 layout");
static_assert(offsetof(Struct_141124a70, unk60) == 0x60, "Struct_141124a70 layout");
static_assert(offsetof(Struct_141124a70, unk64) == 0x64, "Struct_141124a70 layout");
static_assert(offsetof(Struct_141124a70, unk68) == 0x68, "Struct_141124a70 layout");
static_assert(offsetof(Struct_141124a70, unk70) == 0x70, "Struct_141124a70 layout");
static_assert(offsetof(Struct_141124a70, unk78) == 0x78, "Struct_141124a70 layout");
static_assert(offsetof(Struct_141124a70, unk80) == 0x80, "Struct_141124a70 layout");
static_assert(offsetof(Struct_141124a70, unk88) == 0x88, "Struct_141124a70 layout");
static_assert(offsetof(Struct_141124a70, unk90) == 0x90, "Struct_141124a70 layout");
static_assert(offsetof(Struct_141124a70, unk98) == 0x98, "Struct_141124a70 layout");
static_assert(offsetof(Struct_141124a70, unkA0) == 0xA0, "Struct_141124a70 layout");
static_assert(offsetof(Struct_141124a70, unkA8) == 0xA8, "Struct_141124a70 layout");
static_assert(offsetof(Struct_141124a70, unkB0) == 0xB0, "Struct_141124a70 layout");
static_assert(offsetof(Struct_141124a70, unkB8) == 0xB8, "Struct_141124a70 layout");
