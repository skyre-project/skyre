// hkbAssetLoader -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkReferencedObject.h"

struct hkbAssetLoader;

struct hkbAssetLoader_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbAssetLoader* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbAssetLoader* self);
    /* 002 */ void (*calcContentStatistics)(hkbAssetLoader* self, void* collector, void* class_);
    /* 003 */ void* loadAsset;  // src: LE_MAP
    /* 004 */ void* unloadAsset;  // src: LE_MAP
};
static_assert(sizeof(hkbAssetLoader_vtbl) == 0x28, "hkbAssetLoader vtable");

struct hkbAssetLoader : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbAssetLoader();                   // slot 000
    virtual void loadAsset();                           // slot 003  signature unknown
    virtual void unloadAsset();                         // slot 004  signature unknown

    // flat union member was: const hkbAssetLoader_vtbl* vtbl;              // classhdr: vtable access

};

static_assert(sizeof(hkbAssetLoader) == 0x10, "hkbAssetLoader layout");
static_assert(offsetof(hkbAssetLoader, memSizeAndFlags) == 0x08, "hkbAssetLoader layout");
static_assert(offsetof(hkbAssetLoader, referenceCount) == 0x0A, "hkbAssetLoader layout");
