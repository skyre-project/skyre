// hkaAnimationContainer -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432705e0), bases from its RTTI.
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
struct hkaBoneAttachment;
struct hkaMeshBinding;
struct hkaSkeleton;
struct hkaAnimationContainer;

struct hkaAnimationContainer_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkaAnimationContainer* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkaAnimationContainer* self);
    /* 002 */ void (*calcContentStatistics)(hkaAnimationContainer* self, void* collector, void* class_);
};
static_assert(sizeof(hkaAnimationContainer_vtbl) == 0x18, "hkaAnimationContainer vtable");

struct hkaAnimationContainer : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkaAnimationContainer();            // slot 000

    // flat union member was: const hkaAnimationContainer_vtbl* vtbl;       // classhdr: vtable access

    clib::hkArrayOf<hkaSkeleton*> skeletons;  // 10
    clib::hkArrayOf<hkaAnimation*> animations; // 20
    clib::hkArrayOf<hkaAnimationBinding*> bindings; // 30
    clib::hkArrayOf<hkaBoneAttachment*> attachments; // 40
    clib::hkArrayOf<hkaMeshBinding*> skins;   // 50
};

static_assert(sizeof(hkaAnimationContainer) == 0x60, "hkaAnimationContainer layout");
static_assert(offsetof(hkaAnimationContainer, memSizeAndFlags) == 0x08, "hkaAnimationContainer layout");
static_assert(offsetof(hkaAnimationContainer, referenceCount) == 0x0A, "hkaAnimationContainer layout");
static_assert(offsetof(hkaAnimationContainer, skeletons) == 0x10, "hkaAnimationContainer layout");
static_assert(offsetof(hkaAnimationContainer, animations) == 0x20, "hkaAnimationContainer layout");
static_assert(offsetof(hkaAnimationContainer, bindings) == 0x30, "hkaAnimationContainer layout");
static_assert(offsetof(hkaAnimationContainer, attachments) == 0x40, "hkaAnimationContainer layout");
static_assert(offsetof(hkaAnimationContainer, skins) == 0x50, "hkaAnimationContainer layout");
