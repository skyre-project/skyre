// GFxMovieRoot__MemoryContextImpl__HeapLimit -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxMovieRoot__MemoryContextImpl;

struct GFxMovieRoot__MemoryContextImpl__HeapLimit {
    void* __vftable;                          // 00
    GFxMovieRoot__MemoryContextImpl* MemContext; // 08
    unsigned char UserLevelLimit[0x8];                // 10
    unsigned char LastCollectionFootprint[0x8];       // 18
    unsigned char CurrentLimit[0x8];                  // 20
    float HeapLimitMultiplier;                // 28
    unsigned char _pad_2C[0x4];
};

static_assert(sizeof(GFxMovieRoot__MemoryContextImpl__HeapLimit) == 0x30, "GFxMovieRoot__MemoryContextImpl__HeapLimit layout");
static_assert(offsetof(GFxMovieRoot__MemoryContextImpl__HeapLimit, __vftable) == 0x00, "GFxMovieRoot__MemoryContextImpl__HeapLimit layout");
static_assert(offsetof(GFxMovieRoot__MemoryContextImpl__HeapLimit, MemContext) == 0x08, "GFxMovieRoot__MemoryContextImpl__HeapLimit layout");
static_assert(offsetof(GFxMovieRoot__MemoryContextImpl__HeapLimit, UserLevelLimit) == 0x10, "GFxMovieRoot__MemoryContextImpl__HeapLimit layout");
static_assert(offsetof(GFxMovieRoot__MemoryContextImpl__HeapLimit, LastCollectionFootprint) == 0x18, "GFxMovieRoot__MemoryContextImpl__HeapLimit layout");
static_assert(offsetof(GFxMovieRoot__MemoryContextImpl__HeapLimit, CurrentLimit) == 0x20, "GFxMovieRoot__MemoryContextImpl__HeapLimit layout");
static_assert(offsetof(GFxMovieRoot__MemoryContextImpl__HeapLimit, HeapLimitMultiplier) == 0x28, "GFxMovieRoot__MemoryContextImpl__HeapLimit layout");
