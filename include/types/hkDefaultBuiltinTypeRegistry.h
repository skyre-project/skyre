// hkDefaultBuiltinTypeRegistry -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkBuiltinTypeRegistry at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkBuiltinTypeRegistry=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkBuiltinTypeRegistry.h"

struct hkClass;
struct hkClassNameRegistry;
struct hkTypeInfo;
struct hkTypeInfoRegistry;
struct hkVtableClassRegistry;
struct hkDefaultBuiltinTypeRegistry;

struct hkDefaultBuiltinTypeRegistry_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkDefaultBuiltinTypeRegistry* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkDefaultBuiltinTypeRegistry* self);
    /* 002 */ void (*calcContentStatistics)(hkDefaultBuiltinTypeRegistry* self, void* collector, void* class_);
    /* 003 */ hkTypeInfoRegistry* (*getTypeInfoRegistry)(hkDefaultBuiltinTypeRegistry* self);
    /* 004 */ hkClassNameRegistry* (*getClassNameRegistry)(hkDefaultBuiltinTypeRegistry* self);
    /* 005 */ hkVtableClassRegistry* (*getVtableClassRegistry)(hkDefaultBuiltinTypeRegistry* self);
    /* 006 */ void (*addType)(hkDefaultBuiltinTypeRegistry* self, hkTypeInfo* info, hkClass* klass);
    /* 007 */ void (*reinitialize)(hkDefaultBuiltinTypeRegistry* self);
};
static_assert(sizeof(hkDefaultBuiltinTypeRegistry_vtbl) == 0x40, "hkDefaultBuiltinTypeRegistry vtable");

struct hkDefaultBuiltinTypeRegistry : public hkBuiltinTypeRegistry {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkDefaultBuiltinTypeRegistry();     // slot 000
    virtual hkTypeInfoRegistry* getTypeInfoRegistry() override; // slot 003  retail: sub_140b2e4f0
    virtual hkClassNameRegistry* getClassNameRegistry() override; // slot 004  retail: sub_140b2e500
    virtual hkVtableClassRegistry* getVtableClassRegistry() override; // slot 005  retail: sub_140b2e510
    virtual void reinitialize() override;               // slot 007  retail: sub_140b2e520

    // flat union member was: const hkDefaultBuiltinTypeRegistry_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(hkDefaultBuiltinTypeRegistry) == 0x10, "hkDefaultBuiltinTypeRegistry layout");
static_assert(offsetof(hkDefaultBuiltinTypeRegistry, memSizeAndFlags) == 0x08, "hkDefaultBuiltinTypeRegistry layout");
static_assert(offsetof(hkDefaultBuiltinTypeRegistry, referenceCount) == 0x0A, "hkDefaultBuiltinTypeRegistry layout");
