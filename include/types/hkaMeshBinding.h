// hkaMeshBinding -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143270080), bases from its RTTI.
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

struct hkaMeshBinding__Mapping;
struct hkaSkeleton;
struct hkxMesh;
struct hkaMeshBinding;

struct hkaMeshBinding_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkaMeshBinding* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkaMeshBinding* self);
    /* 002 */ void (*calcContentStatistics)(hkaMeshBinding* self, void* collector, void* class_);
};
static_assert(sizeof(hkaMeshBinding_vtbl) == 0x18, "hkaMeshBinding vtable");

struct hkaMeshBinding : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkaMeshBinding();                   // slot 000

    // flat union member was: const hkaMeshBinding_vtbl* vtbl;              // classhdr: vtable access

    hkxMesh* mesh;                            // 10
    clib::hkStringPtr originalSkeletonName;   // 18
    hkaSkeleton* skeleton;                    // 20
    clib::hkArrayOf<hkaMeshBinding__Mapping> mappings; // 28
    clib::hkArrayOf<clib::hkTransformf> boneFromSkinMeshTransforms; // 38
};

static_assert(sizeof(hkaMeshBinding) == 0x48, "hkaMeshBinding layout");
static_assert(offsetof(hkaMeshBinding, memSizeAndFlags) == 0x08, "hkaMeshBinding layout");
static_assert(offsetof(hkaMeshBinding, referenceCount) == 0x0A, "hkaMeshBinding layout");
static_assert(offsetof(hkaMeshBinding, mesh) == 0x10, "hkaMeshBinding layout");
static_assert(offsetof(hkaMeshBinding, originalSkeletonName) == 0x18, "hkaMeshBinding layout");
static_assert(offsetof(hkaMeshBinding, skeleton) == 0x20, "hkaMeshBinding layout");
static_assert(offsetof(hkaMeshBinding, mappings) == 0x28, "hkaMeshBinding layout");
static_assert(offsetof(hkaMeshBinding, boneFromSkinMeshTransforms) == 0x38, "hkaMeshBinding layout");
