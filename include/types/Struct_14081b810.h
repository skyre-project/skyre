// Struct_14081b810 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14081b810 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    unsigned char _pad_10[0x8];
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    void* memberHandles;                      // 20  // src: GUESS (confidence: medium) (array of actor handles of a combat group, looked up one by one)
    unsigned char _pad_28[0x8];
    uint32_t memberCount;                     // 30  std::uint32_t  // src: GUESS (confidence: medium) (loop limit over the handle array)
    unsigned char _pad_34[0xA4];
    uint32_t unkD8;                           // D8  std::uint32_t
    unsigned char _pad_DC[0x80];
    uint8_t unk15C;                           // 15C  std::uint8_t
    unsigned char _pad_15D[0x3];
};

static_assert(sizeof(Struct_14081b810) == 0x160, "Struct_14081b810 layout");
static_assert(offsetof(Struct_14081b810, unk08) == 0x08, "Struct_14081b810 layout");
static_assert(offsetof(Struct_14081b810, unk18) == 0x18, "Struct_14081b810 layout");
static_assert(offsetof(Struct_14081b810, memberHandles) == 0x20, "Struct_14081b810 layout");
static_assert(offsetof(Struct_14081b810, memberCount) == 0x30, "Struct_14081b810 layout");
static_assert(offsetof(Struct_14081b810, unkD8) == 0xD8, "Struct_14081b810 layout");
static_assert(offsetof(Struct_14081b810, unk15C) == 0x15C, "Struct_14081b810 layout");
