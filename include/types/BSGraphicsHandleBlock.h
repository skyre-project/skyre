// name: BSGraphicsHandleBlock  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14100db20
// BSGraphicsHandleBlock -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSGraphicsHandleBlock {
    void* texture;                            // 00  // src: GUESS (confidence: high) (receives the object made by the device CreateTexture1D call; released on teardown)
    void* unk08;                              // 08
    void* shaderResourceView;                 // 10  // src: GUESS (confidence: high) (out argument of CreateShaderResourceView for the texture)
    int32_t handle;                           // 18  std::int32_t  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(BSGraphicsHandleBlock) == 0x20, "BSGraphicsHandleBlock layout");
static_assert(offsetof(BSGraphicsHandleBlock, texture) == 0x00, "BSGraphicsHandleBlock layout");
static_assert(offsetof(BSGraphicsHandleBlock, unk08) == 0x08, "BSGraphicsHandleBlock layout");
static_assert(offsetof(BSGraphicsHandleBlock, shaderResourceView) == 0x10, "BSGraphicsHandleBlock layout");
static_assert(offsetof(BSGraphicsHandleBlock, handle) == 0x18, "BSGraphicsHandleBlock layout");
