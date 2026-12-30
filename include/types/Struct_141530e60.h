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
    uint64_t gridWidthHeight;                 // 30  std::uint64_t  // src: GUESS (confidence: medium) (width and height of the lighting volume textures, read as pair)
    uint32_t gridDepth;                       // 38  std::uint32_t  // src: GUESS (confidence: medium) (depth of the lighting volume textures)
    unsigned char _pad_3C[0x4];
    void* repartitionFunction;                // 40  // src: GUESS (confidence: medium) (curve function sampled to fill the repartition texture)
    void* inverseRepartition;                 // 48  // src: GUESS (confidence: medium) (curve function sampled to fill the inverse repartition texture)
    BSComputeShader* generateShader;          // 50  (retail code: BSComputeShader)  // src: GUESS (confidence: medium) (compute shader constructed with the generate name)
    BSComputeShader* raymarchShader;          // 58  (retail code: BSComputeShader)  // src: GUESS (confidence: medium) (compute shader constructed with the raymarch name)
    void* unk60;                              // 60
    uint64_t unk68;                           // 68  std::uint64_t
    uint64_t unk70;                           // 70  std::uint64_t
    BSGraphicsHandleBlock* repartitionTexture; // 78  // src: GUESS (confidence: medium) (texture created with the label volumetric lighting repartition)
    BSGraphicsHandleBlock* inverseRepartitionTexture; // 80  // src: GUESS (confidence: medium) (texture created with the label inverse repartition)
};

static_assert(sizeof(Struct_141530e60) == 0x88, "Struct_141530e60 layout");
static_assert(offsetof(Struct_141530e60, unk2C) == 0x2C, "Struct_141530e60 layout");
static_assert(offsetof(Struct_141530e60, gridWidthHeight) == 0x30, "Struct_141530e60 layout");
static_assert(offsetof(Struct_141530e60, gridDepth) == 0x38, "Struct_141530e60 layout");
static_assert(offsetof(Struct_141530e60, repartitionFunction) == 0x40, "Struct_141530e60 layout");
static_assert(offsetof(Struct_141530e60, inverseRepartition) == 0x48, "Struct_141530e60 layout");
static_assert(offsetof(Struct_141530e60, generateShader) == 0x50, "Struct_141530e60 layout");
static_assert(offsetof(Struct_141530e60, raymarchShader) == 0x58, "Struct_141530e60 layout");
static_assert(offsetof(Struct_141530e60, unk60) == 0x60, "Struct_141530e60 layout");
static_assert(offsetof(Struct_141530e60, unk68) == 0x68, "Struct_141530e60 layout");
static_assert(offsetof(Struct_141530e60, unk70) == 0x70, "Struct_141530e60 layout");
static_assert(offsetof(Struct_141530e60, repartitionTexture) == 0x78, "Struct_141530e60 layout");
static_assert(offsetof(Struct_141530e60, inverseRepartitionTexture) == 0x80, "Struct_141530e60 layout");
