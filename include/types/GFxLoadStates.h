// GFxLoadStates -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3c2f8: stored by GFxLoadStates::GFxLoadStates (constructor / destructor of that class by matching code) and by no unrelated class; 1 slots, as many as the library's GFxLoadStates table;
// fields as its 1-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxFontCacheManager;
struct GFxJpegSupportBase;
struct GFxLoaderImpl;
struct GFxLog;
struct GFxMovieDefBindStates;
struct GFxPNGSupportBase;
struct GFxParseControl;
struct GFxProgressHandler;
struct GFxRenderConfig;
struct GFxResourceWeakLib;
struct GFxTaskManager;
struct GFxZlibSupportBase;
struct GFxLoadStates;

struct GFxLoadStates_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GFxLoadStates* self, unsigned int flags);
};
static_assert(sizeof(GFxLoadStates_vtbl) == 0x8, "GFxLoadStates vtable");

struct GFxLoadStates {
    union {
    void* __vftable;                          // 00
    const GFxLoadStates_vtbl* vtbl;
    };
    int32_t RefCount;                         // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    GFxMovieDefBindStates* pBindStates;       // 10  // src: SCALEFORM_SDK (type)
    GFxLog* pLog;                             // 18  // src: SCALEFORM_SDK (type)
    GFxParseControl* pParseControl;           // 20  // src: SCALEFORM_SDK (type)
    GFxProgressHandler* pProgressHandler;     // 28  // src: SCALEFORM_SDK (type)
    GFxTaskManager* pTaskManager;             // 30  // src: SCALEFORM_SDK (type)
    GFxFontCacheManager* pFontCacheManager;   // 38  // src: SCALEFORM_SDK (type)
    GFxRenderConfig* pRenderConfig;           // 40  // src: SCALEFORM_SDK (type)
    GFxJpegSupportBase* pJpegSupport;         // 48  // src: SCALEFORM_SDK (type)
    GFxZlibSupportBase* pZlibSupport;         // 50  // src: SCALEFORM_SDK (type)
    GFxPNGSupportBase* pPNGSupport;           // 58  // src: SCALEFORM_SDK (type)
    GFxResourceWeakLib* pWeakResourceLib;     // 60  // src: SCALEFORM_SDK (type)
    GFxLoaderImpl* pLoaderImpl;               // 68  // src: SCALEFORM_SDK (type)
    void* RelativePath;                       // 70  // src: SCALEFORM_SDK +0x70 (old: unk70)
    char ThreadedLoading;                     // 78  // src: SCALEFORM_SDK +0x78 (old: unk78)
    unsigned char _pad_79[0x7];
    void* SubstituteFontMovieDefs;            // 80  // src: SCALEFORM_SDK +0x80 (old: unk80)
    void* substituteFontMovieCount;           // 88  // src: GUESS (confidence: medium) (size of the array of movies with substitute fonts)
    int64_t unk90;                            // 90
};

static_assert(sizeof(GFxLoadStates) == 0x98, "GFxLoadStates layout");
static_assert(offsetof(GFxLoadStates, __vftable) == 0x00, "GFxLoadStates layout");
static_assert(offsetof(GFxLoadStates, RefCount) == 0x08, "GFxLoadStates layout");
static_assert(offsetof(GFxLoadStates, pBindStates) == 0x10, "GFxLoadStates layout");
static_assert(offsetof(GFxLoadStates, pLog) == 0x18, "GFxLoadStates layout");
static_assert(offsetof(GFxLoadStates, pParseControl) == 0x20, "GFxLoadStates layout");
static_assert(offsetof(GFxLoadStates, pProgressHandler) == 0x28, "GFxLoadStates layout");
static_assert(offsetof(GFxLoadStates, pTaskManager) == 0x30, "GFxLoadStates layout");
static_assert(offsetof(GFxLoadStates, pFontCacheManager) == 0x38, "GFxLoadStates layout");
static_assert(offsetof(GFxLoadStates, pRenderConfig) == 0x40, "GFxLoadStates layout");
static_assert(offsetof(GFxLoadStates, pJpegSupport) == 0x48, "GFxLoadStates layout");
static_assert(offsetof(GFxLoadStates, pZlibSupport) == 0x50, "GFxLoadStates layout");
static_assert(offsetof(GFxLoadStates, pPNGSupport) == 0x58, "GFxLoadStates layout");
static_assert(offsetof(GFxLoadStates, pWeakResourceLib) == 0x60, "GFxLoadStates layout");
static_assert(offsetof(GFxLoadStates, pLoaderImpl) == 0x68, "GFxLoadStates layout");
static_assert(offsetof(GFxLoadStates, RelativePath) == 0x70, "GFxLoadStates layout");
static_assert(offsetof(GFxLoadStates, ThreadedLoading) == 0x78, "GFxLoadStates layout");
static_assert(offsetof(GFxLoadStates, SubstituteFontMovieDefs) == 0x80, "GFxLoadStates layout");
static_assert(offsetof(GFxLoadStates, substituteFontMovieCount) == 0x88, "GFxLoadStates layout");
static_assert(offsetof(GFxLoadStates, unk90) == 0x90, "GFxLoadStates layout");
