// hkpCompressedMeshShapeBuilder -- makes a compressed mesh out of geometries. Names src: HAVOK_SDK
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "havok_mesh_builder.h"
#include "havok_tjunctions.h"
#include "types/_hk.h"
#include "types/hkGeometry.h"

struct hkpCompressedMeshShape;

struct hkpCompressedMeshShapeBuilder__Statistics {
    int32_t numVertices;                      // 00  // src: HAVOK_SDK
    int32_t numTriangles;                     // 04  // src: HAVOK_SDK
    float maxExtent;                          // 08  // src: HAVOK_SDK
    int32_t maxIndex;                         // 0C  // src: HAVOK_SDK
    float error;                              // 10  // src: HAVOK_SDK
    int32_t numBigTriangles;                  // 14  // src: HAVOK_SDK
    int32_t numBigVertices;                   // 18  // src: HAVOK_SDK
    int32_t numExcessVertices;                // 1C  // src: HAVOK_SDK
    int32_t numChunks;                        // 20  // src: HAVOK_SDK
    int32_t size;                             // 24  // src: HAVOK_SDK
    float compressRatio;                      // 28  // src: HAVOK_SDK
    int32_t numStrips;                        // 2C  // src: HAVOK_SDK
    float maxOverlap;                         // 30  // src: HAVOK_SDK
    int32_t numDegenerate;                    // 34  // src: HAVOK_SDK
    int32_t chunksSize;                       // 38  // src: HAVOK_SDK
    int32_t convexPiecesSize;                 // 3C  // src: HAVOK_SDK
    int32_t bigTrianglesSize;                 // 40  // src: HAVOK_SDK
    int32_t numChunkClones;                   // 44  // src: HAVOK_SDK
};
static_assert(sizeof(hkpCompressedMeshShapeBuilder__Statistics) == 0x48, "hkpCompressedMeshShapeBuilder::Statistics layout");

// A part of the mesh that can be placed several times.
struct hkpCompressedMeshShapeBuilder__Subpart {
    int32_t numInstances;                     // 00  // src: HAVOK_SDK
    int32_t chunkOffset;                      // 04  // src: HAVOK_SDK
    int32_t numChunks;                        // 08  // src: HAVOK_SDK
    int32_t bigOffset;                        // 0C  // src: HAVOK_SDK
    int32_t numBigTriangles;                  // 10  // src: HAVOK_SDK
    int32_t convexOffset;                     // 14  // src: HAVOK_SDK
    int32_t numConvexPieces;                  // 18  // src: HAVOK_SDK
    int32_t geomOffset;                       // 1C  // src: HAVOK_SDK
    int32_t numTriangles;                     // 20  // src: HAVOK_SDK
};
static_assert(sizeof(hkpCompressedMeshShapeBuilder__Subpart) == 0x24, "hkpCompressedMeshShapeBuilder::Subpart layout");

struct hkpCompressedMeshShapeBuilder {
    float error;                              // 00  // src: HAVOK_SDK
    float overlapRatio;                       // 04  // src: HAVOK_SDK
    int32_t stripperPasses;                   // 08  // src: HAVOK_SDK
    bool weldVertices;                        // 0C  // src: HAVOK_SDK
    bool preserveTjunctions;                  // 0D  // src: HAVOK_SDK
    unsigned char _pad_E[0x2];
    float TjunctionTolerance;                 // 10  // src: HAVOK_SDK
    float weldTolerance;                      // 14  // src: HAVOK_SDK
    hkGeometry leftOver;                      // 18  // src: HAVOK_SDK (triangles that are too large for a chunk)
    clib::hkArrayOf<havok::ProximityInfo> Tjunctions; // 38  // src: HAVOK_SDK
    clib::hkArrayOf<clib::hkVector4f> weldedVertices; // 48  // src: HAVOK_SDK
    hkpCompressedMeshShapeBuilder__Statistics statistics; // 58  // src: HAVOK_SDK
    clib::hkArrayOf<havok::TriangleMapping> bigMapping; // A0  // src: HAVOK_SDK
    clib::hkArrayOf<hkpCompressedMeshShapeBuilder__Subpart> subparts; // B0  // src: HAVOK_SDK
    clib::hkArrayOf<uint32_t> shapeKeys;      // C0  // src: HAVOK_SDK (one for each triangle of the source)
    bool createMapping;                       // D0  // src: HAVOK_SDK
    unsigned char _pad_D1[0x7];
    hkGeometry geometry;                      // D8  // src: HAVOK_SDK (the working copy)
    hkpCompressedMeshShape* mesh;             // F8  // src: HAVOK_SDK
    int32_t TjunctionsBase;                   // 100  // src: HAVOK_SDK
    unsigned char _pad_104[0x4];
};
static_assert(sizeof(hkpCompressedMeshShapeBuilder) == 0x108, "hkpCompressedMeshShapeBuilder layout");
static_assert(offsetof(hkpCompressedMeshShapeBuilder, leftOver) == 0x18 && offsetof(hkpCompressedMeshShapeBuilder, statistics) == 0x58 &&
              offsetof(hkpCompressedMeshShapeBuilder, bigMapping) == 0xA0 && offsetof(hkpCompressedMeshShapeBuilder, geometry) == 0xD8 &&
              offsetof(hkpCompressedMeshShapeBuilder, TjunctionsBase) == 0x100, "hkpCompressedMeshShapeBuilder layout");
