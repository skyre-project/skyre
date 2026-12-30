// Struct_140eab040 -- a plain struct without RTTI, found by its use: 4 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 4 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140eab040 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x4];
    uint64_t contourCount;                    // 08  std::uint64_t  // src: GUESS (confidence: medium) (loop limit over entries holding first point and point count)
    unsigned char _pad_10[0x10];
    uint64_t contourPages;                    // 20  std::uint64_t  // src: GUESS (confidence: medium) (pages of sixteen entries with first point and point count)
    unsigned char _pad_28[0x18];
    uint64_t pointPages;                      // 40  std::uint64_t  // src: GUESS (confidence: medium) (pages of sixty four packed points, indexed by point number)
    void* scanBuffer;                         // 48  // src: GUESS (confidence: medium) (buffer allocated for the span length between the bounds)
    uint64_t unk50;                           // 50  std::uint64_t
    uint64_t unk58;                           // 58  std::uint64_t
    uint64_t unk60;                           // 60  std::uint64_t
    uint64_t unk68;                           // 68  std::uint64_t
    unsigned char _pad_70[0x8];
    void* unk78;                              // 78
    unsigned char _pad_80[0x30];
    int16_t minX;                             // B0  std::int16_t  // src: GUESS (confidence: medium) (stored from the lowest horizontal value of the points)
    int16_t minY;                             // B2  std::int16_t  // src: GUESS (confidence: medium) (stored from the lowest vertical value of the points)
    int16_t maxX;                             // B4  std::int16_t  // src: GUESS (confidence: medium) (stored from the highest horizontal value of the points)
    int16_t maxY;                             // B6  std::int16_t  // src: GUESS (confidence: medium) (stored from the highest vertical value of the points)
    uint32_t windingDirection;                // B8  std::uint32_t  // src: GUESS (confidence: medium) (one or two by the sign of the contour area)
    uint32_t unkBC;                           // BC  std::uint32_t
    uint32_t unkC0;                           // C0  std::uint32_t
    uint32_t unkC4;                           // C4  std::uint32_t
};

static_assert(sizeof(Struct_140eab040) == 0xC8, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, unk00) == 0x00, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, contourCount) == 0x08, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, contourPages) == 0x20, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, pointPages) == 0x40, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, scanBuffer) == 0x48, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, unk50) == 0x50, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, unk58) == 0x58, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, unk60) == 0x60, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, unk68) == 0x68, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, unk78) == 0x78, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, minX) == 0xB0, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, minY) == 0xB2, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, maxX) == 0xB4, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, maxY) == 0xB6, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, windingDirection) == 0xB8, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, unkBC) == 0xBC, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, unkC0) == 0xC0, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, unkC4) == 0xC4, "Struct_140eab040 layout");
