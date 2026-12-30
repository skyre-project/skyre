// Struct_140cc5310 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 4 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140cc5310 {
    unsigned char _pad_0[0x40];
    float unk40;                              // 40
    unsigned char _pad_44[0xC];
    float unk50;                              // 50
    unsigned char _pad_54[0x4];
    void* unk58;                              // 58
    void* unk60;                              // 60
    int32_t unk68;                            // 68
    unsigned char _pad_6C[0x4];
    void* supportPointsA;                     // 70  // src: GUESS (confidence: low) (receives the second point of each face vertex)
    void* supportPointsB;                     // 78  // src: GUESS (confidence: low) (receives the third point of each face vertex)
    void* simplexVertices;                    // 80  // src: GUESS (confidence: low) (receives the main point of each face vertex)
    int32_t simplexVertexCount;               // 88  // src: GUESS (confidence: low) (set to three after three vertices were written)
    unsigned char _pad_8C[0x4];
};

static_assert(sizeof(Struct_140cc5310) == 0x90, "Struct_140cc5310 layout");
static_assert(offsetof(Struct_140cc5310, unk40) == 0x40, "Struct_140cc5310 layout");
static_assert(offsetof(Struct_140cc5310, unk50) == 0x50, "Struct_140cc5310 layout");
static_assert(offsetof(Struct_140cc5310, unk58) == 0x58, "Struct_140cc5310 layout");
static_assert(offsetof(Struct_140cc5310, unk60) == 0x60, "Struct_140cc5310 layout");
static_assert(offsetof(Struct_140cc5310, unk68) == 0x68, "Struct_140cc5310 layout");
static_assert(offsetof(Struct_140cc5310, supportPointsA) == 0x70, "Struct_140cc5310 layout");
static_assert(offsetof(Struct_140cc5310, supportPointsB) == 0x78, "Struct_140cc5310 layout");
static_assert(offsetof(Struct_140cc5310, simplexVertices) == 0x80, "Struct_140cc5310 layout");
static_assert(offsetof(Struct_140cc5310, simplexVertexCount) == 0x88, "Struct_140cc5310 layout");
