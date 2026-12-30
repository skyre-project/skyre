// Struct_1414dff80 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1414dff80 {
    unsigned char _pad_0[0x20];
    uint8_t unk20;                            // 20  std::uint8_t
    unsigned char _pad_21[0x17];
    uint64_t unk38;                           // 38  std::uint64_t
    unsigned char _pad_40[0x8];
    uint32_t unk48;                           // 48  std::uint32_t
    unsigned char _pad_4C[0x34];
    uint64_t className;                       // 80  std::uint64_t  // src: GUESS (confidence: medium) (printed as the name of the unlinked class)
    uint64_t unk88;                           // 88  std::uint64_t
    unsigned char _pad_90[0x7C];
    uint32_t staticFunctionCapacity;          // 10C  std::uint32_t  // src: GUESS (confidence: medium) (size of the hash table of static functions)
    uint32_t unk110;                          // 110  std::uint32_t
    unsigned char _pad_114[0x14];
    uint64_t staticFunctionEntries;           // 128  std::uint64_t  // src: GUESS (confidence: medium) (array of the hash table slots of static functions)
    unsigned char _pad_130[0xC];
    uint32_t unk13C;                          // 13C  std::uint32_t
    uint32_t unk140;                          // 140  std::uint32_t
    uint32_t unk144;                          // 144  std::uint32_t
    uint64_t unk148;                          // 148  std::uint64_t
    unsigned char _pad_150[0x8];
    uint64_t unk158;                          // 158  std::uint64_t
    unsigned char _pad_160[0xC];
    uint32_t unk16C;                          // 16C  std::uint32_t
    unsigned char _pad_170[0x8];
    uint64_t unk178;                          // 178  std::uint64_t
    unsigned char _pad_180[0x8];
    uint64_t unk188;                          // 188  std::uint64_t
};

static_assert(sizeof(Struct_1414dff80) == 0x190, "Struct_1414dff80 layout");
static_assert(offsetof(Struct_1414dff80, unk20) == 0x20, "Struct_1414dff80 layout");
static_assert(offsetof(Struct_1414dff80, unk38) == 0x38, "Struct_1414dff80 layout");
static_assert(offsetof(Struct_1414dff80, unk48) == 0x48, "Struct_1414dff80 layout");
static_assert(offsetof(Struct_1414dff80, className) == 0x80, "Struct_1414dff80 layout");
static_assert(offsetof(Struct_1414dff80, unk88) == 0x88, "Struct_1414dff80 layout");
static_assert(offsetof(Struct_1414dff80, staticFunctionCapacity) == 0x10C, "Struct_1414dff80 layout");
static_assert(offsetof(Struct_1414dff80, unk110) == 0x110, "Struct_1414dff80 layout");
static_assert(offsetof(Struct_1414dff80, staticFunctionEntries) == 0x128, "Struct_1414dff80 layout");
static_assert(offsetof(Struct_1414dff80, unk13C) == 0x13C, "Struct_1414dff80 layout");
static_assert(offsetof(Struct_1414dff80, unk140) == 0x140, "Struct_1414dff80 layout");
static_assert(offsetof(Struct_1414dff80, unk144) == 0x144, "Struct_1414dff80 layout");
static_assert(offsetof(Struct_1414dff80, unk148) == 0x148, "Struct_1414dff80 layout");
static_assert(offsetof(Struct_1414dff80, unk158) == 0x158, "Struct_1414dff80 layout");
static_assert(offsetof(Struct_1414dff80, unk16C) == 0x16C, "Struct_1414dff80 layout");
static_assert(offsetof(Struct_1414dff80, unk178) == 0x178, "Struct_1414dff80 layout");
static_assert(offsetof(Struct_1414dff80, unk188) == 0x188, "Struct_1414dff80 layout");
