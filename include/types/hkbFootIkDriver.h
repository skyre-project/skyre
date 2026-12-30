// hkbFootIkDriver -- Havok class: only its RTTI is in the exe: the bases and vtable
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

struct hkbFootIkDriver;

struct hkbFootIkDriver_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbFootIkDriver* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbFootIkDriver* self);
    /* 002 */ void (*calcContentStatistics)(hkbFootIkDriver* self, void* collector, void* class_);
};
static_assert(sizeof(hkbFootIkDriver_vtbl) == 0x18, "hkbFootIkDriver vtable");

struct hkbFootIkDriver : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbFootIkDriver();                  // slot 000

    // flat union member was: const hkbFootIkDriver_vtbl* vtbl;             // classhdr: vtable access

    void* entries;                            // 10  // src: GUESS (confidence: low) (array storage freed in destructor, next to its capacity)
    int32_t entryCount;                       // 18  // src: GUESS (confidence: medium) (count zeroed before the array storage is freed)
    int32_t unk1C;                            // 1C
};

static_assert(sizeof(hkbFootIkDriver) == 0x20, "hkbFootIkDriver layout");
static_assert(offsetof(hkbFootIkDriver, memSizeAndFlags) == 0x08, "hkbFootIkDriver layout");
static_assert(offsetof(hkbFootIkDriver, referenceCount) == 0x0A, "hkbFootIkDriver layout");
static_assert(offsetof(hkbFootIkDriver, entries) == 0x10, "hkbFootIkDriver layout");
static_assert(offsetof(hkbFootIkDriver, entryCount) == 0x18, "hkbFootIkDriver layout");
static_assert(offsetof(hkbFootIkDriver, unk1C) == 0x1C, "hkbFootIkDriver layout");
