// GSysAllocPaged -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GSysAllocPaged;

struct GSysAllocPaged_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void (*GetInfo)(GSysAllocPaged* self, void* info);
    /* 004 */ void* (*Alloc)(GSysAllocPaged* self, uint64_t size, uint64_t align);
    /* 005 */ bool (*Free)(GSysAllocPaged* self, void* ptr, uint64_t size, uint64_t align);
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
    /* 009 */ uint64_t (*GetBase)(GSysAllocPaged* self);
    /* 00A */ uint64_t (*GetSize)(GSysAllocPaged* self);
    /* 00B */ uint64_t (*GetFootprint)(GSysAllocPaged* self);
    /* 00C */ uint64_t (*GetUsedSpace)(GSysAllocPaged* self);
    /* 00D */ void (*VisitMem)(GSysAllocPaged* self, void* visitor);
    /* 00E */ void* vfE;
};
static_assert(sizeof(GSysAllocPaged_vtbl) == 0x78, "GSysAllocPaged vtable");

struct GSysAllocPaged {
    union {
    void* __vftable;                          // 00
    const GSysAllocPaged_vtbl* vtbl;
    };
};

static_assert(sizeof(GSysAllocPaged) == 0x8, "GSysAllocPaged layout");
static_assert(offsetof(GSysAllocPaged, __vftable) == 0x00, "GSysAllocPaged layout");
