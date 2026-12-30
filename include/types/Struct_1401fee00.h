// Struct_1401fee00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 7 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSShaderAccumulator;
struct NiCamera;

struct Struct_1401fee00 {
    unsigned char _pad_0[0x4];
    uint32_t unk04;                           // 04  std::uint32_t
    uint32_t unk08;                           // 08  std::uint32_t
    uint32_t simpleDecalCount;                // 0C  std::uint32_t  // src: GUESS (confidence: medium) (raised for each finished valid simple decal)
    uint32_t skinnedDecalCount;               // 10  std::uint32_t  // src: GUESS (confidence: medium) (raised when a skinned decal is attached)
    uint8_t unk14;                            // 14  std::uint8_t
    unsigned char _pad_15[0x3];
    uint64_t pendingDecals;                   // 18  std::uint64_t  // src: GUESS (confidence: medium) (queue under the pending decal lock, worked off per frame)
    unsigned char _pad_20[0x8];
    uint32_t pendingDecalCount;               // 28  std::uint32_t  // src: GUESS (confidence: medium) (number of entries in the pending decal queue)
    unsigned char _pad_2C[0x4];
    void* decalEmitters;                      // 30  // src: GUESS (confidence: medium) (array walked by the decal emitter update)
    unsigned char _pad_38[0x8];
    uint32_t decalEmitterCount;               // 40  std::uint32_t  // src: GUESS (confidence: medium) (number of entries in the emitter array)
    unsigned char _pad_44[0x4];
    void* decals;                             // 48  // src: GUESS (confidence: medium) (array of all live decals, saved and removed by cell)
    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x4];
    uint32_t decalCount;                      // 58  std::uint32_t  // src: GUESS (confidence: medium) (number of entries in the decal array)
    unsigned char _pad_5C[0x4];
    uint8_t occlusionQueryDecals[16];         // 60  std::uint8_t [0x10]  // src: GUESS (confidence: medium) (array of decals that wait for an occlusion query)
    uint8_t unk70[8];                         // 70  std::uint8_t [0x8]
    NiCamera* camera;                         // 78  (retail code: NiCamera)  // src: GUESS (confidence: medium) (counted reference to a camera)
    BSShaderAccumulator* shaderAccumulator;   // 80  (retail code: BSShaderAccumulator)  // src: GUESS (confidence: medium) (counted reference to a shader accumulator)
    uint32_t unk88;                           // 88  std::uint32_t
    unsigned char _pad_8C[0x4];
};

static_assert(sizeof(Struct_1401fee00) == 0x90, "Struct_1401fee00 layout");
static_assert(offsetof(Struct_1401fee00, unk04) == 0x04, "Struct_1401fee00 layout");
static_assert(offsetof(Struct_1401fee00, unk08) == 0x08, "Struct_1401fee00 layout");
static_assert(offsetof(Struct_1401fee00, simpleDecalCount) == 0x0C, "Struct_1401fee00 layout");
static_assert(offsetof(Struct_1401fee00, skinnedDecalCount) == 0x10, "Struct_1401fee00 layout");
static_assert(offsetof(Struct_1401fee00, unk14) == 0x14, "Struct_1401fee00 layout");
static_assert(offsetof(Struct_1401fee00, pendingDecals) == 0x18, "Struct_1401fee00 layout");
static_assert(offsetof(Struct_1401fee00, pendingDecalCount) == 0x28, "Struct_1401fee00 layout");
static_assert(offsetof(Struct_1401fee00, decalEmitters) == 0x30, "Struct_1401fee00 layout");
static_assert(offsetof(Struct_1401fee00, decalEmitterCount) == 0x40, "Struct_1401fee00 layout");
static_assert(offsetof(Struct_1401fee00, decals) == 0x48, "Struct_1401fee00 layout");
static_assert(offsetof(Struct_1401fee00, unk50) == 0x50, "Struct_1401fee00 layout");
static_assert(offsetof(Struct_1401fee00, decalCount) == 0x58, "Struct_1401fee00 layout");
static_assert(offsetof(Struct_1401fee00, occlusionQueryDecals) == 0x60, "Struct_1401fee00 layout");
static_assert(offsetof(Struct_1401fee00, unk70) == 0x70, "Struct_1401fee00 layout");
static_assert(offsetof(Struct_1401fee00, camera) == 0x78, "Struct_1401fee00 layout");
static_assert(offsetof(Struct_1401fee00, shaderAccumulator) == 0x80, "Struct_1401fee00 layout");
static_assert(offsetof(Struct_1401fee00, unk88) == 0x88, "Struct_1401fee00 layout");
