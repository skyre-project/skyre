// GFxFontMap -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3fe80: stored by GFxFontMap::GFxFontMap, GFxFontMap::~GFxFontMap (constructor / destructor of that class by matching code) and by no unrelated class; 1 slots, as many as the library's GFxFontMap table;
// fields as its 1-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GFxFontMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GFxFontMap;

struct GFxFontMap_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(GFxFontMap_vtbl) == 0x8, "GFxFontMap vtable");

struct GFxFontMap {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GFxFontMap();                       // slot 000

    // flat union member was: const GFxFontMap_vtbl* vtbl;                  // classhdr: vtable access

    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    uint32_t SType;                           // 10
    unsigned char _pad_14[0x4];
    void* pImpl;                              // 18

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool GetFontMapping(clib::BSTArray<void>* out /* src: GUESS (medium) destination record */, void* key /* src: GUESS (medium) lookup key */); // sub_140e745b0
};

static_assert(sizeof(GFxFontMap) == 0x20, "GFxFontMap layout");
static_assert(offsetof(GFxFontMap, RefCount) == 0x08, "GFxFontMap layout");
static_assert(offsetof(GFxFontMap, SType) == 0x10, "GFxFontMap layout");
static_assert(offsetof(GFxFontMap, pImpl) == 0x18, "GFxFontMap layout");
