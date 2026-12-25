// GFxMovieDataDef -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxMovieDataDef__LoadTaskData;
struct GFxResourceLibBase;
struct GFxMovieDataDef;

struct GFxMovieDataDef_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GFxMovieDataDef* self, unsigned int flags);
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
    /* 009 */ void* vf9;
    /* 00A */ void* vfA;
    /* 00B */ void* vfB;
    /* 00C */ void* vfC;
    /* 00D */ void* vfD;
    /* 00E */ void* Unk_0E;
    /* 00F */ uint32_t (*GetSWFFlags)(GFxMovieDataDef* self);
};
static_assert(sizeof(GFxMovieDataDef_vtbl) == 0x80, "GFxMovieDataDef vtable");

struct GFxMovieDataDef {
    union {
    void* __vftable;                          // 00
    const GFxMovieDataDef_vtbl* vtbl;
    };
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    GFxResourceLibBase* pLib;                 // 10
    unsigned char Id[0x4];                            // 18
    unsigned char _pad_1C[0x4];
    void* __vftable_GFxResourceReport;        // 20
    unsigned char ResourceKey[0x10];                   // 28
    uint32_t MovieType;                       // 38
    unsigned char _pad_3C[0x4];
    GFxMovieDataDef__LoadTaskData* pData;     // 40
};

static_assert(sizeof(GFxMovieDataDef) == 0x48, "GFxMovieDataDef layout");
static_assert(offsetof(GFxMovieDataDef, __vftable) == 0x00, "GFxMovieDataDef layout");
static_assert(offsetof(GFxMovieDataDef, RefCount) == 0x08, "GFxMovieDataDef layout");
static_assert(offsetof(GFxMovieDataDef, pLib) == 0x10, "GFxMovieDataDef layout");
static_assert(offsetof(GFxMovieDataDef, Id) == 0x18, "GFxMovieDataDef layout");
static_assert(offsetof(GFxMovieDataDef, __vftable_GFxResourceReport) == 0x20, "GFxMovieDataDef layout");
static_assert(offsetof(GFxMovieDataDef, ResourceKey) == 0x28, "GFxMovieDataDef layout");
static_assert(offsetof(GFxMovieDataDef, MovieType) == 0x38, "GFxMovieDataDef layout");
static_assert(offsetof(GFxMovieDataDef, pData) == 0x40, "GFxMovieDataDef layout");
