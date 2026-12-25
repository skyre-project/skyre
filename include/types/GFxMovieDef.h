// GFxMovieDef -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxResourceLibBase;
struct GFxMovieDef;

struct GFxMovieDef_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ uint32_t (*GetVersion)(GFxMovieDef* self);
    /* 005 */ uint32_t (*GetLoadingFrame)(GFxMovieDef* self);
    /* 006 */ float (*GetWidth)(GFxMovieDef* self);
    /* 007 */ float (*GetHeight)(GFxMovieDef* self);
    /* 008 */ uint32_t (*GetFrameCount)(GFxMovieDef* self);
    /* 009 */ float (*GetFrameRate)(GFxMovieDef* self);
    /* 00A */ void* GetFrameRect;
    /* 00B */ uint32_t (*GetSWFFlags)(GFxMovieDef* self);
    /* 00C */ const char* (*GetFileURL)(GFxMovieDef* self);
    /* 00D */ void (*WaitForLoadFinish)(GFxMovieDef* self, bool cancel);
    /* 00E */ void (*WaitForFrame)(GFxMovieDef* self, uint32_t frame);
    /* 00F */ uint32_t (*GetFileAttributes)(GFxMovieDef* self);
    /* 010 */ uint32_t (*GetMetadata)(GFxMovieDef* self, char* buff, uint32_t buffSize);
    /* 011 */ void* (*GetLoadDataHeap)(GFxMovieDef* self);
    /* 012 */ void* (*GetBindDataHeap)(GFxMovieDef* self);
    /* 013 */ void* (*GetImageHeap)(GFxMovieDef* self);
    /* 014 */ void* (*GetMovieDataResource)(GFxMovieDef* self);
    /* 015 */ void* (*GetExporterInfo)(GFxMovieDef* self);
    /* 016 */ void* (*CreateMemoryContext)(GFxMovieDef* self, const char* heapName, void* memParams, bool debugHeap);
    /* 017 */ void* (*CreateInstance1)(GFxMovieDef* self, void* memContext, bool initFirstFrame);
    /* 018 */ void* (*CreateInstance2)(GFxMovieDef* self, void* memParams, bool initFirstFrame);
    /* 019 */ void (*VisitImportedMovies)(GFxMovieDef* self, void* visitor);
    /* 01A */ void* VisitResources;
    /* 01B */ void* (*GetResource)(GFxMovieDef* self, const char* exportName);
};
static_assert(sizeof(GFxMovieDef_vtbl) == 0xE0, "GFxMovieDef vtable");

struct GFxMovieDef {
    union {
    void* __vftable;                          // 00
    const GFxMovieDef_vtbl* vtbl;
    };
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    GFxResourceLibBase* pLib;                 // 10  // src: SCALEFORM_SDK (type)
    void* __vftable_GFxStateBag;              // 18
};

static_assert(sizeof(GFxMovieDef) == 0x20, "GFxMovieDef layout");
static_assert(offsetof(GFxMovieDef, __vftable) == 0x00, "GFxMovieDef layout");
static_assert(offsetof(GFxMovieDef, RefCount) == 0x08, "GFxMovieDef layout");
static_assert(offsetof(GFxMovieDef, pLib) == 0x10, "GFxMovieDef layout");
static_assert(offsetof(GFxMovieDef, __vftable_GFxStateBag) == 0x18, "GFxMovieDef layout");
