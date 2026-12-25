// hkStaticClassNameRegistry -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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
struct hkStaticClassNameRegistry;

struct hkStaticClassNameRegistry_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkStaticClassNameRegistry* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkStaticClassNameRegistry* self);
    /* 002 */ void (*calcContentStatistics)(hkStaticClassNameRegistry* self, void* collector, void* class_);
    /* 003 */ const char* (*getName)(hkStaticClassNameRegistry* self);
    /* 004 */ hkClass* (*getClassByName)(hkStaticClassNameRegistry* self, const char* className);
    /* 005 */ void (*getClasses)(hkStaticClassNameRegistry* self, void* classes);
};
static_assert(sizeof(hkStaticClassNameRegistry_vtbl) == 0x30, "hkStaticClassNameRegistry vtable");

struct hkStaticClassNameRegistry : public hkClassNameRegistry {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkStaticClassNameRegistry();        // slot 000
    virtual const char* getName() override;             // slot 003  retail: sub_140b323e0
    virtual hkClass* getClassByName(const char* className) override; // slot 004  retail: sub_140b323f0
    virtual void getClasses(void* classes) override;    // slot 005  retail: sub_140b32480

    // flat union member was: const hkStaticClassNameRegistry_vtbl* vtbl;   // classhdr: vtable access

    char* name;                               // 10
    hkClass** classes;                        // 18
    int32_t classVersion;                     // 20
    int32_t ready;                            // 24
};

static_assert(sizeof(hkStaticClassNameRegistry) == 0x28, "hkStaticClassNameRegistry layout");
static_assert(offsetof(hkStaticClassNameRegistry, memSizeAndFlags) == 0x08, "hkStaticClassNameRegistry layout");
static_assert(offsetof(hkStaticClassNameRegistry, referenceCount) == 0x0A, "hkStaticClassNameRegistry layout");
static_assert(offsetof(hkStaticClassNameRegistry, name) == 0x10, "hkStaticClassNameRegistry layout");
static_assert(offsetof(hkStaticClassNameRegistry, classes) == 0x18, "hkStaticClassNameRegistry layout");
static_assert(offsetof(hkStaticClassNameRegistry, classVersion) == 0x20, "hkStaticClassNameRegistry layout");
static_assert(offsetof(hkStaticClassNameRegistry, ready) == 0x24, "hkStaticClassNameRegistry layout");
