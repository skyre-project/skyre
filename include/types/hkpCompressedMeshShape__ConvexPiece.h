// hkpCompressedMeshShape::ConvexPiece -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143338c90), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpCompressedMeshShape__ConvexPiece {
    clib::hkVector4f offset;                  // 00
    clib::hkArrayOf<uint16_t> vertices;       // 10
    clib::hkArrayOf<uint8_t> faceVertices;    // 20
    clib::hkArrayOf<uint16_t> faceOffsets;    // 30
    uint16_t reference;                       // 40
    uint16_t transformIndex;                  // 42
    unsigned char _pad_44[0xC];
};

static_assert(sizeof(hkpCompressedMeshShape__ConvexPiece) == 0x50, "hkpCompressedMeshShape__ConvexPiece layout");
static_assert(offsetof(hkpCompressedMeshShape__ConvexPiece, offset) == 0x00, "hkpCompressedMeshShape__ConvexPiece layout");
static_assert(offsetof(hkpCompressedMeshShape__ConvexPiece, vertices) == 0x10, "hkpCompressedMeshShape__ConvexPiece layout");
static_assert(offsetof(hkpCompressedMeshShape__ConvexPiece, faceVertices) == 0x20, "hkpCompressedMeshShape__ConvexPiece layout");
static_assert(offsetof(hkpCompressedMeshShape__ConvexPiece, faceOffsets) == 0x30, "hkpCompressedMeshShape__ConvexPiece layout");
static_assert(offsetof(hkpCompressedMeshShape__ConvexPiece, reference) == 0x40, "hkpCompressedMeshShape__ConvexPiece layout");
static_assert(offsetof(hkpCompressedMeshShape__ConvexPiece, transformIndex) == 0x42, "hkpCompressedMeshShape__ConvexPiece layout");
