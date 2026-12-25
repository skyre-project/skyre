// hkaAnimationBinding -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14326ff10), bases from its RTTI.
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

struct hkaAnimation;
struct hkaAnimationBinding;

struct hkaAnimationBinding_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkaAnimationBinding* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkaAnimationBinding* self);
    /* 002 */ void (*calcContentStatistics)(hkaAnimationBinding* self, void* collector, void* class_);
};
static_assert(sizeof(hkaAnimationBinding_vtbl) == 0x18, "hkaAnimationBinding vtable");

struct hkaAnimationBinding : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkaAnimationBinding();              // slot 000

    // flat union member was: const hkaAnimationBinding_vtbl* vtbl;         // classhdr: vtable access

    clib::hkStringPtr originalSkeletonName;   // 10
    hkaAnimation* animation;                  // 18
    clib::hkArrayOf<int16_t> transformTrackToBoneIndices; // 20
    clib::hkArrayOf<int16_t> floatTrackToFloatSlotIndices; // 30
    int8_t blendHint;                         // 40
    unsigned char _pad_41[0x7];
};

static_assert(sizeof(hkaAnimationBinding) == 0x48, "hkaAnimationBinding layout");
static_assert(offsetof(hkaAnimationBinding, memSizeAndFlags) == 0x08, "hkaAnimationBinding layout");
static_assert(offsetof(hkaAnimationBinding, referenceCount) == 0x0A, "hkaAnimationBinding layout");
static_assert(offsetof(hkaAnimationBinding, originalSkeletonName) == 0x10, "hkaAnimationBinding layout");
static_assert(offsetof(hkaAnimationBinding, animation) == 0x18, "hkaAnimationBinding layout");
static_assert(offsetof(hkaAnimationBinding, transformTrackToBoneIndices) == 0x20, "hkaAnimationBinding layout");
static_assert(offsetof(hkaAnimationBinding, floatTrackToFloatSlotIndices) == 0x30, "hkaAnimationBinding layout");
static_assert(offsetof(hkaAnimationBinding, blendHint) == 0x40, "hkaAnimationBinding layout");
