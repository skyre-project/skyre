// GVClass_141a2aa40 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a2aa40 is stored in;
// fields as its 4-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at GVClass_141a2adb8=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/GVClass_141a2adb8.h"

struct GVClass_141a2aa40;

struct GVClass_141a2aa40_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
};
static_assert(sizeof(GVClass_141a2aa40_vtbl) == 0x20, "GVClass_141a2aa40 vtable");

struct GVClass_141a2aa40 : public GVClass_141a2adb8 {
    int32_t unk08;                            // 08
    unsigned char _pad_C[0x4];
    int32_t unk10;                            // 10
    int32_t unk14;                            // 14
    void* loadStates;                         // 18  // src: GUESS (confidence: medium) (reference counted load states given to the constructor)
    uint64_t levelPath;                       // 20  // src: GUESS (confidence: medium) (string copied from the level path parameter)
    uint64_t url;                             // 28  // src: GUESS (confidence: medium) (string copied from the url parameter)
    void* unk30;                              // 30
    int32_t unk38;                            // 38
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(GVClass_141a2aa40) == 0x40, "GVClass_141a2aa40 layout");
static_assert(offsetof(GVClass_141a2aa40, unk08) == 0x08, "GVClass_141a2aa40 layout");
static_assert(offsetof(GVClass_141a2aa40, unk10) == 0x10, "GVClass_141a2aa40 layout");
static_assert(offsetof(GVClass_141a2aa40, unk14) == 0x14, "GVClass_141a2aa40 layout");
static_assert(offsetof(GVClass_141a2aa40, loadStates) == 0x18, "GVClass_141a2aa40 layout");
static_assert(offsetof(GVClass_141a2aa40, levelPath) == 0x20, "GVClass_141a2aa40 layout");
static_assert(offsetof(GVClass_141a2aa40, url) == 0x28, "GVClass_141a2aa40 layout");
static_assert(offsetof(GVClass_141a2aa40, unk30) == 0x30, "GVClass_141a2aa40 layout");
static_assert(offsetof(GVClass_141a2aa40, unk38) == 0x38, "GVClass_141a2aa40 layout");
