// GFxGlyphRasterCache__TextureEventHandler -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a408a8: 2 functions this vtable owns match the Scaleform functions of GFxGlyphRasterCache::TextureEventHandler (matched by code and call graph), none of another class;
// fields as its 3-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxGlyphRasterCache;
struct GFxGlyphRasterCache__TextureEventHandler;

struct GFxGlyphRasterCache__TextureEventHandler_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
};
static_assert(sizeof(GFxGlyphRasterCache__TextureEventHandler_vtbl) == 0x18, "GFxGlyphRasterCache__TextureEventHandler vtable");

struct GFxGlyphRasterCache__TextureEventHandler {
    union {
    void* __vftable;                          // 00
    const GFxGlyphRasterCache__TextureEventHandler_vtbl* vtbl;
    };
    GFxGlyphRasterCache* pCache;              // 08  // src: SCALEFORM_SDK (type)
    uint32_t TextureId;                       // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(GFxGlyphRasterCache__TextureEventHandler) == 0x18, "GFxGlyphRasterCache__TextureEventHandler layout");
static_assert(offsetof(GFxGlyphRasterCache__TextureEventHandler, __vftable) == 0x00, "GFxGlyphRasterCache__TextureEventHandler layout");
static_assert(offsetof(GFxGlyphRasterCache__TextureEventHandler, pCache) == 0x08, "GFxGlyphRasterCache__TextureEventHandler layout");
static_assert(offsetof(GFxGlyphRasterCache__TextureEventHandler, TextureId) == 0x10, "GFxGlyphRasterCache__TextureEventHandler layout");
