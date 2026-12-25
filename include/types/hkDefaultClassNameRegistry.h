// hkDefaultClassNameRegistry -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkDynamicClassNameRegistry at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkDynamicClassNameRegistry=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkDynamicClassNameRegistry.h"

struct hkClass;
struct hkClassNameRegistry;
struct hkDefaultClassNameRegistry;

struct hkDefaultClassNameRegistry_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkDefaultClassNameRegistry* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkDefaultClassNameRegistry* self);
    /* 002 */ void (*calcContentStatistics)(hkDefaultClassNameRegistry* self, void* collector, void* class_);
    /* 003 */ const char* (*getName)(hkDefaultClassNameRegistry* self);
    /* 004 */ hkClass* (*getClassByName)(hkDefaultClassNameRegistry* self, const char* className);
    /* 005 */ void (*getClasses)(hkDefaultClassNameRegistry* self, void* classes);
    /* 006 */ void (*setName)(hkDefaultClassNameRegistry* self, const char* name);
    /* 007 */ void (*registerClass)(hkDefaultClassNameRegistry* self, hkClass* klass, const char* name);
    /* 008 */ void (*registerList)(hkDefaultClassNameRegistry* self, void* classes);
    /* 009 */ void (*merge)(hkDefaultClassNameRegistry* self, hkClassNameRegistry* mergeFrom);
    /* 00A */ void (*merge_A)(hkDefaultClassNameRegistry* self, void* mergeFromMap);
};
static_assert(sizeof(hkDefaultClassNameRegistry_vtbl) == 0x58, "hkDefaultClassNameRegistry vtable");

struct hkDefaultClassNameRegistry : public hkDynamicClassNameRegistry {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkDefaultClassNameRegistry();       // slot 000

    // flat union member was: const hkDefaultClassNameRegistry_vtbl* vtbl;  // classhdr: vtable access

    unsigned char _pad_30[0x8];
};

static_assert(sizeof(hkDefaultClassNameRegistry) == 0x38, "hkDefaultClassNameRegistry layout");
static_assert(offsetof(hkDefaultClassNameRegistry, memSizeAndFlags) == 0x08, "hkDefaultClassNameRegistry layout");
static_assert(offsetof(hkDefaultClassNameRegistry, referenceCount) == 0x0A, "hkDefaultClassNameRegistry layout");
static_assert(offsetof(hkDefaultClassNameRegistry, name) == 0x10, "hkDefaultClassNameRegistry layout");
static_assert(offsetof(hkDefaultClassNameRegistry, map) == 0x18, "hkDefaultClassNameRegistry layout");
