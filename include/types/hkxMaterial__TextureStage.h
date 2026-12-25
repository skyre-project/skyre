// hkxMaterial::TextureStage -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432723d0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkxMaterial__TextureStage {
    clib::hkVariantOf* texture;               // 00  // src: HAVOK_SDK (type)
    int32_t usageHint;                        // 08
    int32_t tcoordChannel;                    // 0C
};

static_assert(sizeof(hkxMaterial__TextureStage) == 0x10, "hkxMaterial__TextureStage layout");
static_assert(offsetof(hkxMaterial__TextureStage, texture) == 0x00, "hkxMaterial__TextureStage layout");
static_assert(offsetof(hkxMaterial__TextureStage, usageHint) == 0x08, "hkxMaterial__TextureStage layout");
static_assert(offsetof(hkxMaterial__TextureStage, tcoordChannel) == 0x0C, "hkxMaterial__TextureStage layout");
