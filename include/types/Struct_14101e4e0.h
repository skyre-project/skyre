// Struct_14101e4e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 7 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14101e4e0 {
    void* mainShader;                         // 00  // src: GUESS (confidence: medium) (shader rendered for the normal scene pass)
    void* interfaceShader;                    // 08  // src: GUESS (confidence: medium) (interface variant of the temporal shader, used in mode two)
    void* waterShader;                        // 10  // src: GUESS (confidence: low) (shader used when the extra water history is on)
    char isEnabled;                           // 18  // src: GUESS (confidence: medium) (the whole pass returns early when it is zero)
    unsigned char _pad_19[0x3];
    float texelWidth;                         // 1C  // src: GUESS (confidence: medium) (one divided by target width)
    float texelHeight;                        // 20  // src: GUESS (confidence: medium) (one divided by target height)
    float resolutionScaleX;                   // 24  // src: GUESS (confidence: medium) (dynamic resolution width rounded to texels, relative to full width)
    float resolutionScaleY;                   // 28  // src: GUESS (confidence: medium) (dynamic resolution height rounded to texels, relative to full height)
    uint32_t renderMode;                      // 2C  std::uint32_t  // src: GUESS (confidence: medium) (one for the scene, two for interface scenes, reset after rendering)
    uint32_t clearFlags;                      // 30  std::uint32_t  // src: GUESS (confidence: medium) (bits choose which history targets get cleared)
    unsigned char _pad_34[0x8];
    uint8_t usesWaterHistory;                 // 3C  std::uint8_t  // src: GUESS (confidence: low) (adds the extra history targets and their shader)
    unsigned char _pad_3D[0x3];
};

static_assert(sizeof(Struct_14101e4e0) == 0x40, "Struct_14101e4e0 layout");
static_assert(offsetof(Struct_14101e4e0, mainShader) == 0x00, "Struct_14101e4e0 layout");
static_assert(offsetof(Struct_14101e4e0, interfaceShader) == 0x08, "Struct_14101e4e0 layout");
static_assert(offsetof(Struct_14101e4e0, waterShader) == 0x10, "Struct_14101e4e0 layout");
static_assert(offsetof(Struct_14101e4e0, isEnabled) == 0x18, "Struct_14101e4e0 layout");
static_assert(offsetof(Struct_14101e4e0, texelWidth) == 0x1C, "Struct_14101e4e0 layout");
static_assert(offsetof(Struct_14101e4e0, texelHeight) == 0x20, "Struct_14101e4e0 layout");
static_assert(offsetof(Struct_14101e4e0, resolutionScaleX) == 0x24, "Struct_14101e4e0 layout");
static_assert(offsetof(Struct_14101e4e0, resolutionScaleY) == 0x28, "Struct_14101e4e0 layout");
static_assert(offsetof(Struct_14101e4e0, renderMode) == 0x2C, "Struct_14101e4e0 layout");
static_assert(offsetof(Struct_14101e4e0, clearFlags) == 0x30, "Struct_14101e4e0 layout");
static_assert(offsetof(Struct_14101e4e0, usesWaterHistory) == 0x3C, "Struct_14101e4e0 layout");
