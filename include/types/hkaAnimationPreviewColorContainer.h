// hkaAnimationPreviewColorContainer -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14326fe40), bases from its RTTI.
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

struct hkaAnimationPreviewColorContainer;

struct hkaAnimationPreviewColorContainer_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkaAnimationPreviewColorContainer* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkaAnimationPreviewColorContainer* self);
    /* 002 */ void (*calcContentStatistics)(hkaAnimationPreviewColorContainer* self, void* collector, void* class_);
};
static_assert(sizeof(hkaAnimationPreviewColorContainer_vtbl) == 0x18, "hkaAnimationPreviewColorContainer vtable");

struct hkaAnimationPreviewColorContainer : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkaAnimationPreviewColorContainer(); // slot 000

    // flat union member was: const hkaAnimationPreviewColorContainer_vtbl* vtbl; // classhdr: vtable access

    clib::hkArrayOf<uint32_t> previewColor;   // 10
};

static_assert(sizeof(hkaAnimationPreviewColorContainer) == 0x20, "hkaAnimationPreviewColorContainer layout");
static_assert(offsetof(hkaAnimationPreviewColorContainer, memSizeAndFlags) == 0x08, "hkaAnimationPreviewColorContainer layout");
static_assert(offsetof(hkaAnimationPreviewColorContainer, referenceCount) == 0x0A, "hkaAnimationPreviewColorContainer layout");
static_assert(offsetof(hkaAnimationPreviewColorContainer, previewColor) == 0x10, "hkaAnimationPreviewColorContainer layout");
