// hkbRegisteredGenerator -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325d030), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkbBindable at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbBindable=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkbBindable.h"

struct hkbGenerator;
struct hkbVariableBindingSet;
struct hkbRegisteredGenerator;

struct hkbRegisteredGenerator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbRegisteredGenerator* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbRegisteredGenerator* self);
    /* 002 */ void (*calcContentStatistics)(hkbRegisteredGenerator* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
};
static_assert(sizeof(hkbRegisteredGenerator_vtbl) == 0x20, "hkbRegisteredGenerator vtable");

struct hkbRegisteredGenerator : public hkbBindable {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbRegisteredGenerator();           // slot 000

    // flat union member was: const hkbRegisteredGenerator_vtbl* vtbl;      // classhdr: vtable access

    hkbGenerator* generator;                  // 30
    unsigned char _pad_38[0x8];
    clib::hkVector4f relativePosition;        // 40
    clib::hkVector4f relativeDirection;       // 50
};

static_assert(sizeof(hkbRegisteredGenerator) == 0x60, "hkbRegisteredGenerator layout");
static_assert(offsetof(hkbRegisteredGenerator, memSizeAndFlags) == 0x08, "hkbRegisteredGenerator layout");
static_assert(offsetof(hkbRegisteredGenerator, referenceCount) == 0x0A, "hkbRegisteredGenerator layout");
static_assert(offsetof(hkbRegisteredGenerator, variableBindingSet) == 0x10, "hkbRegisteredGenerator layout");
static_assert(offsetof(hkbRegisteredGenerator, cachedBindables) == 0x18, "hkbRegisteredGenerator layout");
static_assert(offsetof(hkbRegisteredGenerator, areBindablesCached) == 0x28, "hkbRegisteredGenerator layout");
static_assert(offsetof(hkbRegisteredGenerator, generator) == 0x30, "hkbRegisteredGenerator layout");
static_assert(offsetof(hkbRegisteredGenerator, relativePosition) == 0x40, "hkbRegisteredGenerator layout");
static_assert(offsetof(hkbRegisteredGenerator, relativeDirection) == 0x50, "hkbRegisteredGenerator layout");
