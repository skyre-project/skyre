// GFxMeshCacheRenEventHandler -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3bcb8: 1 functions this vtable owns match the Scaleform functions of GFxMeshCacheRenEventHandler (matched by code and call graph) (at the slot position of its library vftable of the same length), none of another class;
// fields as its 2-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxMeshCacheRenEventHandler;

struct GFxMeshCacheRenEventHandler_vtbl {
    /* 000 */ void* __vecDelDtor;  // src: SCALEFORM_SDK
    /* 001 */ void* OnEvent;  // src: SCALEFORM_SDK
};
static_assert(sizeof(GFxMeshCacheRenEventHandler_vtbl) == 0x10, "GFxMeshCacheRenEventHandler vtable");

struct GFxMeshCacheRenEventHandler {
    union {
    void* __vftable;                          // 00
    const GFxMeshCacheRenEventHandler_vtbl* vtbl;
    };
    unsigned char _pad_8[0x18];
    void* unk20;                              // 20
};

static_assert(sizeof(GFxMeshCacheRenEventHandler) == 0x28, "GFxMeshCacheRenEventHandler layout");
static_assert(offsetof(GFxMeshCacheRenEventHandler, __vftable) == 0x00, "GFxMeshCacheRenEventHandler layout");
static_assert(offsetof(GFxMeshCacheRenEventHandler, unk20) == 0x20, "GFxMeshCacheRenEventHandler layout");
