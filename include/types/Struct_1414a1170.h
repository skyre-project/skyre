// Struct_1414a1170 -- a plain struct without RTTI, found by its use: 6 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 6 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1414a1170 {
    unsigned char _pad_0[0x8];
    uint8_t docString[8];                     // 08  std::uint8_t [0x8]  // src: FO4_PDB (confidence: medium) BSScript::UnlinkedTypes::Function::sDocString (old: unk08)
    uint8_t isNative;                         // 10  std::uint8_t  // src: GUESS (confidence: medium) (when set a native function stub is built, locals are skipped)
    uint8_t unk11;                            // 11  std::uint8_t
    unsigned char _pad_12[0x2];
    uint32_t functionType;                    // 14  std::uint32_t  // src: GUESS (confidence: medium) (copied to function type, non-zero reported as non-normal function)
    uint32_t functionFlags;                   // 18  std::uint32_t  // src: GUESS (confidence: medium) (copied to the function flags and written as 32 bits)
    unsigned char _pad_1C[0x4];
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t paramNames;                      // 28  std::uint64_t  // src: GUESS (confidence: medium) (array of parameter names, one per parameter)
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
    uint32_t paramCount;                      // 38  std::uint32_t  // src: GUESS (confidence: medium) (loop limit over parameter names and types)
    unsigned char _pad_3C[0x4];
    uint64_t unk40;                           // 40  std::uint64_t
    uint64_t paramTypes;                      // 48  std::uint64_t  // src: GUESS (confidence: medium) (array of parameter type names that are converted)
    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x4];
    uint32_t unk58;                           // 58  std::uint32_t
    unsigned char _pad_5C[0x4];
    uint64_t unk60;                           // 60  std::uint64_t
    uint64_t localNames;                      // 68  std::uint64_t  // src: GUESS (confidence: medium) (names of the variables after the parameters)
    uint32_t unk70;                           // 70  std::uint32_t
    unsigned char _pad_74[0x4];
    uint32_t localCount;                      // 78  std::uint32_t  // src: GUESS (confidence: medium) (number of variables besides the parameters)
    unsigned char _pad_7C[0x4];
    uint64_t unk80;                           // 80  std::uint64_t
    uint64_t localTypes;                      // 88  std::uint64_t  // src: GUESS (confidence: medium) (type names of those variables)
    uint32_t unk90;                           // 90  std::uint32_t
    unsigned char _pad_94[0x4];
    uint32_t unk98;                           // 98  std::uint32_t
    unsigned char _pad_9C[0x4];
    uint64_t scrapHeap;                       // A0  std::uint64_t  // src: GUESS (confidence: medium) +0xA0 (old: unkA0)
    uint32_t unkA8;                           // A8  std::uint32_t
    uint32_t unkAC;                           // AC  std::uint32_t
    unsigned char _pad_B0[0x8];
    uint64_t unkB8;                           // B8  std::uint64_t
    uint64_t unkC0;                           // C0  std::uint64_t
    uint64_t unkC8;                           // C8  std::uint64_t
    uint64_t unkD0;                           // D0  std::uint64_t
    uint64_t unkD8;                           // D8  std::uint64_t
    uint64_t unkE0;                           // E0  std::uint64_t
};

static_assert(sizeof(Struct_1414a1170) == 0xE8, "Struct_1414a1170 layout");
static_assert(offsetof(Struct_1414a1170, docString) == 0x08, "Struct_1414a1170 layout");
static_assert(offsetof(Struct_1414a1170, isNative) == 0x10, "Struct_1414a1170 layout");
static_assert(offsetof(Struct_1414a1170, unk11) == 0x11, "Struct_1414a1170 layout");
static_assert(offsetof(Struct_1414a1170, functionType) == 0x14, "Struct_1414a1170 layout");
static_assert(offsetof(Struct_1414a1170, functionFlags) == 0x18, "Struct_1414a1170 layout");
static_assert(offsetof(Struct_1414a1170, unk20) == 0x20, "Struct_1414a1170 layout");
static_assert(offsetof(Struct_1414a1170, paramNames) == 0x28, "Struct_1414a1170 layout");
static_assert(offsetof(Struct_1414a1170, unk30) == 0x30, "Struct_1414a1170 layout");
static_assert(offsetof(Struct_1414a1170, paramCount) == 0x38, "Struct_1414a1170 layout");
static_assert(offsetof(Struct_1414a1170, unk40) == 0x40, "Struct_1414a1170 layout");
static_assert(offsetof(Struct_1414a1170, paramTypes) == 0x48, "Struct_1414a1170 layout");
static_assert(offsetof(Struct_1414a1170, unk50) == 0x50, "Struct_1414a1170 layout");
static_assert(offsetof(Struct_1414a1170, unk58) == 0x58, "Struct_1414a1170 layout");
static_assert(offsetof(Struct_1414a1170, unk60) == 0x60, "Struct_1414a1170 layout");
static_assert(offsetof(Struct_1414a1170, localNames) == 0x68, "Struct_1414a1170 layout");
static_assert(offsetof(Struct_1414a1170, unk70) == 0x70, "Struct_1414a1170 layout");
static_assert(offsetof(Struct_1414a1170, localCount) == 0x78, "Struct_1414a1170 layout");
static_assert(offsetof(Struct_1414a1170, unk80) == 0x80, "Struct_1414a1170 layout");
static_assert(offsetof(Struct_1414a1170, localTypes) == 0x88, "Struct_1414a1170 layout");
static_assert(offsetof(Struct_1414a1170, unk90) == 0x90, "Struct_1414a1170 layout");
static_assert(offsetof(Struct_1414a1170, unk98) == 0x98, "Struct_1414a1170 layout");
static_assert(offsetof(Struct_1414a1170, scrapHeap) == 0xA0, "Struct_1414a1170 layout");
static_assert(offsetof(Struct_1414a1170, unkA8) == 0xA8, "Struct_1414a1170 layout");
static_assert(offsetof(Struct_1414a1170, unkAC) == 0xAC, "Struct_1414a1170 layout");
static_assert(offsetof(Struct_1414a1170, unkB8) == 0xB8, "Struct_1414a1170 layout");
static_assert(offsetof(Struct_1414a1170, unkC0) == 0xC0, "Struct_1414a1170 layout");
static_assert(offsetof(Struct_1414a1170, unkC8) == 0xC8, "Struct_1414a1170 layout");
static_assert(offsetof(Struct_1414a1170, unkD0) == 0xD0, "Struct_1414a1170 layout");
static_assert(offsetof(Struct_1414a1170, unkD8) == 0xD8, "Struct_1414a1170 layout");
static_assert(offsetof(Struct_1414a1170, unkE0) == 0xE0, "Struct_1414a1170 layout");
