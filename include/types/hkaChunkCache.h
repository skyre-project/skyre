// hkaChunkCache -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkaChunkCache;

struct hkaChunkCache_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkaChunkCache* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkaChunkCache* self);
    /* 002 */ void (*calcContentStatistics)(hkaChunkCache* self, void* collector, void* class_);
};
static_assert(sizeof(hkaChunkCache_vtbl) == 0x18, "hkaChunkCache vtable");

struct hkaChunkCache {
    union {
    void* __vftable;                          // 00
    const hkaChunkCache_vtbl* vtbl;
    };
    uint16_t memSizeAndFlags;                 // 08
    int16_t referenceCount;                   // 0A
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(hkaChunkCache) == 0x10, "hkaChunkCache layout");
static_assert(offsetof(hkaChunkCache, __vftable) == 0x00, "hkaChunkCache layout");
static_assert(offsetof(hkaChunkCache, memSizeAndFlags) == 0x08, "hkaChunkCache layout");
static_assert(offsetof(hkaChunkCache, referenceCount) == 0x0A, "hkaChunkCache layout");
