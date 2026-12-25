// GFxTranslator -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxTranslator;

struct GFxTranslator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GFxTranslator* self, unsigned int flags);
    /* 001 */ void* GetCaps;
    /* 002 */ void (*Translate)(GFxTranslator* self, void* translateInfo);
    /* 003 */ bool (*OnWordWrapping)(GFxTranslator* self, void* desc);
};
static_assert(sizeof(GFxTranslator_vtbl) == 0x20, "GFxTranslator vtable");

struct GFxTranslator {
    union {
    void* __vftable;                          // 00
    const GFxTranslator_vtbl* vtbl;
    };
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    uint32_t SType;                           // 10
    unsigned char _pad_14[0x4];
    uint32_t WWMode;                          // 18
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(GFxTranslator) == 0x20, "GFxTranslator layout");
static_assert(offsetof(GFxTranslator, __vftable) == 0x00, "GFxTranslator layout");
static_assert(offsetof(GFxTranslator, RefCount) == 0x08, "GFxTranslator layout");
static_assert(offsetof(GFxTranslator, SType) == 0x10, "GFxTranslator layout");
static_assert(offsetof(GFxTranslator, WWMode) == 0x18, "GFxTranslator layout");
