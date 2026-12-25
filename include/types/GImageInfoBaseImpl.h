// GImageInfoBaseImpl -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3fc60: GImageInfoBaseImpl: its constructor / destructor stores the table (matching code) and the object is 40 bytes like the library's; our table length runs on into the next one;
// fields as its 7-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GTexture;
struct GImageInfoBaseImpl;

struct GImageInfoBaseImpl_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GImageInfoBaseImpl* self, unsigned int flags);
};
static_assert(sizeof(GImageInfoBaseImpl_vtbl) == 0x8, "GImageInfoBaseImpl vtable");

struct GImageInfoBaseImpl {
    union {
    void* __vftable;                          // 00
    const GImageInfoBaseImpl_vtbl* vtbl;
    };
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    void* __vftable_10;                       // 10
    GTexture* pTexture;                       // 18  // src: SCALEFORM_SDK (type)
    uint32_t TextureUsage;                    // 20
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(GImageInfoBaseImpl) == 0x28, "GImageInfoBaseImpl layout");
static_assert(offsetof(GImageInfoBaseImpl, __vftable) == 0x00, "GImageInfoBaseImpl layout");
static_assert(offsetof(GImageInfoBaseImpl, RefCount) == 0x08, "GImageInfoBaseImpl layout");
static_assert(offsetof(GImageInfoBaseImpl, __vftable_10) == 0x10, "GImageInfoBaseImpl layout");
static_assert(offsetof(GImageInfoBaseImpl, pTexture) == 0x18, "GImageInfoBaseImpl layout");
static_assert(offsetof(GImageInfoBaseImpl, TextureUsage) == 0x20, "GImageInfoBaseImpl layout");
