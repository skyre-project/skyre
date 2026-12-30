// Struct_140f075f0 -- a plain struct without RTTI, found by its use: 4 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 4 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140f075f0 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t bones;                           // 08  std::uint64_t  // src: GUESS (confidence: medium) (compared with bones, two bytes per bone)
    uint64_t vertexWeights;                   // 10  std::uint64_t  // src: GUESS (confidence: medium) (floats, vertex count times bones per vertex)
    uint64_t vertexMap;                       // 18  std::uint64_t  // src: GUESS (confidence: medium) (compared and saved as vertex map, two bytes per vertex)
    uint64_t boneIndices;                     // 20  std::uint64_t  // src: GUESS (confidence: medium) (one byte per weight, saved as bone indices)
    uint64_t triangles;                       // 28  std::uint64_t  // src: GUESS (confidence: medium) (triangle or strip indices, two bytes each)
    uint64_t stripLengths;                    // 30  std::uint64_t  // src: GUESS (confidence: medium) (summed over all strips to get the index count)
    uint16_t vertexCount;                     // 38  std::uint16_t  // src: GUESS (confidence: medium) (compared with the vertex count, sizes the vertex arrays)
    uint16_t triangleCount;                   // 3A  std::uint16_t  // src: GUESS (confidence: medium) (compared with the triangle count, times three indices)
    uint16_t boneCount;                       // 3C  std::uint16_t  // src: GUESS (confidence: medium) (compared with the bone count, sizes the bone array)
    uint16_t stripCount;                      // 3E  std::uint16_t  // src: GUESS (confidence: medium) (compared with the strip count, loops over strip lengths)
    uint16_t bonesPerVertex;                  // 40  std::uint16_t  // src: GUESS (confidence: medium) (read into and compared with bones per vertex)
    uint8_t unk42[1];                         // 42  std::uint8_t [0x1]
    uint8_t unk43[5];                         // 43  std::uint8_t [0x5]
    void* rendererTriShape;                   // 48  // src: GUESS (confidence: medium) (renderer shape data reference counted by the resource manager)
};

static_assert(sizeof(Struct_140f075f0) == 0x50, "Struct_140f075f0 layout");
static_assert(offsetof(Struct_140f075f0, unk00) == 0x00, "Struct_140f075f0 layout");
static_assert(offsetof(Struct_140f075f0, bones) == 0x08, "Struct_140f075f0 layout");
static_assert(offsetof(Struct_140f075f0, vertexWeights) == 0x10, "Struct_140f075f0 layout");
static_assert(offsetof(Struct_140f075f0, vertexMap) == 0x18, "Struct_140f075f0 layout");
static_assert(offsetof(Struct_140f075f0, boneIndices) == 0x20, "Struct_140f075f0 layout");
static_assert(offsetof(Struct_140f075f0, triangles) == 0x28, "Struct_140f075f0 layout");
static_assert(offsetof(Struct_140f075f0, stripLengths) == 0x30, "Struct_140f075f0 layout");
static_assert(offsetof(Struct_140f075f0, vertexCount) == 0x38, "Struct_140f075f0 layout");
static_assert(offsetof(Struct_140f075f0, triangleCount) == 0x3A, "Struct_140f075f0 layout");
static_assert(offsetof(Struct_140f075f0, boneCount) == 0x3C, "Struct_140f075f0 layout");
static_assert(offsetof(Struct_140f075f0, stripCount) == 0x3E, "Struct_140f075f0 layout");
static_assert(offsetof(Struct_140f075f0, bonesPerVertex) == 0x40, "Struct_140f075f0 layout");
static_assert(offsetof(Struct_140f075f0, unk42) == 0x42, "Struct_140f075f0 layout");
static_assert(offsetof(Struct_140f075f0, unk43) == 0x43, "Struct_140f075f0 layout");
static_assert(offsetof(Struct_140f075f0, rendererTriShape) == 0x48, "Struct_140f075f0 layout");
