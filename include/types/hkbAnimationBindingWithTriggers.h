// hkbAnimationBindingWithTriggers -- Havok class: only its RTTI is in the exe: the bases and vtable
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

struct hkbAnimationBindingWithTriggers;

struct hkbAnimationBindingWithTriggers_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbAnimationBindingWithTriggers* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbAnimationBindingWithTriggers* self);
    /* 002 */ void (*calcContentStatistics)(hkbAnimationBindingWithTriggers* self, void* collector, void* class_);
};
static_assert(sizeof(hkbAnimationBindingWithTriggers_vtbl) == 0x18, "hkbAnimationBindingWithTriggers vtable");

struct hkbAnimationBindingWithTriggers : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbAnimationBindingWithTriggers();  // slot 000

    // flat union member was: const hkbAnimationBindingWithTriggers_vtbl* vtbl; // classhdr: vtable access

    void* unk10;                              // 10
    void* triggers;                           // 18  // src: GUESS (confidence: medium) (array storage freed in the destructor)
    int32_t unk20;                            // 20
    int32_t unk24;                            // 24
};

static_assert(sizeof(hkbAnimationBindingWithTriggers) == 0x28, "hkbAnimationBindingWithTriggers layout");
static_assert(offsetof(hkbAnimationBindingWithTriggers, memSizeAndFlags) == 0x08, "hkbAnimationBindingWithTriggers layout");
static_assert(offsetof(hkbAnimationBindingWithTriggers, referenceCount) == 0x0A, "hkbAnimationBindingWithTriggers layout");
static_assert(offsetof(hkbAnimationBindingWithTriggers, unk10) == 0x10, "hkbAnimationBindingWithTriggers layout");
static_assert(offsetof(hkbAnimationBindingWithTriggers, triggers) == 0x18, "hkbAnimationBindingWithTriggers layout");
static_assert(offsetof(hkbAnimationBindingWithTriggers, unk20) == 0x20, "hkbAnimationBindingWithTriggers layout");
static_assert(offsetof(hkbAnimationBindingWithTriggers, unk24) == 0x24, "hkbAnimationBindingWithTriggers layout");
