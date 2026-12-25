// GSysMemoryMap -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GSysMemoryMap;

struct GSysMemoryMap_vtbl {
    /* 000 */ void* GetPageSize;  // src: SCALEFORM_SDK
    /* 001 */ void* ReserveAddrSpace;  // src: SCALEFORM_SDK
    /* 002 */ void* ReleaseAddrSpace;  // src: SCALEFORM_SDK
    /* 003 */ void* MapPages;  // src: SCALEFORM_SDK
    /* 004 */ void* UnmapPages;  // src: SCALEFORM_SDK
    /* 005 */ void* vf5;
};
static_assert(sizeof(GSysMemoryMap_vtbl) == 0x30, "GSysMemoryMap vtable");

struct GSysMemoryMap {
    union {
    void* __vftable;                          // 00
    const GSysMemoryMap_vtbl* vtbl;
    };
};

static_assert(sizeof(GSysMemoryMap) == 0x8, "GSysMemoryMap layout");
static_assert(offsetof(GSysMemoryMap, __vftable) == 0x00, "GSysMemoryMap layout");
