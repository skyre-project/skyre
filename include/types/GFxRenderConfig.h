// GFxRenderConfig -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3fed0: stored by GFxRenderConfig::GFxRenderConfig (constructor / destructor of that class by matching code) and by no unrelated class; 1 slots, as many as the library's GFxRenderConfig table;
// fields as its 1-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GRenderer;
struct GFxRenderConfig;

struct GFxRenderConfig_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(GFxRenderConfig_vtbl) == 0x8, "GFxRenderConfig vtable");

struct GFxRenderConfig {
    union {
    void* __vftable;                          // 00
    const GFxRenderConfig_vtbl* vtbl;
    };
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    uint32_t SType;                           // 10
    unsigned char _pad_14[0x4];
    GRenderer* pRenderer;                     // 18
    float MaxCurvePixelError;                 // 20
    uint32_t RenderFlags;                     // 24
    float StrokerAAWidth;                     // 28
    uint32_t RendererCapBits;                 // 2C
    uint32_t RendererVtxFmts;                 // 30
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(GFxRenderConfig) == 0x38, "GFxRenderConfig layout");
static_assert(offsetof(GFxRenderConfig, __vftable) == 0x00, "GFxRenderConfig layout");
static_assert(offsetof(GFxRenderConfig, RefCount) == 0x08, "GFxRenderConfig layout");
static_assert(offsetof(GFxRenderConfig, SType) == 0x10, "GFxRenderConfig layout");
static_assert(offsetof(GFxRenderConfig, pRenderer) == 0x18, "GFxRenderConfig layout");
static_assert(offsetof(GFxRenderConfig, MaxCurvePixelError) == 0x20, "GFxRenderConfig layout");
static_assert(offsetof(GFxRenderConfig, RenderFlags) == 0x24, "GFxRenderConfig layout");
static_assert(offsetof(GFxRenderConfig, StrokerAAWidth) == 0x28, "GFxRenderConfig layout");
static_assert(offsetof(GFxRenderConfig, RendererCapBits) == 0x2C, "GFxRenderConfig layout");
static_assert(offsetof(GFxRenderConfig, RendererVtxFmts) == 0x30, "GFxRenderConfig layout");
