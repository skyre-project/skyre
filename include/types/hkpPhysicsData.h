// hkpPhysicsData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143265500), bases from its RTTI.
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

struct hkpPhysicsSystem;
struct hkpWorldCinfo;
struct hkpPhysicsData;

struct hkpPhysicsData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpPhysicsData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpPhysicsData* self);
    /* 002 */ void (*calcContentStatistics)(hkpPhysicsData* self, void* collector, void* class_);
};
static_assert(sizeof(hkpPhysicsData_vtbl) == 0x18, "hkpPhysicsData vtable");

struct hkpPhysicsData : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpPhysicsData();                   // slot 000

    // flat union member was: const hkpPhysicsData_vtbl* vtbl;              // classhdr: vtable access

    hkpWorldCinfo* worldCinfo;                // 10
    clib::hkArrayOf<hkpPhysicsSystem*> systems; // 18

    // ---- class methods ----
    SKD_METHOD void* Construct_140ba1a60();             // sub_140ba1a60
};

static_assert(sizeof(hkpPhysicsData) == 0x28, "hkpPhysicsData layout");
static_assert(offsetof(hkpPhysicsData, memSizeAndFlags) == 0x08, "hkpPhysicsData layout");
static_assert(offsetof(hkpPhysicsData, referenceCount) == 0x0A, "hkpPhysicsData layout");
static_assert(offsetof(hkpPhysicsData, worldCinfo) == 0x10, "hkpPhysicsData layout");
static_assert(offsetof(hkpPhysicsData, systems) == 0x18, "hkpPhysicsData layout");
