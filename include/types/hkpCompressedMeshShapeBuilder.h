// hkpCompressedMeshShapeBuilder -- Havok class (src: HAVOK_SDK): the class part of the names of the 6 methods that take it as `this` (1410e7000 1410e70c0 1410e98a0 1410ea6e0 ...);
// fields as they access them (unk<offset>), sizeof is the known prefix.
#pragma once
#include <stddef.h>
#include <stdint.h>

struct hkpCompressedMeshShapeBuilder {
    float quantizationError;                  // 00  // src: GUESS (confidence: medium) (stored from the parameter, scales the largest allowed extent)
    unsigned char _pad_4[0x9];
    char unk0D;                               // 0D
    unsigned char _pad_E[0xA];
    int64_t bigVertices;                      // 18  // src: GUESS (confidence: medium) (vertex array of the left over triangles that become big ones)
    int32_t bigVertexCount;                   // 20  // src: GUESS (confidence: medium) (array size, added to a total and cleared after big triangles)
    unsigned char _pad_24[0x4];
    void* bigTriangles;                       // 28  // src: GUESS (confidence: medium) (left over triangles appended here, read when adding big triangles)
    int32_t bigTriangleCount;                 // 30  // src: GUESS (confidence: medium) (index of the next left over triangle, grown by one)
    unsigned char _pad_34[0x4];
    void* unk38;                              // 38
    int32_t unk40;                            // 40
    unsigned char _pad_44[0x14];
    int32_t unk58;                            // 58
    int32_t unk5C;                            // 5C
    unsigned char _pad_60[0xC];
    int32_t unk6C;                            // 6C
    int32_t unk70;                            // 70
    unsigned char _pad_74[0x18];
    int32_t unk8C;                            // 8C
    unsigned char _pad_90[0x10];
    void* bigTriangleMappings;                // A0  // src: GUESS (confidence: medium) (array of mapping records written for each big triangle)
    int32_t bigTriangleMappingCount;          // A8  // src: GUESS (confidence: medium) (size of the mapping record array)
    unsigned char _pad_AC[0x14];
    void* triangleKeys;                       // C0  // src: GUESS (confidence: medium) (one key per input triangle, filled from the mapping tree)
    int32_t triangleKeyCount;                 // C8  // src: GUESS (confidence: medium) (old size is the base for the new triangles)
    unsigned char _pad_CC[0x4];
    uint8_t unkD0;                            // D0
    unsigned char _pad_D1[0x7];
    void* geometryVertices;                   // D8  // src: GUESS (confidence: medium) (vertex array of the working copy of the geometry)
    int32_t unkE0;                            // E0
    unsigned char _pad_E4[0xC];
    int32_t geometryTriangleCount;            // F0  // src: GUESS (confidence: medium) (loop limit over the triangles of the working geometry)
    unsigned char _pad_F4[0x4];
    void* meshShape;                          // F8  // src: GUESS (confidence: medium) (the compressed mesh shape being built)
    int32_t unk100;                           // 100
    unsigned char _pad_104[0x4];
};
static_assert(sizeof(hkpCompressedMeshShapeBuilder) == 0x108, "hkpCompressedMeshShapeBuilder layout");
static_assert(offsetof(hkpCompressedMeshShapeBuilder, quantizationError) == 0x00, "hkpCompressedMeshShapeBuilder layout");
static_assert(offsetof(hkpCompressedMeshShapeBuilder, unk0D) == 0x0D, "hkpCompressedMeshShapeBuilder layout");
static_assert(offsetof(hkpCompressedMeshShapeBuilder, bigVertices) == 0x18, "hkpCompressedMeshShapeBuilder layout");
static_assert(offsetof(hkpCompressedMeshShapeBuilder, bigVertexCount) == 0x20, "hkpCompressedMeshShapeBuilder layout");
static_assert(offsetof(hkpCompressedMeshShapeBuilder, bigTriangles) == 0x28, "hkpCompressedMeshShapeBuilder layout");
static_assert(offsetof(hkpCompressedMeshShapeBuilder, bigTriangleCount) == 0x30, "hkpCompressedMeshShapeBuilder layout");
static_assert(offsetof(hkpCompressedMeshShapeBuilder, unk38) == 0x38, "hkpCompressedMeshShapeBuilder layout");
static_assert(offsetof(hkpCompressedMeshShapeBuilder, unk40) == 0x40, "hkpCompressedMeshShapeBuilder layout");
static_assert(offsetof(hkpCompressedMeshShapeBuilder, unk58) == 0x58, "hkpCompressedMeshShapeBuilder layout");
static_assert(offsetof(hkpCompressedMeshShapeBuilder, unk5C) == 0x5C, "hkpCompressedMeshShapeBuilder layout");
static_assert(offsetof(hkpCompressedMeshShapeBuilder, unk6C) == 0x6C, "hkpCompressedMeshShapeBuilder layout");
static_assert(offsetof(hkpCompressedMeshShapeBuilder, unk70) == 0x70, "hkpCompressedMeshShapeBuilder layout");
static_assert(offsetof(hkpCompressedMeshShapeBuilder, unk8C) == 0x8C, "hkpCompressedMeshShapeBuilder layout");
static_assert(offsetof(hkpCompressedMeshShapeBuilder, bigTriangleMappings) == 0xA0, "hkpCompressedMeshShapeBuilder layout");
static_assert(offsetof(hkpCompressedMeshShapeBuilder, bigTriangleMappingCount) == 0xA8, "hkpCompressedMeshShapeBuilder layout");
static_assert(offsetof(hkpCompressedMeshShapeBuilder, triangleKeys) == 0xC0, "hkpCompressedMeshShapeBuilder layout");
static_assert(offsetof(hkpCompressedMeshShapeBuilder, triangleKeyCount) == 0xC8, "hkpCompressedMeshShapeBuilder layout");
static_assert(offsetof(hkpCompressedMeshShapeBuilder, unkD0) == 0xD0, "hkpCompressedMeshShapeBuilder layout");
static_assert(offsetof(hkpCompressedMeshShapeBuilder, geometryVertices) == 0xD8, "hkpCompressedMeshShapeBuilder layout");
static_assert(offsetof(hkpCompressedMeshShapeBuilder, unkE0) == 0xE0, "hkpCompressedMeshShapeBuilder layout");
static_assert(offsetof(hkpCompressedMeshShapeBuilder, geometryTriangleCount) == 0xF0, "hkpCompressedMeshShapeBuilder layout");
static_assert(offsetof(hkpCompressedMeshShapeBuilder, meshShape) == 0xF8, "hkpCompressedMeshShapeBuilder layout");
static_assert(offsetof(hkpCompressedMeshShapeBuilder, unk100) == 0x100, "hkpCompressedMeshShapeBuilder layout");
