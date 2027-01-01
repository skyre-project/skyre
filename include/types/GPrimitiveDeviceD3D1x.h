// GPrimitiveDeviceD3D1x -- GPrimitiveDeviceD3D1x: the part of the Direct3D 11 renderer of Scaleform that fills the vertex and index buffers and draws them.
// src: GUESS (confidence: medium) (embedded in the renderer as primitiveDevice)
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GPrimitiveDeviceD3D1x {
    unsigned char _pad_0[0x8];
    void* deviceContext;                      // 08  // src: GUESS (confidence: medium) (graphics context used to map, bind and draw)
    uint8_t unk10;                            // 10
    unsigned char _pad_11[0x7];
    void* vertices;                           // 18  // src: GUESS (confidence: medium) (source memory copied into the locked vertex buffer)
    void* indices;                            // 20  // src: GUESS (confidence: medium) (source memory copied into the locked index buffer)
    unsigned char _pad_28[0x4];
    uint32_t vertexSize;                      // 2C  // src: GUESS (confidence: medium) (bytes per vertex, multiplied by the vertex count)
    uint32_t indexFormat;                     // 30  // src: GUESS (confidence: medium) (format code deciding between two and four byte indices)
    uint32_t vertexCount;                     // 34  // src: GUESS (confidence: medium) (multiplied by the vertex size when copying)
    uint32_t indexCount;                      // 38  // src: GUESS (confidence: medium) (multiplied by the index size when copying)
    unsigned char _pad_3C[0x4];
    void* vertexBuffer;                       // 40  // src: GUESS (confidence: medium) (graphics buffer unmapped and bound for vertices)
    void* indexBuffer;                        // 48  // src: GUESS (confidence: medium) (graphics buffer mapped, unmapped and bound for indices)
    uint32_t vertexBufferSize;                // 50  // src: GUESS (confidence: medium) (divided by vertex size to get what fits)
    uint32_t indexBufferSize;                 // 54  // src: GUESS (confidence: medium) (limit for the byte size of locked indices)
    uint32_t unk58;                           // 58
    unsigned char _pad_5C[0x4];
    uint8_t hasUploadedVertices;              // 60  // src: GUESS (confidence: medium) (set after the vertices were copied into the buffer)
    uint8_t hasUploadedIndices;               // 61  // src: GUESS (confidence: medium) (set after the indices were copied, cleared on lock)
    unsigned char _pad_62[0x6];
    uint32_t unk68;                           // 68
    uint32_t indexBufferOffset;               // 6C  // src: GUESS (confidence: medium) (byte offset of the last locked indices, halved to start index)
    unsigned char _pad_70[0x4];
    uint32_t baseVertex;                      // 74  // src: GUESS (confidence: medium) (last argument of the indexed draw call)
    unsigned char _pad_78[0x8];
    int32_t startIndex;                       // 80  // src: GUESS (confidence: medium) (first index of the draw, added to the buffer offset)
    uint32_t triangleCount;                   // 84  // src: GUESS (confidence: medium) (times three gives the number of indices drawn)
    uint32_t drawMode;                        // 88  // src: GUESS (confidence: medium) (chosen by what fits the buffers, selects the draw path)
    uint32_t trianglesPerBatch;               // 8C  // src: GUESS (confidence: medium) (buffer size divided by three elements, step of draw loop)
};

static_assert(sizeof(GPrimitiveDeviceD3D1x) == 0x90, "GPrimitiveDeviceD3D1x layout");
static_assert(offsetof(GPrimitiveDeviceD3D1x, deviceContext) == 0x08, "GPrimitiveDeviceD3D1x layout");
static_assert(offsetof(GPrimitiveDeviceD3D1x, unk10) == 0x10, "GPrimitiveDeviceD3D1x layout");
static_assert(offsetof(GPrimitiveDeviceD3D1x, vertices) == 0x18, "GPrimitiveDeviceD3D1x layout");
static_assert(offsetof(GPrimitiveDeviceD3D1x, indices) == 0x20, "GPrimitiveDeviceD3D1x layout");
static_assert(offsetof(GPrimitiveDeviceD3D1x, vertexSize) == 0x2C, "GPrimitiveDeviceD3D1x layout");
static_assert(offsetof(GPrimitiveDeviceD3D1x, indexFormat) == 0x30, "GPrimitiveDeviceD3D1x layout");
static_assert(offsetof(GPrimitiveDeviceD3D1x, vertexCount) == 0x34, "GPrimitiveDeviceD3D1x layout");
static_assert(offsetof(GPrimitiveDeviceD3D1x, indexCount) == 0x38, "GPrimitiveDeviceD3D1x layout");
static_assert(offsetof(GPrimitiveDeviceD3D1x, vertexBuffer) == 0x40, "GPrimitiveDeviceD3D1x layout");
static_assert(offsetof(GPrimitiveDeviceD3D1x, indexBuffer) == 0x48, "GPrimitiveDeviceD3D1x layout");
static_assert(offsetof(GPrimitiveDeviceD3D1x, vertexBufferSize) == 0x50, "GPrimitiveDeviceD3D1x layout");
static_assert(offsetof(GPrimitiveDeviceD3D1x, indexBufferSize) == 0x54, "GPrimitiveDeviceD3D1x layout");
static_assert(offsetof(GPrimitiveDeviceD3D1x, unk58) == 0x58, "GPrimitiveDeviceD3D1x layout");
static_assert(offsetof(GPrimitiveDeviceD3D1x, hasUploadedVertices) == 0x60, "GPrimitiveDeviceD3D1x layout");
static_assert(offsetof(GPrimitiveDeviceD3D1x, hasUploadedIndices) == 0x61, "GPrimitiveDeviceD3D1x layout");
static_assert(offsetof(GPrimitiveDeviceD3D1x, unk68) == 0x68, "GPrimitiveDeviceD3D1x layout");
static_assert(offsetof(GPrimitiveDeviceD3D1x, indexBufferOffset) == 0x6C, "GPrimitiveDeviceD3D1x layout");
static_assert(offsetof(GPrimitiveDeviceD3D1x, baseVertex) == 0x74, "GPrimitiveDeviceD3D1x layout");
static_assert(offsetof(GPrimitiveDeviceD3D1x, startIndex) == 0x80, "GPrimitiveDeviceD3D1x layout");
static_assert(offsetof(GPrimitiveDeviceD3D1x, triangleCount) == 0x84, "GPrimitiveDeviceD3D1x layout");
static_assert(offsetof(GPrimitiveDeviceD3D1x, drawMode) == 0x88, "GPrimitiveDeviceD3D1x layout");
static_assert(offsetof(GPrimitiveDeviceD3D1x, trianglesPerBatch) == 0x8C, "GPrimitiveDeviceD3D1x layout");
