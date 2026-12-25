// GRefCountWeakSupportImpl -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a23568: GRefCountWeakSupportImpl: its constructor / destructor stores the table (matching code) and the object is 24 bytes like the library's; our table length runs on into the next one;
// fields as its 2-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GWeakPtrProxy;
struct GRefCountWeakSupportImpl;

struct GRefCountWeakSupportImpl_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(GRefCountWeakSupportImpl_vtbl) == 0x10, "GRefCountWeakSupportImpl vtable");

struct GRefCountWeakSupportImpl {
    union {
    void* __vftable;                          // 00
    const GRefCountWeakSupportImpl_vtbl* vtbl;
    };
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    GWeakPtrProxy* pWeakProxy;                // 10  // src: SCALEFORM_SDK (type)
};

static_assert(sizeof(GRefCountWeakSupportImpl) == 0x18, "GRefCountWeakSupportImpl layout");
static_assert(offsetof(GRefCountWeakSupportImpl, __vftable) == 0x00, "GRefCountWeakSupportImpl layout");
static_assert(offsetof(GRefCountWeakSupportImpl, RefCount) == 0x08, "GRefCountWeakSupportImpl layout");
static_assert(offsetof(GRefCountWeakSupportImpl, pWeakProxy) == 0x10, "GRefCountWeakSupportImpl layout");
