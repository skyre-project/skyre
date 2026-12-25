// hkpPoweredChainMapper -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143265b70), bases from its RTTI.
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

struct hkpConstraintChainInstance;
struct hkpPoweredChainMapper__LinkInfo;
struct hkpPoweredChainMapper__Target;
struct hkpPoweredChainMapper;

struct hkpPoweredChainMapper_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpPoweredChainMapper* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpPoweredChainMapper* self);
    /* 002 */ void (*calcContentStatistics)(hkpPoweredChainMapper* self, void* collector, void* class_);
};
static_assert(sizeof(hkpPoweredChainMapper_vtbl) == 0x18, "hkpPoweredChainMapper vtable");

struct hkpPoweredChainMapper : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpPoweredChainMapper();            // slot 000

    // flat union member was: const hkpPoweredChainMapper_vtbl* vtbl;       // classhdr: vtable access

    clib::hkArrayOf<hkpPoweredChainMapper__LinkInfo> links; // 10
    clib::hkArrayOf<hkpPoweredChainMapper__Target> targets; // 20
    clib::hkArrayOf<hkpConstraintChainInstance*> chains; // 30
};

static_assert(sizeof(hkpPoweredChainMapper) == 0x40, "hkpPoweredChainMapper layout");
static_assert(offsetof(hkpPoweredChainMapper, memSizeAndFlags) == 0x08, "hkpPoweredChainMapper layout");
static_assert(offsetof(hkpPoweredChainMapper, referenceCount) == 0x0A, "hkpPoweredChainMapper layout");
static_assert(offsetof(hkpPoweredChainMapper, links) == 0x10, "hkpPoweredChainMapper layout");
static_assert(offsetof(hkpPoweredChainMapper, targets) == 0x20, "hkpPoweredChainMapper layout");
static_assert(offsetof(hkpPoweredChainMapper, chains) == 0x30, "hkpPoweredChainMapper layout");
