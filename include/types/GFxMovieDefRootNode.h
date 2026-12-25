// GFxMovieDefRootNode -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxFontManager;
struct GFxMovieDefImpl;

struct GFxMovieDefRootNode {
    unsigned char _pad_0[0x10];
    uint32_t SpriteRefCount;                  // 10
    unsigned char _pad_14[0x4];
    GFxMovieDefImpl* pDefImpl;                // 18
    uint32_t LoadingFrame;                    // 20
    uint32_t BytesLoaded;                     // 24
    bool ImportFlag;                          // 28
    unsigned char _pad_29[0x7];
    GFxFontManager* pFontManager;             // 30
};

static_assert(sizeof(GFxMovieDefRootNode) == 0x38, "GFxMovieDefRootNode layout");
static_assert(offsetof(GFxMovieDefRootNode, SpriteRefCount) == 0x10, "GFxMovieDefRootNode layout");
static_assert(offsetof(GFxMovieDefRootNode, pDefImpl) == 0x18, "GFxMovieDefRootNode layout");
static_assert(offsetof(GFxMovieDefRootNode, LoadingFrame) == 0x20, "GFxMovieDefRootNode layout");
static_assert(offsetof(GFxMovieDefRootNode, BytesLoaded) == 0x24, "GFxMovieDefRootNode layout");
static_assert(offsetof(GFxMovieDefRootNode, ImportFlag) == 0x28, "GFxMovieDefRootNode layout");
static_assert(offsetof(GFxMovieDefRootNode, pFontManager) == 0x30, "GFxMovieDefRootNode layout");
