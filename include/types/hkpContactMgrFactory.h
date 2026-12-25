// hkpContactMgrFactory -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkpCollidable;
struct hkpCollisionInput;
struct hkpContactMgr;
struct hkpContactMgrFactory;

struct hkpContactMgrFactory_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpContactMgrFactory* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpContactMgrFactory* self);
    /* 002 */ void (*calcContentStatistics)(hkpContactMgrFactory* self, void* collector, void* class_);
    /* 003 */ hkpContactMgr* (*createContactMgr)(hkpContactMgrFactory* self, hkpCollidable* a, hkpCollidable* b, hkpCollisionInput* input);
};
static_assert(sizeof(hkpContactMgrFactory_vtbl) == 0x20, "hkpContactMgrFactory vtable");

struct hkpContactMgrFactory : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpContactMgrFactory();             // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140b5ced0
    virtual hkpContactMgr* createContactMgr(hkpCollidable* a, hkpCollidable* b, hkpCollisionInput* input); // slot 003

    // flat union member was: const hkpContactMgrFactory_vtbl* vtbl;        // classhdr: vtable access

};

static_assert(sizeof(hkpContactMgrFactory) == 0x10, "hkpContactMgrFactory layout");
static_assert(offsetof(hkpContactMgrFactory, memSizeAndFlags) == 0x08, "hkpContactMgrFactory layout");
static_assert(offsetof(hkpContactMgrFactory, referenceCount) == 0x0A, "hkpContactMgrFactory layout");
