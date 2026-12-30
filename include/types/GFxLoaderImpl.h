// GFxLoaderImpl -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3be38: stored by GFxLoaderImpl::GFxLoaderImpl (constructor / destructor of that class by matching code) and by no unrelated class; 1 slots, as many as the library's GFxLoaderImpl table;
// fields as its 1-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxResourceWeakLib;
struct GFxStateBagImpl;
struct GFxLoaderImpl;

struct GFxLoaderImpl_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GFxLoaderImpl* self, unsigned int flags);
};
static_assert(sizeof(GFxLoaderImpl_vtbl) == 0x8, "GFxLoaderImpl vtable");

struct GFxLoaderImpl {
    union {
    void* __vftable;                          // 00
    const GFxLoaderImpl_vtbl* vtbl;
    };
    int32_t RefCount;                         // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    void* unk10;                              // 10
    unsigned char _pad_18[0x8];
    void* unk20;                              // 20
    GFxStateBagImpl* pStateBag;               // 28  // src: SCALEFORM_SDK (type)
    GFxResourceWeakLib* pWeakResourceLib;     // 30  // src: SCALEFORM_SDK (type)
    void* LoadProcesses;                      // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
    void* firstLoadProcess;                   // 40  // src: GUESS (confidence: medium) (first node of the load process list, walked to the root)
    void* LoadProcessesLock_cs;               // 48  // src: SCALEFORM_SDK +0x48 (old: unk48)
    unsigned char _pad_50[0x20];
    uint8_t DebugHeap;                        // 70  // src: SCALEFORM_SDK +0x70 (old: unk70)
    unsigned char _pad_71[0x7];
};

static_assert(sizeof(GFxLoaderImpl) == 0x78, "GFxLoaderImpl layout");
static_assert(offsetof(GFxLoaderImpl, __vftable) == 0x00, "GFxLoaderImpl layout");
static_assert(offsetof(GFxLoaderImpl, RefCount) == 0x08, "GFxLoaderImpl layout");
static_assert(offsetof(GFxLoaderImpl, unk10) == 0x10, "GFxLoaderImpl layout");
static_assert(offsetof(GFxLoaderImpl, unk20) == 0x20, "GFxLoaderImpl layout");
static_assert(offsetof(GFxLoaderImpl, pStateBag) == 0x28, "GFxLoaderImpl layout");
static_assert(offsetof(GFxLoaderImpl, pWeakResourceLib) == 0x30, "GFxLoaderImpl layout");
static_assert(offsetof(GFxLoaderImpl, LoadProcesses) == 0x38, "GFxLoaderImpl layout");
static_assert(offsetof(GFxLoaderImpl, firstLoadProcess) == 0x40, "GFxLoaderImpl layout");
static_assert(offsetof(GFxLoaderImpl, LoadProcessesLock_cs) == 0x48, "GFxLoaderImpl layout");
static_assert(offsetof(GFxLoaderImpl, DebugHeap) == 0x70, "GFxLoaderImpl layout");
