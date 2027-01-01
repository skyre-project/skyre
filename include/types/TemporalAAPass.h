// TemporalAAPass -- TemporalAAPass: the temporal anti-aliasing of the scene, of the interface and of the water, with the shaders and the sizes it works with.
// src: GUESS (confidence: medium) (kept by ImageSpaceManager where its TemporalAA effect is; the three shaders are ISTemporalAA, ISTemporalAA_UI and ISTemporalAA_Water)
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct TemporalAAPass {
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

static_assert(sizeof(TemporalAAPass) == 0x40, "TemporalAAPass layout");
static_assert(offsetof(TemporalAAPass, mainShader) == 0x00, "TemporalAAPass layout");
static_assert(offsetof(TemporalAAPass, interfaceShader) == 0x08, "TemporalAAPass layout");
static_assert(offsetof(TemporalAAPass, waterShader) == 0x10, "TemporalAAPass layout");
static_assert(offsetof(TemporalAAPass, isEnabled) == 0x18, "TemporalAAPass layout");
static_assert(offsetof(TemporalAAPass, texelWidth) == 0x1C, "TemporalAAPass layout");
static_assert(offsetof(TemporalAAPass, texelHeight) == 0x20, "TemporalAAPass layout");
static_assert(offsetof(TemporalAAPass, resolutionScaleX) == 0x24, "TemporalAAPass layout");
static_assert(offsetof(TemporalAAPass, resolutionScaleY) == 0x28, "TemporalAAPass layout");
static_assert(offsetof(TemporalAAPass, renderMode) == 0x2C, "TemporalAAPass layout");
static_assert(offsetof(TemporalAAPass, clearFlags) == 0x30, "TemporalAAPass layout");
static_assert(offsetof(TemporalAAPass, usesWaterHistory) == 0x3C, "TemporalAAPass layout");
