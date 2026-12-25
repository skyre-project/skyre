// GFxTimelineDef -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxResourceLibBase;
struct GFxTimelineDef;

struct GFxTimelineDef_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
    /* 009 */ void* vf9;
    /* 00A */ uint32_t (*GetFrameCount)(GFxTimelineDef* self);
    /* 00B */ void* (*GetMovieTagArray)(GFxTimelineDef* self, void* data, int32_t frameNumber);
    /* 00C */ void* (*GetImportTagArray)(GFxTimelineDef* self, void* data, int32_t frameNumber);
    /* 00D */ bool (*GetLabeledFrame)(GFxTimelineDef* self, const char* label, void* frameNumber, bool labelIsNumber);
};
static_assert(sizeof(GFxTimelineDef_vtbl) == 0x70, "GFxTimelineDef vtable");

struct GFxTimelineDef {
    union {
    void* __vftable;                          // 00
    const GFxTimelineDef_vtbl* vtbl;
    };
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    GFxResourceLibBase* pLib;                 // 10
    unsigned char Id[0x4];                            // 18
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(GFxTimelineDef) == 0x20, "GFxTimelineDef layout");
static_assert(offsetof(GFxTimelineDef, __vftable) == 0x00, "GFxTimelineDef layout");
static_assert(offsetof(GFxTimelineDef, RefCount) == 0x08, "GFxTimelineDef layout");
static_assert(offsetof(GFxTimelineDef, pLib) == 0x10, "GFxTimelineDef layout");
static_assert(offsetof(GFxTimelineDef, Id) == 0x18, "GFxTimelineDef layout");
