// Struct_1410f34f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1410f34f0 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    void* unk20;                              // 20
    void* unk28;                              // 28
    int32_t vertexCount;                      // 30  std::int32_t  // src: GUESS (confidence: medium) (added to the output vertex count when vertices are fetched)
    unsigned char _pad_34[0x4];
    void* unk38;                              // 38
    void* unk40;                              // 40
    uint32_t unk48;                           // 48  std::uint32_t
    unsigned char _pad_4C[0x4];
    void* unk50;                              // 50
    uint32_t unk58;                           // 58  std::uint32_t
    uint32_t unk5C;                           // 5C  std::uint32_t
    void* unk60;                              // 60
    uint32_t unk68;                           // 68  std::uint32_t
    uint32_t unk6C;                           // 6C  std::uint32_t
    void* unk70;                              // 70
    uint32_t unk78;                           // 78  std::uint32_t
    uint32_t unk7C;                           // 7C  std::uint32_t
    unsigned char _pad_80[0x138];
    int32_t unk1B8;                           // 1B8  std::int32_t
    unsigned char _pad_1BC[0x4];
    int32_t instanceId;                       // 1C0  std::int32_t  // src: GUESS (confidence: medium) (taken from a global counter, printed in error messages)
    unsigned char _pad_1C4[0x2];
    char unk1C6;                              // 1C6
    unsigned char _pad_1C7[0x1];
};

static_assert(sizeof(Struct_1410f34f0) == 0x1C8, "Struct_1410f34f0 layout");
static_assert(offsetof(Struct_1410f34f0, unk10) == 0x10, "Struct_1410f34f0 layout");
static_assert(offsetof(Struct_1410f34f0, unk18) == 0x18, "Struct_1410f34f0 layout");
static_assert(offsetof(Struct_1410f34f0, unk20) == 0x20, "Struct_1410f34f0 layout");
static_assert(offsetof(Struct_1410f34f0, unk28) == 0x28, "Struct_1410f34f0 layout");
static_assert(offsetof(Struct_1410f34f0, vertexCount) == 0x30, "Struct_1410f34f0 layout");
static_assert(offsetof(Struct_1410f34f0, unk38) == 0x38, "Struct_1410f34f0 layout");
static_assert(offsetof(Struct_1410f34f0, unk40) == 0x40, "Struct_1410f34f0 layout");
static_assert(offsetof(Struct_1410f34f0, unk48) == 0x48, "Struct_1410f34f0 layout");
static_assert(offsetof(Struct_1410f34f0, unk50) == 0x50, "Struct_1410f34f0 layout");
static_assert(offsetof(Struct_1410f34f0, unk58) == 0x58, "Struct_1410f34f0 layout");
static_assert(offsetof(Struct_1410f34f0, unk5C) == 0x5C, "Struct_1410f34f0 layout");
static_assert(offsetof(Struct_1410f34f0, unk60) == 0x60, "Struct_1410f34f0 layout");
static_assert(offsetof(Struct_1410f34f0, unk68) == 0x68, "Struct_1410f34f0 layout");
static_assert(offsetof(Struct_1410f34f0, unk6C) == 0x6C, "Struct_1410f34f0 layout");
static_assert(offsetof(Struct_1410f34f0, unk70) == 0x70, "Struct_1410f34f0 layout");
static_assert(offsetof(Struct_1410f34f0, unk78) == 0x78, "Struct_1410f34f0 layout");
static_assert(offsetof(Struct_1410f34f0, unk7C) == 0x7C, "Struct_1410f34f0 layout");
static_assert(offsetof(Struct_1410f34f0, unk1B8) == 0x1B8, "Struct_1410f34f0 layout");
static_assert(offsetof(Struct_1410f34f0, instanceId) == 0x1C0, "Struct_1410f34f0 layout");
static_assert(offsetof(Struct_1410f34f0, unk1C6) == 0x1C6, "Struct_1410f34f0 layout");
