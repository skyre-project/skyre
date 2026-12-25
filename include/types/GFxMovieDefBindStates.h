// GFxMovieDefBindStates -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3c2c0: stored by GFxMovieDefBindStates::GFxMovieDefBindStates (constructor / destructor of that class by matching code) and by no unrelated class; 1 slots, as many as the library's GFxMovieDefBindStates table;
// fields as its 1-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxFileOpener;
struct GFxFontCompactorParams;
struct GFxFontPackParams;
struct GFxGradientParams;
struct GFxImageCreator;
struct GFxImagePackParamsBase;
struct GFxImportVisitor;
struct GFxPreprocessParams;
struct GFxURLBuilder;
struct GFxMovieDefBindStates;

struct GFxMovieDefBindStates_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GFxMovieDefBindStates* self, unsigned int flags);
};
static_assert(sizeof(GFxMovieDefBindStates_vtbl) == 0x8, "GFxMovieDefBindStates vtable");

struct GFxMovieDefBindStates {
    union {
    void* __vftable;                          // 00
    const GFxMovieDefBindStates_vtbl* vtbl;
    };
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    GFxFileOpener* pFileOpener;               // 10
    GFxURLBuilder* pURLBulider;               // 18
    GFxImageCreator* pImageCreator;           // 20
    GFxImportVisitor* pImportVisitor;         // 28
    GFxGradientParams* pGradientParams;       // 30
    GFxFontPackParams* pFontPackParams;       // 38
    GFxPreprocessParams* pPreprocessParams;   // 40
    GFxFontCompactorParams* pFontCompactorParams; // 48
    GFxImagePackParamsBase* pImagePackParams; // 50
};

static_assert(sizeof(GFxMovieDefBindStates) == 0x58, "GFxMovieDefBindStates layout");
static_assert(offsetof(GFxMovieDefBindStates, __vftable) == 0x00, "GFxMovieDefBindStates layout");
static_assert(offsetof(GFxMovieDefBindStates, RefCount) == 0x08, "GFxMovieDefBindStates layout");
static_assert(offsetof(GFxMovieDefBindStates, pFileOpener) == 0x10, "GFxMovieDefBindStates layout");
static_assert(offsetof(GFxMovieDefBindStates, pURLBulider) == 0x18, "GFxMovieDefBindStates layout");
static_assert(offsetof(GFxMovieDefBindStates, pImageCreator) == 0x20, "GFxMovieDefBindStates layout");
static_assert(offsetof(GFxMovieDefBindStates, pImportVisitor) == 0x28, "GFxMovieDefBindStates layout");
static_assert(offsetof(GFxMovieDefBindStates, pGradientParams) == 0x30, "GFxMovieDefBindStates layout");
static_assert(offsetof(GFxMovieDefBindStates, pFontPackParams) == 0x38, "GFxMovieDefBindStates layout");
static_assert(offsetof(GFxMovieDefBindStates, pPreprocessParams) == 0x40, "GFxMovieDefBindStates layout");
static_assert(offsetof(GFxMovieDefBindStates, pFontCompactorParams) == 0x48, "GFxMovieDefBindStates layout");
static_assert(offsetof(GFxMovieDefBindStates, pImagePackParams) == 0x50, "GFxMovieDefBindStates layout");
