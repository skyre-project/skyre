// GImageInfo -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3fcb0: GImageInfo: its constructor / destructor stores the table (matching code) and the object is 64 bytes like the library's; our table length runs on into the next one;
// fields as its 7-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GImage;
struct GTexture;
struct GImageInfo;

struct GImageInfo_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GImageInfo* self, unsigned int flags);
};
static_assert(sizeof(GImageInfo_vtbl) == 0x8, "GImageInfo vtable");

struct GImageInfo {
    union {
    void* __vftable;                          // 00
    const GImageInfo_vtbl* vtbl;
    };
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    void* __vftable_GTexture_ChangeHandler;   // 10
    GTexture* pTexture;                       // 18  // src: SCALEFORM_SDK (type)
    uint32_t TextureUsage;                    // 20
    unsigned char _pad_24[0x4];
    GImage* pImage;                           // 28
    uint32_t TargetWidth;                     // 30
    uint32_t TargetHeight;                    // 34
    bool ReleaseImage;                        // 38
    unsigned char _pad_39[0x7];
};

static_assert(sizeof(GImageInfo) == 0x40, "GImageInfo layout");
static_assert(offsetof(GImageInfo, __vftable) == 0x00, "GImageInfo layout");
static_assert(offsetof(GImageInfo, RefCount) == 0x08, "GImageInfo layout");
static_assert(offsetof(GImageInfo, __vftable_GTexture_ChangeHandler) == 0x10, "GImageInfo layout");
static_assert(offsetof(GImageInfo, pTexture) == 0x18, "GImageInfo layout");
static_assert(offsetof(GImageInfo, TextureUsage) == 0x20, "GImageInfo layout");
static_assert(offsetof(GImageInfo, pImage) == 0x28, "GImageInfo layout");
static_assert(offsetof(GImageInfo, TargetWidth) == 0x30, "GImageInfo layout");
static_assert(offsetof(GImageInfo, TargetHeight) == 0x34, "GImageInfo layout");
static_assert(offsetof(GImageInfo, ReleaseImage) == 0x38, "GImageInfo layout");
