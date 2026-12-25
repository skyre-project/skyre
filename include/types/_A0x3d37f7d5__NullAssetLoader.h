// ?A0x3d37f7d5::NullAssetLoader -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkbAssetLoader at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbAssetLoader=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkbAssetLoader.h"

struct _A0x3d37f7d5__NullAssetLoader;

struct _A0x3d37f7d5__NullAssetLoader_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x3d37f7d5__NullAssetLoader* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(_A0x3d37f7d5__NullAssetLoader* self);
    /* 002 */ void (*calcContentStatistics)(_A0x3d37f7d5__NullAssetLoader* self, void* collector, void* class_);
    /* 003 */ void* loadAsset;
    /* 004 */ void* unloadAsset;
};
static_assert(sizeof(_A0x3d37f7d5__NullAssetLoader_vtbl) == 0x28, "_A0x3d37f7d5__NullAssetLoader vtable");

struct _A0x3d37f7d5__NullAssetLoader : public hkbAssetLoader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x3d37f7d5__NullAssetLoader();    // slot 000
    virtual void loadAsset() override;                  // slot 003  retail: sub_140be7110
    virtual void unloadAsset() override;                // slot 004  retail: sub_140be7120

    // flat union member was: const _A0x3d37f7d5__NullAssetLoader_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0x3d37f7d5__NullAssetLoader) == 0x10, "_A0x3d37f7d5__NullAssetLoader layout");
static_assert(offsetof(_A0x3d37f7d5__NullAssetLoader, memSizeAndFlags) == 0x08, "_A0x3d37f7d5__NullAssetLoader layout");
static_assert(offsetof(_A0x3d37f7d5__NullAssetLoader, referenceCount) == 0x0A, "_A0x3d37f7d5__NullAssetLoader layout");
