// GTexture -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GTexture;

struct GTexture_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GTexture* self, unsigned int flags);
    /* 001 */ void* InitTexture;
    /* 002 */ void* InitDynamicTexture;
    /* 003 */ void (*Update)(GTexture* self, int32_t level, int32_t num, void* rects, void* im);
    /* 004 */ void* Map;
    /* 005 */ void* Unmap;
    /* 006 */ void* (*GetRenderer)(GTexture* self);
    /* 007 */ bool (*IsDataValid)(GTexture* self);
    /* 008 */ void* GetUserData;
    /* 009 */ void* SetUserData;
    /* 00A */ void (*AddChangeHandler)(GTexture* self, void* handler);
    /* 00B */ void (*RemoveChangeHandler)(GTexture* self, void* handler);
};
static_assert(sizeof(GTexture_vtbl) == 0x60, "GTexture vtable");

struct GTexture {
    union {
    void* __vftable;                          // 00
    const GTexture_vtbl* vtbl;
    };
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(GTexture) == 0x10, "GTexture layout");
static_assert(offsetof(GTexture, __vftable) == 0x00, "GTexture layout");
static_assert(offsetof(GTexture, RefCount) == 0x08, "GTexture layout");
