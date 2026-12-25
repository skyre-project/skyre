// GFxFontCacheManager -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3fd58: stored by GFxFontCacheManager::GFxFontCacheManager (constructor / destructor of that class by matching code) and by no unrelated class; 1 slots, as many as the library's GFxFontCacheManager table;
// fields as its 1-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxFontCacheManagerImpl;
struct GFxFontCacheManager;

struct GFxFontCacheManager_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(GFxFontCacheManager_vtbl) == 0x8, "GFxFontCacheManager vtable");

struct GFxFontCacheManager {
    union {
    void* __vftable;                          // 00
    const GFxFontCacheManager_vtbl* vtbl;
    };
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    uint32_t SType;                           // 10
    unsigned char _pad_14[0x4];
    unsigned char CacheTextureConfig[0x4];            // 18
    int32_t CacheTextureConfig_TextureHeight; // 1C  // src: SCALEFORM_SDK +0x1C (old: unk1C)
    int32_t CacheTextureConfig_MaxNumTextures;// 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    int32_t CacheTextureConfig_MaxSlotHeight; // 24  // src: SCALEFORM_SDK +0x24 (old: unk24)
    int32_t CacheTextureConfig_SlotPadding;   // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    int32_t CacheTextureConfig_TexUpdWidth;   // 2C  // src: SCALEFORM_SDK +0x2C (old: unk2C)
    int32_t CacheTextureConfig_TexUpdHeight;  // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    bool DynamicCacheEnabled;                 // 34
    bool Text3DVectorizationEnabled;          // 35
    unsigned char _pad_36[0x2];
    float MaxRasterScale;                     // 38
    uint32_t SteadyCount;                     // 3C
    uint32_t MaxVectorCacheSize;              // 40
    float FauxItalicAngle;                    // 44
    float FauxBoldRatio;                      // 48
    float OutlineRatio;                       // 4C
    uint32_t NumLockedFrames;                 // 50
    unsigned char _pad_54[0x4];
    GFxFontCacheManagerImpl* pCache;          // 58  // src: SCALEFORM_SDK (type)
};

static_assert(sizeof(GFxFontCacheManager) == 0x60, "GFxFontCacheManager layout");
static_assert(offsetof(GFxFontCacheManager, __vftable) == 0x00, "GFxFontCacheManager layout");
static_assert(offsetof(GFxFontCacheManager, RefCount) == 0x08, "GFxFontCacheManager layout");
static_assert(offsetof(GFxFontCacheManager, SType) == 0x10, "GFxFontCacheManager layout");
static_assert(offsetof(GFxFontCacheManager, CacheTextureConfig) == 0x18, "GFxFontCacheManager layout");
static_assert(offsetof(GFxFontCacheManager, CacheTextureConfig_TextureHeight) == 0x1C, "GFxFontCacheManager layout");
static_assert(offsetof(GFxFontCacheManager, CacheTextureConfig_MaxNumTextures) == 0x20, "GFxFontCacheManager layout");
static_assert(offsetof(GFxFontCacheManager, CacheTextureConfig_MaxSlotHeight) == 0x24, "GFxFontCacheManager layout");
static_assert(offsetof(GFxFontCacheManager, CacheTextureConfig_SlotPadding) == 0x28, "GFxFontCacheManager layout");
static_assert(offsetof(GFxFontCacheManager, CacheTextureConfig_TexUpdWidth) == 0x2C, "GFxFontCacheManager layout");
static_assert(offsetof(GFxFontCacheManager, CacheTextureConfig_TexUpdHeight) == 0x30, "GFxFontCacheManager layout");
static_assert(offsetof(GFxFontCacheManager, DynamicCacheEnabled) == 0x34, "GFxFontCacheManager layout");
static_assert(offsetof(GFxFontCacheManager, Text3DVectorizationEnabled) == 0x35, "GFxFontCacheManager layout");
static_assert(offsetof(GFxFontCacheManager, MaxRasterScale) == 0x38, "GFxFontCacheManager layout");
static_assert(offsetof(GFxFontCacheManager, SteadyCount) == 0x3C, "GFxFontCacheManager layout");
static_assert(offsetof(GFxFontCacheManager, MaxVectorCacheSize) == 0x40, "GFxFontCacheManager layout");
static_assert(offsetof(GFxFontCacheManager, FauxItalicAngle) == 0x44, "GFxFontCacheManager layout");
static_assert(offsetof(GFxFontCacheManager, FauxBoldRatio) == 0x48, "GFxFontCacheManager layout");
static_assert(offsetof(GFxFontCacheManager, OutlineRatio) == 0x4C, "GFxFontCacheManager layout");
static_assert(offsetof(GFxFontCacheManager, NumLockedFrames) == 0x50, "GFxFontCacheManager layout");
static_assert(offsetof(GFxFontCacheManager, pCache) == 0x58, "GFxFontCacheManager layout");
