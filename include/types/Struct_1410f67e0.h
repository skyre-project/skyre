// Struct_1410f67e0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 5 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1410f67e0 {
    uint8_t unk00;                            // 00
    unsigned char _pad_1[0x7];
    uint8_t unk08;                            // 08
    uint8_t unk09;                            // 09
    uint8_t unk0A;                            // 0A
    uint8_t unk0B;                            // 0B
    uint8_t unk0C;                            // 0C
    uint8_t unk0D;                            // 0D
    unsigned char _pad_E[0x12];
    void* vertexPages;                        // 20  // src: GUESS (confidence: medium) (linked memory blocks the vertex nodes come from)
    void* vertexHead;                         // 28  // src: GUESS (confidence: medium) (first node of the vertex list, loops number the vertices)
    int32_t vertexCount;                      // 30  // src: GUESS (confidence: medium) (raised per new vertex node, lowered when one is freed)
    unsigned char _pad_34[0x4];
    void* facePages;                          // 38  // src: GUESS (confidence: medium) (linked memory blocks the triangles come from)
    void* faceHead;                           // 40  // src: GUESS (confidence: medium) (first triangle of the list used for area and planes)
    int32_t faceCount;                        // 48  // src: GUESS (confidence: medium) (number of triangles, lowered when one is freed)
    unsigned char _pad_4C[0x4];
    void* pendingVertices;                    // 50  // src: GUESS (confidence: medium) (sorted input vertices, taken from the end while building)
    int32_t pendingVertexCount;               // 58  // src: GUESS (confidence: medium) (loop runs until no input vertices are left)
    int32_t unk5C;                            // 5C
    void* planes;                             // 60  // src: GUESS (confidence: medium) (array of planes whose distance to the centre is checked)
    int32_t planeCount;                       // 68  // src: GUESS (confidence: medium) (loop bound for the planes, reset before rebuilding them)
    unsigned char _pad_6C[0x90];
    float unkFC;                              // FC
    unsigned char _pad_100[0xC];
    int32_t unk10C;                           // 10C
    unsigned char _pad_110[0xC];
    int32_t unk11C;                           // 11C
    unsigned char _pad_120[0x60];
    uint32_t inertiaColumnX;                  // 180  // src: GUESS (confidence: medium) (first column of the inertia matrix, Y and Z follow)
    unsigned char _pad_184[0x2C];
    uint64_t volume;                          // 1B0  // src: GUESS (confidence: medium) (sum over triangles divided by six)
    int32_t dimension;                        // 1B8  // src: GUESS (confidence: medium) (zero to three, chooses line, flat or solid hull handling)
    int32_t unk1BC;                           // 1BC
    int32_t unk1C0;                           // 1C0
    uint8_t hasMassProperties;                // 1C4  // src: GUESS (confidence: medium) (set after the mass calculation, which then returns early)
    uint8_t isMassDegenerate;                 // 1C5  // src: GUESS (confidence: medium) (set when the centre lies outside or the calculation fails)
    char hasPlanes;                           // 1C6  // src: GUESS (confidence: medium) (set after the planes were built, tested before their use)
    unsigned char _pad_1C7[0x1];
};

static_assert(sizeof(Struct_1410f67e0) == 0x1C8, "Struct_1410f67e0 layout");
static_assert(offsetof(Struct_1410f67e0, unk00) == 0x00, "Struct_1410f67e0 layout");
static_assert(offsetof(Struct_1410f67e0, unk08) == 0x08, "Struct_1410f67e0 layout");
static_assert(offsetof(Struct_1410f67e0, unk09) == 0x09, "Struct_1410f67e0 layout");
static_assert(offsetof(Struct_1410f67e0, unk0A) == 0x0A, "Struct_1410f67e0 layout");
static_assert(offsetof(Struct_1410f67e0, unk0B) == 0x0B, "Struct_1410f67e0 layout");
static_assert(offsetof(Struct_1410f67e0, unk0C) == 0x0C, "Struct_1410f67e0 layout");
static_assert(offsetof(Struct_1410f67e0, unk0D) == 0x0D, "Struct_1410f67e0 layout");
static_assert(offsetof(Struct_1410f67e0, vertexPages) == 0x20, "Struct_1410f67e0 layout");
static_assert(offsetof(Struct_1410f67e0, vertexHead) == 0x28, "Struct_1410f67e0 layout");
static_assert(offsetof(Struct_1410f67e0, vertexCount) == 0x30, "Struct_1410f67e0 layout");
static_assert(offsetof(Struct_1410f67e0, facePages) == 0x38, "Struct_1410f67e0 layout");
static_assert(offsetof(Struct_1410f67e0, faceHead) == 0x40, "Struct_1410f67e0 layout");
static_assert(offsetof(Struct_1410f67e0, faceCount) == 0x48, "Struct_1410f67e0 layout");
static_assert(offsetof(Struct_1410f67e0, pendingVertices) == 0x50, "Struct_1410f67e0 layout");
static_assert(offsetof(Struct_1410f67e0, pendingVertexCount) == 0x58, "Struct_1410f67e0 layout");
static_assert(offsetof(Struct_1410f67e0, unk5C) == 0x5C, "Struct_1410f67e0 layout");
static_assert(offsetof(Struct_1410f67e0, planes) == 0x60, "Struct_1410f67e0 layout");
static_assert(offsetof(Struct_1410f67e0, planeCount) == 0x68, "Struct_1410f67e0 layout");
static_assert(offsetof(Struct_1410f67e0, unkFC) == 0xFC, "Struct_1410f67e0 layout");
static_assert(offsetof(Struct_1410f67e0, unk10C) == 0x10C, "Struct_1410f67e0 layout");
static_assert(offsetof(Struct_1410f67e0, unk11C) == 0x11C, "Struct_1410f67e0 layout");
static_assert(offsetof(Struct_1410f67e0, inertiaColumnX) == 0x180, "Struct_1410f67e0 layout");
static_assert(offsetof(Struct_1410f67e0, volume) == 0x1B0, "Struct_1410f67e0 layout");
static_assert(offsetof(Struct_1410f67e0, dimension) == 0x1B8, "Struct_1410f67e0 layout");
static_assert(offsetof(Struct_1410f67e0, unk1BC) == 0x1BC, "Struct_1410f67e0 layout");
static_assert(offsetof(Struct_1410f67e0, unk1C0) == 0x1C0, "Struct_1410f67e0 layout");
static_assert(offsetof(Struct_1410f67e0, hasMassProperties) == 0x1C4, "Struct_1410f67e0 layout");
static_assert(offsetof(Struct_1410f67e0, isMassDegenerate) == 0x1C5, "Struct_1410f67e0 layout");
static_assert(offsetof(Struct_1410f67e0, hasPlanes) == 0x1C6, "Struct_1410f67e0 layout");
