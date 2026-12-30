// Struct_14118b320 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 7 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_14118b320 {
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

static_assert(sizeof(Struct_14118b320) == 0x90, "Struct_14118b320 layout");
static_assert(offsetof(Struct_14118b320, deviceContext) == 0x08, "Struct_14118b320 layout");
static_assert(offsetof(Struct_14118b320, unk10) == 0x10, "Struct_14118b320 layout");
static_assert(offsetof(Struct_14118b320, vertices) == 0x18, "Struct_14118b320 layout");
static_assert(offsetof(Struct_14118b320, indices) == 0x20, "Struct_14118b320 layout");
static_assert(offsetof(Struct_14118b320, vertexSize) == 0x2C, "Struct_14118b320 layout");
static_assert(offsetof(Struct_14118b320, indexFormat) == 0x30, "Struct_14118b320 layout");
static_assert(offsetof(Struct_14118b320, vertexCount) == 0x34, "Struct_14118b320 layout");
static_assert(offsetof(Struct_14118b320, indexCount) == 0x38, "Struct_14118b320 layout");
static_assert(offsetof(Struct_14118b320, vertexBuffer) == 0x40, "Struct_14118b320 layout");
static_assert(offsetof(Struct_14118b320, indexBuffer) == 0x48, "Struct_14118b320 layout");
static_assert(offsetof(Struct_14118b320, vertexBufferSize) == 0x50, "Struct_14118b320 layout");
static_assert(offsetof(Struct_14118b320, indexBufferSize) == 0x54, "Struct_14118b320 layout");
static_assert(offsetof(Struct_14118b320, unk58) == 0x58, "Struct_14118b320 layout");
static_assert(offsetof(Struct_14118b320, hasUploadedVertices) == 0x60, "Struct_14118b320 layout");
static_assert(offsetof(Struct_14118b320, hasUploadedIndices) == 0x61, "Struct_14118b320 layout");
static_assert(offsetof(Struct_14118b320, unk68) == 0x68, "Struct_14118b320 layout");
static_assert(offsetof(Struct_14118b320, indexBufferOffset) == 0x6C, "Struct_14118b320 layout");
static_assert(offsetof(Struct_14118b320, baseVertex) == 0x74, "Struct_14118b320 layout");
static_assert(offsetof(Struct_14118b320, startIndex) == 0x80, "Struct_14118b320 layout");
static_assert(offsetof(Struct_14118b320, triangleCount) == 0x84, "Struct_14118b320 layout");
static_assert(offsetof(Struct_14118b320, drawMode) == 0x88, "Struct_14118b320 layout");
static_assert(offsetof(Struct_14118b320, trianglesPerBatch) == 0x8C, "Struct_14118b320 layout");
