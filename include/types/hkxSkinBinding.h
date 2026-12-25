// hkxSkinBinding -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143272ee0), bases from its RTTI.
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

struct hkxMesh;
struct hkxSkinBinding;

struct hkxSkinBinding_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkxSkinBinding* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkxSkinBinding* self);
    /* 002 */ void (*calcContentStatistics)(hkxSkinBinding* self, void* collector, void* class_);
};
static_assert(sizeof(hkxSkinBinding_vtbl) == 0x18, "hkxSkinBinding vtable");

struct hkxSkinBinding : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkxSkinBinding();                   // slot 000

    // flat union member was: const hkxSkinBinding_vtbl* vtbl;              // classhdr: vtable access

    hkxMesh* mesh;                            // 10
    clib::hkArrayOf<clib::hkStringPtr> nodeNames; // 18
    clib::hkArrayOf<clib::hkMatrix4f> bindPose; // 28
    unsigned char _pad_38[0x8];
    clib::hkMatrix4f initSkinTransform;       // 40
};

static_assert(sizeof(hkxSkinBinding) == 0x80, "hkxSkinBinding layout");
static_assert(offsetof(hkxSkinBinding, memSizeAndFlags) == 0x08, "hkxSkinBinding layout");
static_assert(offsetof(hkxSkinBinding, referenceCount) == 0x0A, "hkxSkinBinding layout");
static_assert(offsetof(hkxSkinBinding, mesh) == 0x10, "hkxSkinBinding layout");
static_assert(offsetof(hkxSkinBinding, nodeNames) == 0x18, "hkxSkinBinding layout");
static_assert(offsetof(hkxSkinBinding, bindPose) == 0x28, "hkxSkinBinding layout");
static_assert(offsetof(hkxSkinBinding, initSkinTransform) == 0x40, "hkxSkinBinding layout");
