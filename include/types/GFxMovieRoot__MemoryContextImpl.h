// GFxMovieRoot__MemoryContextImpl -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASRefCountCollector;
struct GASStringManager;
struct GFxTextAllocator;
struct GMemoryHeap;

struct GFxMovieRoot__MemoryContextImpl {
    void* __vftable;                          // 00
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    GMemoryHeap* Heap;                        // 10
    GASRefCountCollector* ASGC;               // 18
    GASStringManager* StringManager;          // 20
    GFxTextAllocator* TextAllocator;          // 28
    unsigned char LimHandler[0x30];                    // 30
};

static_assert(sizeof(GFxMovieRoot__MemoryContextImpl) == 0x60, "GFxMovieRoot__MemoryContextImpl layout");
static_assert(offsetof(GFxMovieRoot__MemoryContextImpl, __vftable) == 0x00, "GFxMovieRoot__MemoryContextImpl layout");
static_assert(offsetof(GFxMovieRoot__MemoryContextImpl, RefCount) == 0x08, "GFxMovieRoot__MemoryContextImpl layout");
static_assert(offsetof(GFxMovieRoot__MemoryContextImpl, Heap) == 0x10, "GFxMovieRoot__MemoryContextImpl layout");
static_assert(offsetof(GFxMovieRoot__MemoryContextImpl, ASGC) == 0x18, "GFxMovieRoot__MemoryContextImpl layout");
static_assert(offsetof(GFxMovieRoot__MemoryContextImpl, StringManager) == 0x20, "GFxMovieRoot__MemoryContextImpl layout");
static_assert(offsetof(GFxMovieRoot__MemoryContextImpl, TextAllocator) == 0x28, "GFxMovieRoot__MemoryContextImpl layout");
static_assert(offsetof(GFxMovieRoot__MemoryContextImpl, LimHandler) == 0x30, "GFxMovieRoot__MemoryContextImpl layout");
