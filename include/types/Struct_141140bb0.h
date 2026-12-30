// Struct_141140bb0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_141140bb0 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    void* vertexHead;                         // 18  // src: GUESS (confidence: medium) (first vertex of the mesh, new ones are put in front)
    uint32_t unk20;                           // 20
    unsigned char _pad_24[0x4];
    void* trianglePages;                      // 28  // src: GUESS (confidence: medium) (list of memory pages the triangles are taken from)
    void* triangleHead;                       // 30  // src: GUESS (confidence: medium) (first triangle of the mesh, walked over all triangles)
    uint32_t triangleCount;                   // 38  // src: GUESS (confidence: medium) (raised per added triangle, sizes the box arrays)
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(Struct_141140bb0) == 0x40, "Struct_141140bb0 layout");
static_assert(offsetof(Struct_141140bb0, unk10) == 0x10, "Struct_141140bb0 layout");
static_assert(offsetof(Struct_141140bb0, vertexHead) == 0x18, "Struct_141140bb0 layout");
static_assert(offsetof(Struct_141140bb0, unk20) == 0x20, "Struct_141140bb0 layout");
static_assert(offsetof(Struct_141140bb0, trianglePages) == 0x28, "Struct_141140bb0 layout");
static_assert(offsetof(Struct_141140bb0, triangleHead) == 0x30, "Struct_141140bb0 layout");
static_assert(offsetof(Struct_141140bb0, triangleCount) == 0x38, "Struct_141140bb0 layout");
