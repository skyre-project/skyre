// GFxMoviePreloadTask -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2ad28: 1 functions this vtable owns match the Scaleform functions of GFxMoviePreloadTask (matched by code and call graph) (at the slot position of its library vftable of the same length), none of another class;
// fields as its 3-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxLoadStates;
struct GFxMovieDefImpl;
struct GFxMoviePreloadTask;

struct GFxMoviePreloadTask_vtbl {
    /* 000 */ void* __vecDelDtor;  // src: SCALEFORM_SDK
    /* 001 */ void* Execute;  // src: SCALEFORM_SDK
    /* 002 */ void* OnAbandon;  // src: SCALEFORM_SDK
};
static_assert(sizeof(GFxMoviePreloadTask_vtbl) == 0x18, "GFxMoviePreloadTask vtable");

struct GFxMoviePreloadTask {
    union {
    void* __vftable;                          // 00
    const GFxMoviePreloadTask_vtbl* vtbl;
    };
    unsigned char _pad_8[0x10];
    GFxLoadStates* pLoadStates;               // 18  // src: SCALEFORM_SDK (type)
    uint32_t LoadFlags;                       // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    unsigned char _pad_24[0x4];
    void* Level0Path;                         // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    void* Url;                                // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    void* UrlStrGfx;                          // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
    GFxMovieDefImpl* pDefImpl;                // 40  // src: SCALEFORM_SDK (type)
    uint32_t Done;                            // 48  // src: SCALEFORM_SDK +0x48 (old: unk48)
    unsigned char _pad_4C[0x4];
};

static_assert(sizeof(GFxMoviePreloadTask) == 0x50, "GFxMoviePreloadTask layout");
static_assert(offsetof(GFxMoviePreloadTask, __vftable) == 0x00, "GFxMoviePreloadTask layout");
static_assert(offsetof(GFxMoviePreloadTask, pLoadStates) == 0x18, "GFxMoviePreloadTask layout");
static_assert(offsetof(GFxMoviePreloadTask, LoadFlags) == 0x20, "GFxMoviePreloadTask layout");
static_assert(offsetof(GFxMoviePreloadTask, Level0Path) == 0x28, "GFxMoviePreloadTask layout");
static_assert(offsetof(GFxMoviePreloadTask, Url) == 0x30, "GFxMoviePreloadTask layout");
static_assert(offsetof(GFxMoviePreloadTask, UrlStrGfx) == 0x38, "GFxMoviePreloadTask layout");
static_assert(offsetof(GFxMoviePreloadTask, pDefImpl) == 0x40, "GFxMoviePreloadTask layout");
static_assert(offsetof(GFxMoviePreloadTask, Done) == 0x48, "GFxMoviePreloadTask layout");
