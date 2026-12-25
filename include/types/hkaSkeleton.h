// hkaSkeleton -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143270560), bases from its RTTI.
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

struct hkaBone;
struct hkaSkeleton__LocalFrameOnBone;
struct hkaSkeleton;

struct hkaSkeleton_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkaSkeleton* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkaSkeleton* self);
    /* 002 */ void (*calcContentStatistics)(hkaSkeleton* self, void* collector, void* class_);
};
static_assert(sizeof(hkaSkeleton_vtbl) == 0x18, "hkaSkeleton vtable");

struct hkaSkeleton : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkaSkeleton();                      // slot 000

    // flat union member was: const hkaSkeleton_vtbl* vtbl;                 // classhdr: vtable access

    clib::hkStringPtr name;                   // 10
    clib::hkArrayOf<int16_t> parentIndices;   // 18
    clib::hkArrayOf<hkaBone> bones;           // 28
    clib::hkArrayOf<clib::hkQsTransformf> referencePose; // 38
    clib::hkArrayOf<float> referenceFloats;   // 48
    clib::hkArrayOf<clib::hkStringPtr> floatSlots; // 58
    clib::hkArrayOf<hkaSkeleton__LocalFrameOnBone> localFrames; // 68
};

static_assert(sizeof(hkaSkeleton) == 0x78, "hkaSkeleton layout");
static_assert(offsetof(hkaSkeleton, memSizeAndFlags) == 0x08, "hkaSkeleton layout");
static_assert(offsetof(hkaSkeleton, referenceCount) == 0x0A, "hkaSkeleton layout");
static_assert(offsetof(hkaSkeleton, name) == 0x10, "hkaSkeleton layout");
static_assert(offsetof(hkaSkeleton, parentIndices) == 0x18, "hkaSkeleton layout");
static_assert(offsetof(hkaSkeleton, bones) == 0x28, "hkaSkeleton layout");
static_assert(offsetof(hkaSkeleton, referencePose) == 0x38, "hkaSkeleton layout");
static_assert(offsetof(hkaSkeleton, referenceFloats) == 0x48, "hkaSkeleton layout");
static_assert(offsetof(hkaSkeleton, floatSlots) == 0x58, "hkaSkeleton layout");
static_assert(offsetof(hkaSkeleton, localFrames) == 0x68, "hkaSkeleton layout");
