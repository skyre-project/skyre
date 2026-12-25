// Struct_141530e60 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSComputeShader;
struct BSGraphicsHandleBlock;

struct Struct_141530e60 {
    unsigned char _pad_0[0x2C];
    float unk2C;                              // 2C
    uint64_t unk30;                           // 30  std::uint64_t
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
    void* unk40;                              // 40
    void* unk48;                              // 48
    BSComputeShader* unk50;                   // 50  (retail code: BSComputeShader)
    BSComputeShader* unk58;                   // 58  (retail code: BSComputeShader)
    void* unk60;                              // 60
    uint64_t unk68;                           // 68  std::uint64_t
    uint64_t unk70;                           // 70  std::uint64_t
    BSGraphicsHandleBlock* unk78;             // 78
    BSGraphicsHandleBlock* unk80;             // 80
};

static_assert(sizeof(Struct_141530e60) == 0x88, "Struct_141530e60 layout");
static_assert(offsetof(Struct_141530e60, unk2C) == 0x2C, "Struct_141530e60 layout");
static_assert(offsetof(Struct_141530e60, unk30) == 0x30, "Struct_141530e60 layout");
static_assert(offsetof(Struct_141530e60, unk38) == 0x38, "Struct_141530e60 layout");
static_assert(offsetof(Struct_141530e60, unk40) == 0x40, "Struct_141530e60 layout");
static_assert(offsetof(Struct_141530e60, unk48) == 0x48, "Struct_141530e60 layout");
static_assert(offsetof(Struct_141530e60, unk50) == 0x50, "Struct_141530e60 layout");
static_assert(offsetof(Struct_141530e60, unk58) == 0x58, "Struct_141530e60 layout");
static_assert(offsetof(Struct_141530e60, unk60) == 0x60, "Struct_141530e60 layout");
static_assert(offsetof(Struct_141530e60, unk68) == 0x68, "Struct_141530e60 layout");
static_assert(offsetof(Struct_141530e60, unk70) == 0x70, "Struct_141530e60 layout");
static_assert(offsetof(Struct_141530e60, unk78) == 0x78, "Struct_141530e60 layout");
static_assert(offsetof(Struct_141530e60, unk80) == 0x80, "Struct_141530e60 layout");
