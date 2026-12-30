// GVClass_141a9ca20 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a9ca20 is stored in;
// fields as its 1-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct ScaleformMovieLoadState;
struct GVClass_141a9ca20;

struct GVClass_141a9ca20_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(GVClass_141a9ca20_vtbl) == 0x8, "GVClass_141a9ca20 vtable");

struct GVClass_141a9ca20 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a9ca20_vtbl* vtbl;
    };
    unsigned char _pad_8[0x8];
    void* unk10;                              // 10
    ScaleformMovieLoadState* loadState;       // 18  // src: GUESS (confidence: medium) (movie load state used by the text drawing object)
    void* heap;                               // 20  // src: GUESS (confidence: medium) (memory heap released with the object when it is owned)
    char unk28;                               // 28
    unsigned char _pad_29[0x7];
};

static_assert(sizeof(GVClass_141a9ca20) == 0x30, "GVClass_141a9ca20 layout");
static_assert(offsetof(GVClass_141a9ca20, __vftable) == 0x00, "GVClass_141a9ca20 layout");
static_assert(offsetof(GVClass_141a9ca20, unk10) == 0x10, "GVClass_141a9ca20 layout");
static_assert(offsetof(GVClass_141a9ca20, loadState) == 0x18, "GVClass_141a9ca20 layout");
static_assert(offsetof(GVClass_141a9ca20, heap) == 0x20, "GVClass_141a9ca20 layout");
static_assert(offsetof(GVClass_141a9ca20, unk28) == 0x28, "GVClass_141a9ca20 layout");
