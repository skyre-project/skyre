// hkpCompressedMeshShape::Chunk -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143338bf0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpCompressedMeshShape__Chunk {
    clib::hkVector4f offset;                  // 00
    clib::hkArrayOf<uint16_t> vertices;       // 10
    clib::hkArrayOf<uint16_t> indices;        // 20
    clib::hkArrayOf<uint16_t> stripLengths;   // 30
    clib::hkArrayOf<uint16_t> weldingInfo;    // 40
    uint32_t materialInfo;                    // 50
    uint16_t reference;                       // 54
    uint16_t transformIndex;                  // 56
    unsigned char _pad_58[0x8];
};

static_assert(sizeof(hkpCompressedMeshShape__Chunk) == 0x60, "hkpCompressedMeshShape__Chunk layout");
static_assert(offsetof(hkpCompressedMeshShape__Chunk, offset) == 0x00, "hkpCompressedMeshShape__Chunk layout");
static_assert(offsetof(hkpCompressedMeshShape__Chunk, vertices) == 0x10, "hkpCompressedMeshShape__Chunk layout");
static_assert(offsetof(hkpCompressedMeshShape__Chunk, indices) == 0x20, "hkpCompressedMeshShape__Chunk layout");
static_assert(offsetof(hkpCompressedMeshShape__Chunk, stripLengths) == 0x30, "hkpCompressedMeshShape__Chunk layout");
static_assert(offsetof(hkpCompressedMeshShape__Chunk, weldingInfo) == 0x40, "hkpCompressedMeshShape__Chunk layout");
static_assert(offsetof(hkpCompressedMeshShape__Chunk, materialInfo) == 0x50, "hkpCompressedMeshShape__Chunk layout");
static_assert(offsetof(hkpCompressedMeshShape__Chunk, reference) == 0x54, "hkpCompressedMeshShape__Chunk layout");
static_assert(offsetof(hkpCompressedMeshShape__Chunk, transformIndex) == 0x56, "hkpCompressedMeshShape__Chunk layout");
