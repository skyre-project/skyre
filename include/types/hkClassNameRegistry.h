// hkClassNameRegistry -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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
struct hkClassNameRegistry;

struct hkClassNameRegistry_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkClassNameRegistry* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkClassNameRegistry* self);
    /* 002 */ void (*calcContentStatistics)(hkClassNameRegistry* self, void* collector, void* class_);
    /* 003 */ const char* (*getName)(hkClassNameRegistry* self);
    /* 004 */ hkClass* (*getClassByName)(hkClassNameRegistry* self, const char* className);
    /* 005 */ void (*getClasses)(hkClassNameRegistry* self, void* classes);
};
static_assert(sizeof(hkClassNameRegistry_vtbl) == 0x30, "hkClassNameRegistry vtable");

struct hkClassNameRegistry : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkClassNameRegistry();              // slot 000
    virtual const char* getName();                      // slot 003
    virtual hkClass* getClassByName(const char* className); // slot 004
    virtual void getClasses(void* classes);             // slot 005

    // flat union member was: const hkClassNameRegistry_vtbl* vtbl;         // classhdr: vtable access

};

static_assert(sizeof(hkClassNameRegistry) == 0x10, "hkClassNameRegistry layout");
static_assert(offsetof(hkClassNameRegistry, memSizeAndFlags) == 0x08, "hkClassNameRegistry layout");
static_assert(offsetof(hkClassNameRegistry, referenceCount) == 0x0A, "hkClassNameRegistry layout");
