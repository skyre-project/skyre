// hkDynamicClassNameRegistry -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkClassNameRegistry at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkClassNameRegistry=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkClassNameRegistry.h"

struct hkClass;
struct hkClassNameRegistry;
struct hkDynamicClassNameRegistry;

struct hkDynamicClassNameRegistry_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkDynamicClassNameRegistry* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkDynamicClassNameRegistry* self);
    /* 002 */ void (*calcContentStatistics)(hkDynamicClassNameRegistry* self, void* collector, void* class_);
    /* 003 */ const char* (*getName)(hkDynamicClassNameRegistry* self);
    /* 004 */ hkClass* (*getClassByName)(hkDynamicClassNameRegistry* self, const char* className);
    /* 005 */ void (*getClasses)(hkDynamicClassNameRegistry* self, void* classes);
    /* 006 */ void (*setName)(hkDynamicClassNameRegistry* self, const char* name);
    /* 007 */ void (*registerClass)(hkDynamicClassNameRegistry* self, hkClass* klass, const char* name);
    /* 008 */ void (*registerList)(hkDynamicClassNameRegistry* self, void* classes);
    /* 009 */ void (*merge)(hkDynamicClassNameRegistry* self, hkClassNameRegistry* mergeFrom);
    /* 00A */ void (*merge_A)(hkDynamicClassNameRegistry* self, void* mergeFromMap);
};
static_assert(sizeof(hkDynamicClassNameRegistry_vtbl) == 0x58, "hkDynamicClassNameRegistry vtable");

struct hkDynamicClassNameRegistry : public hkClassNameRegistry {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkDynamicClassNameRegistry();       // slot 000
    virtual const char* getName() override;             // slot 003  retail: sub_140b2ece0
    virtual hkClass* getClassByName(const char* className) override; // slot 004  retail: sub_140b2ed00
    virtual void getClasses(void* classes) override;    // slot 005  retail: sub_140b2e110
    virtual void setName(const char* name);             // slot 006
    virtual void registerClass(hkClass* klass, const char* name); // slot 007
    virtual void registerList(void* classes);           // slot 008
    virtual void merge(hkClassNameRegistry* mergeFrom); // slot 009
    virtual void merge_A(void* mergeFromMap);           // slot 00A

    // flat union member was: const hkDynamicClassNameRegistry_vtbl* vtbl;  // classhdr: vtable access

    char* name;                               // 10
    unsigned char map[0x18];                           // 18
};

static_assert(sizeof(hkDynamicClassNameRegistry) == 0x30, "hkDynamicClassNameRegistry layout");
static_assert(offsetof(hkDynamicClassNameRegistry, memSizeAndFlags) == 0x08, "hkDynamicClassNameRegistry layout");
static_assert(offsetof(hkDynamicClassNameRegistry, referenceCount) == 0x0A, "hkDynamicClassNameRegistry layout");
static_assert(offsetof(hkDynamicClassNameRegistry, name) == 0x10, "hkDynamicClassNameRegistry layout");
static_assert(offsetof(hkDynamicClassNameRegistry, map) == 0x18, "hkDynamicClassNameRegistry layout");
