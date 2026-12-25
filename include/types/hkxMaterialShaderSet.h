// hkxMaterialShaderSet -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432725f0), bases from its RTTI.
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

struct hkxMaterialShader;
struct hkxMaterialShaderSet;

struct hkxMaterialShaderSet_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkxMaterialShaderSet* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkxMaterialShaderSet* self);
    /* 002 */ void (*calcContentStatistics)(hkxMaterialShaderSet* self, void* collector, void* class_);
};
static_assert(sizeof(hkxMaterialShaderSet_vtbl) == 0x18, "hkxMaterialShaderSet vtable");

struct hkxMaterialShaderSet : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkxMaterialShaderSet();             // slot 000

    // flat union member was: const hkxMaterialShaderSet_vtbl* vtbl;        // classhdr: vtable access

    clib::hkArrayOf<hkxMaterialShader*> shaders; // 10
};

static_assert(sizeof(hkxMaterialShaderSet) == 0x20, "hkxMaterialShaderSet layout");
static_assert(offsetof(hkxMaterialShaderSet, memSizeAndFlags) == 0x08, "hkxMaterialShaderSet layout");
static_assert(offsetof(hkxMaterialShaderSet, referenceCount) == 0x0A, "hkxMaterialShaderSet layout");
static_assert(offsetof(hkxMaterialShaderSet, shaders) == 0x10, "hkxMaterialShaderSet layout");
