// Struct_140b91060 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140b91060 {
    unsigned char _pad_0[0x18];
    void* moppCode;                           // 18  // src: GUESS (confidence: medium) (code block with offset, scale and the instruction bytes)
    float inverseScale;                       // 20  // src: GUESS (confidence: medium) (one divided by the scale of the code block)
    unsigned char _pad_24[0x2C];
    uint32_t unk50;                           // 50
    unsigned char _pad_54[0x4];
    void* rayFilter;                          // 58  // src: GUESS (confidence: medium) (filter asked whether a child shape may be tested)
    uint8_t unk60;                            // 60
    unsigned char _pad_61[0x3];
    float hitFraction;                        // 64  // src: GUESS (confidence: medium) (starts at 1, takes the fraction of the closest hit)
    void* rayOutput;                          // 68  // src: GUESS (confidence: medium) (receives hit fraction and shape keys of the closest hit)
    void* hitCollector;                       // 70  // src: GUESS (confidence: medium) (collector used when there is no single output)
    void* unk78;                              // 78
    void* shapeContainer;                     // 80  // src: GUESS (confidence: medium) (asked for the child shape of a shape key)
    int32_t chunkKeyMask;                     // 88  // src: GUESS (confidence: low) (all or no bits, masks the chunk part of the key)
    unsigned char _pad_8C[0x4];
};

static_assert(sizeof(Struct_140b91060) == 0x90, "Struct_140b91060 layout");
static_assert(offsetof(Struct_140b91060, moppCode) == 0x18, "Struct_140b91060 layout");
static_assert(offsetof(Struct_140b91060, inverseScale) == 0x20, "Struct_140b91060 layout");
static_assert(offsetof(Struct_140b91060, unk50) == 0x50, "Struct_140b91060 layout");
static_assert(offsetof(Struct_140b91060, rayFilter) == 0x58, "Struct_140b91060 layout");
static_assert(offsetof(Struct_140b91060, unk60) == 0x60, "Struct_140b91060 layout");
static_assert(offsetof(Struct_140b91060, hitFraction) == 0x64, "Struct_140b91060 layout");
static_assert(offsetof(Struct_140b91060, rayOutput) == 0x68, "Struct_140b91060 layout");
static_assert(offsetof(Struct_140b91060, hitCollector) == 0x70, "Struct_140b91060 layout");
static_assert(offsetof(Struct_140b91060, unk78) == 0x78, "Struct_140b91060 layout");
static_assert(offsetof(Struct_140b91060, shapeContainer) == 0x80, "Struct_140b91060 layout");
static_assert(offsetof(Struct_140b91060, chunkKeyMask) == 0x88, "Struct_140b91060 layout");
