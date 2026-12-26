// Struct_14149c7d0 -- a plain struct without RTTI, found by its use: 6 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 6 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSScript__StackFrame;
struct Struct_14149e420;

struct Struct_14149c7d0 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x4];
    void* unk08;                              // 08
    Struct_14149e420* unk10;                  // 10  (retail code: Struct_14149e420)
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    uint64_t unk20;                           // 20  std::uint64_t
    unsigned char _pad_28[0x28];
    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x4];
    uint32_t unk58;                           // 58  std::uint32_t
    unsigned char _pad_5C[0x4];
    BSScript__StackFrame* unk60;                 // 60  (retail code: BSScript__StackFrame)
    uint32_t unk68;                           // 68  std::uint32_t
    uint32_t unk6C;                           // 6C  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint8_t unk70[16];                        // 70  std::uint8_t [0x10]
    uint32_t unk80;                           // 80  std::uint32_t
    uint32_t unk84;                           // 84  std::uint32_t
    void* unk88;                              // 88
    void* unk90;                              // 90
};

static_assert(sizeof(Struct_14149c7d0) == 0x98, "Struct_14149c7d0 layout");
static_assert(offsetof(Struct_14149c7d0, unk00) == 0x00, "Struct_14149c7d0 layout");
static_assert(offsetof(Struct_14149c7d0, unk08) == 0x08, "Struct_14149c7d0 layout");
static_assert(offsetof(Struct_14149c7d0, unk10) == 0x10, "Struct_14149c7d0 layout");
static_assert(offsetof(Struct_14149c7d0, unk18) == 0x18, "Struct_14149c7d0 layout");
static_assert(offsetof(Struct_14149c7d0, unk20) == 0x20, "Struct_14149c7d0 layout");
static_assert(offsetof(Struct_14149c7d0, unk50) == 0x50, "Struct_14149c7d0 layout");
static_assert(offsetof(Struct_14149c7d0, unk58) == 0x58, "Struct_14149c7d0 layout");
static_assert(offsetof(Struct_14149c7d0, unk60) == 0x60, "Struct_14149c7d0 layout");
static_assert(offsetof(Struct_14149c7d0, unk68) == 0x68, "Struct_14149c7d0 layout");
static_assert(offsetof(Struct_14149c7d0, unk6C) == 0x6C, "Struct_14149c7d0 layout");
static_assert(offsetof(Struct_14149c7d0, unk70) == 0x70, "Struct_14149c7d0 layout");
static_assert(offsetof(Struct_14149c7d0, unk80) == 0x80, "Struct_14149c7d0 layout");
static_assert(offsetof(Struct_14149c7d0, unk84) == 0x84, "Struct_14149c7d0 layout");
static_assert(offsetof(Struct_14149c7d0, unk88) == 0x88, "Struct_14149c7d0 layout");
static_assert(offsetof(Struct_14149c7d0, unk90) == 0x90, "Struct_14149c7d0 layout");
