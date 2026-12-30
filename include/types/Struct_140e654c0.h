// Struct_140e654c0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e654c0 {
    unsigned char _pad_0[0x18];
    void* renderer;                           // 18  // src: GUESS (confidence: medium) (device that styles and vertex arrays are applied to)
    float curveError;                         // 20  // src: GUESS (confidence: low) (scales the allowed curve error and the grid scale)
    uint32_t renderFlags;                     // 24  // src: GUESS (confidence: medium) (bits for edge smoothing and the line style mode)
    float unk28;                              // 28
    uint32_t rendererCaps;                    // 2C  // src: GUESS (confidence: medium) (bits for what the renderer supports, tested beside the flags)
    uint32_t unk30;                           // 30
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_140e654c0) == 0x38, "Struct_140e654c0 layout");
static_assert(offsetof(Struct_140e654c0, renderer) == 0x18, "Struct_140e654c0 layout");
static_assert(offsetof(Struct_140e654c0, curveError) == 0x20, "Struct_140e654c0 layout");
static_assert(offsetof(Struct_140e654c0, renderFlags) == 0x24, "Struct_140e654c0 layout");
static_assert(offsetof(Struct_140e654c0, unk28) == 0x28, "Struct_140e654c0 layout");
static_assert(offsetof(Struct_140e654c0, rendererCaps) == 0x2C, "Struct_140e654c0 layout");
static_assert(offsetof(Struct_140e654c0, unk30) == 0x30, "Struct_140e654c0 layout");
