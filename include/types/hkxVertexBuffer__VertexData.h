// hkxVertexBuffer::VertexData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143272c70), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkxVertexBuffer__VertexData {
    clib::hkArrayOf<clib::hkVector4f> vectorData; // 00
    clib::hkArrayOf<float> floatData;         // 10
    clib::hkArrayOf<uint32_t> uint32Data;     // 20
    clib::hkArrayOf<uint16_t> uint16Data;     // 30
    clib::hkArrayOf<uint8_t> uint8Data;       // 40
    uint32_t numVerts;                        // 50
    uint32_t vectorStride;                    // 54
    uint32_t floatStride;                     // 58
    uint32_t uint32Stride;                    // 5C
    uint32_t uint16Stride;                    // 60
    uint32_t uint8Stride;                     // 64
};

static_assert(sizeof(hkxVertexBuffer__VertexData) == 0x68, "hkxVertexBuffer__VertexData layout");
static_assert(offsetof(hkxVertexBuffer__VertexData, vectorData) == 0x00, "hkxVertexBuffer__VertexData layout");
static_assert(offsetof(hkxVertexBuffer__VertexData, floatData) == 0x10, "hkxVertexBuffer__VertexData layout");
static_assert(offsetof(hkxVertexBuffer__VertexData, uint32Data) == 0x20, "hkxVertexBuffer__VertexData layout");
static_assert(offsetof(hkxVertexBuffer__VertexData, uint16Data) == 0x30, "hkxVertexBuffer__VertexData layout");
static_assert(offsetof(hkxVertexBuffer__VertexData, uint8Data) == 0x40, "hkxVertexBuffer__VertexData layout");
static_assert(offsetof(hkxVertexBuffer__VertexData, numVerts) == 0x50, "hkxVertexBuffer__VertexData layout");
static_assert(offsetof(hkxVertexBuffer__VertexData, vectorStride) == 0x54, "hkxVertexBuffer__VertexData layout");
static_assert(offsetof(hkxVertexBuffer__VertexData, floatStride) == 0x58, "hkxVertexBuffer__VertexData layout");
static_assert(offsetof(hkxVertexBuffer__VertexData, uint32Stride) == 0x5C, "hkxVertexBuffer__VertexData layout");
static_assert(offsetof(hkxVertexBuffer__VertexData, uint16Stride) == 0x60, "hkxVertexBuffer__VertexData layout");
static_assert(offsetof(hkxVertexBuffer__VertexData, uint8Stride) == 0x64, "hkxVertexBuffer__VertexData layout");
