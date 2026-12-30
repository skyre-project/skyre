// GImageInfo__GTexture__ChangeHandler -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3fce8: stored by GImageInfo::~GImageInfo (constructor / destructor of that class by matching code) and by no unrelated class; 3 slots, as many as the library's GImageInfo table of its base at +0x10;
// fields as its 3-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GImageInfo__GTexture__ChangeHandler;

struct GImageInfo__GTexture__ChangeHandler_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
};
static_assert(sizeof(GImageInfo__GTexture__ChangeHandler_vtbl) == 0x18, "GImageInfo__GTexture__ChangeHandler vtable");

struct GImageInfo__GTexture__ChangeHandler {
    union {
    void* __vftable;                          // 00
    const GImageInfo__GTexture__ChangeHandler_vtbl* vtbl;
    };
    void* texture;                            // 08  // src: GUESS (confidence: medium) (texture the handler reacts for, its slot is updated)
    uint32_t unk10;                           // 10
    unsigned char _pad_14[0x4];
    void* unk18;                              // 18
};

static_assert(sizeof(GImageInfo__GTexture__ChangeHandler) == 0x20, "GImageInfo__GTexture__ChangeHandler layout");
static_assert(offsetof(GImageInfo__GTexture__ChangeHandler, __vftable) == 0x00, "GImageInfo__GTexture__ChangeHandler layout");
static_assert(offsetof(GImageInfo__GTexture__ChangeHandler, texture) == 0x08, "GImageInfo__GTexture__ChangeHandler layout");
static_assert(offsetof(GImageInfo__GTexture__ChangeHandler, unk10) == 0x10, "GImageInfo__GTexture__ChangeHandler layout");
static_assert(offsetof(GImageInfo__GTexture__ChangeHandler, unk18) == 0x18, "GImageInfo__GTexture__ChangeHandler layout");
