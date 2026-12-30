// Struct_140811630 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_140811630; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140811630 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x4];
    uint64_t navmesh;                         // 08  std::uint64_t  // src: GUESS (confidence: medium) (first part of the copied navmesh edge handle)
    uint16_t triangleIndex;                   // 10  std::uint16_t  // src: GUESS (confidence: medium) (triangle part of the copied navmesh edge handle)
    unsigned char _pad_12[0x6];
    uint32_t edgeIndex;                       // 18  std::uint32_t  // src: GUESS (confidence: medium) (edge part of the copied navmesh edge handle)
    unsigned char _pad_1C[0x4];
    uint32_t locationKey;                     // 20  std::uint32_t  // src: GUESS (confidence: medium) (computed cover location key, hashed for the reservation lookup)
    uint32_t startX;                          // 24  std::uint32_t  // src: GUESS (confidence: medium) (edge vertex subtracted from the other one)
    uint32_t startY;                          // 28  std::uint32_t  // src: GUESS (confidence: medium) (edge vertex subtracted from the other one)
    uint32_t startZ;                          // 2C  std::uint32_t  // src: GUESS (confidence: medium) (edge vertex subtracted from the other one)
    uint32_t endX;                            // 30  std::uint32_t  // src: GUESS (confidence: medium) (edge vertex the direction points to)
    uint32_t endY;                            // 34  std::uint32_t  // src: GUESS (confidence: medium) (edge vertex the direction points to)
    uint32_t endZ;                            // 38  std::uint32_t  // src: GUESS (confidence: medium) (edge vertex the direction points to)
    uint32_t normalX;                         // 3C  std::uint32_t  // src: GUESS (confidence: medium) (cross product of the edge direction with a constant axis)
    uint32_t normalY;                         // 40  std::uint32_t  // src: GUESS (confidence: medium) (cross product of the edge direction with a constant axis)
    uint32_t normalZ;                         // 44  std::uint32_t  // src: GUESS (confidence: medium) (cross product of the edge direction with a constant axis)
    uint32_t directionX;                      // 48  std::uint32_t  // src: GUESS (confidence: medium) (normalised edge difference)
    uint32_t directionY;                      // 4C  std::uint32_t  // src: GUESS (confidence: medium) (normalised edge difference)
    uint32_t directionZ;                      // 50  std::uint32_t  // src: GUESS (confidence: medium) (normalised edge difference)
    uint32_t length;                          // 54  std::uint32_t  // src: GUESS (confidence: medium) (length of the edge before normalising)
    uint8_t unk58[16];                        // 58  std::uint8_t [0x10]
    unsigned char _pad_68[0x8];
};

static_assert(sizeof(Struct_140811630) == 0x70, "Struct_140811630 layout");
static_assert(offsetof(Struct_140811630, unk00) == 0x00, "Struct_140811630 layout");
static_assert(offsetof(Struct_140811630, navmesh) == 0x08, "Struct_140811630 layout");
static_assert(offsetof(Struct_140811630, triangleIndex) == 0x10, "Struct_140811630 layout");
static_assert(offsetof(Struct_140811630, edgeIndex) == 0x18, "Struct_140811630 layout");
static_assert(offsetof(Struct_140811630, locationKey) == 0x20, "Struct_140811630 layout");
static_assert(offsetof(Struct_140811630, startX) == 0x24, "Struct_140811630 layout");
static_assert(offsetof(Struct_140811630, startY) == 0x28, "Struct_140811630 layout");
static_assert(offsetof(Struct_140811630, startZ) == 0x2C, "Struct_140811630 layout");
static_assert(offsetof(Struct_140811630, endX) == 0x30, "Struct_140811630 layout");
static_assert(offsetof(Struct_140811630, endY) == 0x34, "Struct_140811630 layout");
static_assert(offsetof(Struct_140811630, endZ) == 0x38, "Struct_140811630 layout");
static_assert(offsetof(Struct_140811630, normalX) == 0x3C, "Struct_140811630 layout");
static_assert(offsetof(Struct_140811630, normalY) == 0x40, "Struct_140811630 layout");
static_assert(offsetof(Struct_140811630, normalZ) == 0x44, "Struct_140811630 layout");
static_assert(offsetof(Struct_140811630, directionX) == 0x48, "Struct_140811630 layout");
static_assert(offsetof(Struct_140811630, directionY) == 0x4C, "Struct_140811630 layout");
static_assert(offsetof(Struct_140811630, directionZ) == 0x50, "Struct_140811630 layout");
static_assert(offsetof(Struct_140811630, length) == 0x54, "Struct_140811630 layout");
static_assert(offsetof(Struct_140811630, unk58) == 0x58, "Struct_140811630 layout");
