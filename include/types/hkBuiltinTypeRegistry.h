// hkBuiltinTypeRegistry -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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
struct hkTypeInfo;
struct hkTypeInfoRegistry;
struct hkVtableClassRegistry;
struct hkBuiltinTypeRegistry;

struct hkBuiltinTypeRegistry_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkBuiltinTypeRegistry* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkBuiltinTypeRegistry* self);
    /* 002 */ void (*calcContentStatistics)(hkBuiltinTypeRegistry* self, void* collector, void* class_);
    /* 003 */ hkTypeInfoRegistry* (*getTypeInfoRegistry)(hkBuiltinTypeRegistry* self);
    /* 004 */ hkClassNameRegistry* (*getClassNameRegistry)(hkBuiltinTypeRegistry* self);
    /* 005 */ hkVtableClassRegistry* (*getVtableClassRegistry)(hkBuiltinTypeRegistry* self);
    /* 006 */ void (*addType)(hkBuiltinTypeRegistry* self, hkTypeInfo* info, hkClass* klass);
    /* 007 */ void (*reinitialize)(hkBuiltinTypeRegistry* self);
};
static_assert(sizeof(hkBuiltinTypeRegistry_vtbl) == 0x40, "hkBuiltinTypeRegistry vtable");

struct hkBuiltinTypeRegistry : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkBuiltinTypeRegistry();            // slot 000
    virtual hkTypeInfoRegistry* getTypeInfoRegistry();  // slot 003
    virtual hkClassNameRegistry* getClassNameRegistry(); // slot 004
    virtual hkVtableClassRegistry* getVtableClassRegistry(); // slot 005
    virtual void addType(hkTypeInfo* info, hkClass* klass); // slot 006
    virtual void reinitialize();                        // slot 007

    // flat union member was: const hkBuiltinTypeRegistry_vtbl* vtbl;       // classhdr: vtable access

};

static_assert(sizeof(hkBuiltinTypeRegistry) == 0x10, "hkBuiltinTypeRegistry layout");
static_assert(offsetof(hkBuiltinTypeRegistry, memSizeAndFlags) == 0x08, "hkBuiltinTypeRegistry layout");
static_assert(offsetof(hkBuiltinTypeRegistry, referenceCount) == 0x0A, "hkBuiltinTypeRegistry layout");
