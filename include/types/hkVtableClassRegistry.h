// hkVtableClassRegistry -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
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

struct hkClass;
struct hkVtableClassRegistry;

struct hkVtableClassRegistry_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkVtableClassRegistry* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkVtableClassRegistry* self);
    /* 002 */ void (*calcContentStatistics)(hkVtableClassRegistry* self, void* collector, void* class_);
    /* 003 */ void (*registerVtable)(hkVtableClassRegistry* self, void* vtable, hkClass* klass);
    /* 004 */ hkClass* (*getClassFromVirtualInstance)(hkVtableClassRegistry* self, void* obj);
    /* 005 */ void (*getClasses)(hkVtableClassRegistry* self, void* classes);
};
static_assert(sizeof(hkVtableClassRegistry_vtbl) == 0x30, "hkVtableClassRegistry vtable");

struct hkVtableClassRegistry : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkVtableClassRegistry();            // slot 000
    virtual void registerVtable(void* vtable, hkClass* klass); // slot 003
    virtual hkClass* getClassFromVirtualInstance(void* obj); // slot 004
    virtual void getClasses(void* classes);             // slot 005

    // flat union member was: const hkVtableClassRegistry_vtbl* vtbl;       // classhdr: vtable access

    clib::hkMapOf map;                        // 10
};

static_assert(sizeof(hkVtableClassRegistry) == 0x20, "hkVtableClassRegistry layout");
static_assert(offsetof(hkVtableClassRegistry, memSizeAndFlags) == 0x08, "hkVtableClassRegistry layout");
static_assert(offsetof(hkVtableClassRegistry, referenceCount) == 0x0A, "hkVtableClassRegistry layout");
static_assert(offsetof(hkVtableClassRegistry, map) == 0x10, "hkVtableClassRegistry layout");
