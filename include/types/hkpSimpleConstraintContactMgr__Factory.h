// hkpSimpleConstraintContactMgr::Factory -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpContactMgrFactory at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpContactMgrFactory=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpContactMgrFactory.h"

struct hkpCollidable;
struct hkpCollisionInput;
struct hkpContactMgr;
struct hkpWorld;
struct hkpSimpleConstraintContactMgr__Factory;

struct hkpSimpleConstraintContactMgr__Factory_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpSimpleConstraintContactMgr__Factory* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpSimpleConstraintContactMgr__Factory* self);
    /* 002 */ void (*calcContentStatistics)(hkpSimpleConstraintContactMgr__Factory* self, void* collector, void* class_);
    /* 003 */ hkpContactMgr* (*createContactMgr)(hkpSimpleConstraintContactMgr__Factory* self, hkpCollidable* a, hkpCollidable* b, hkpCollisionInput* input);
};
static_assert(sizeof(hkpSimpleConstraintContactMgr__Factory_vtbl) == 0x20, "hkpSimpleConstraintContactMgr__Factory vtable");

struct hkpSimpleConstraintContactMgr__Factory : public hkpContactMgrFactory {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpSimpleConstraintContactMgr__Factory(); // slot 000
    virtual hkpContactMgr* createContactMgr(hkpCollidable* a, hkpCollidable* b, hkpCollisionInput* input) override; // slot 003  retail: sub_140b7de60

    // flat union member was: const hkpSimpleConstraintContactMgr__Factory_vtbl* vtbl; // classhdr: vtable access

    hkpWorld* world;                          // 10
};

static_assert(sizeof(hkpSimpleConstraintContactMgr__Factory) == 0x18, "hkpSimpleConstraintContactMgr__Factory layout");
static_assert(offsetof(hkpSimpleConstraintContactMgr__Factory, memSizeAndFlags) == 0x08, "hkpSimpleConstraintContactMgr__Factory layout");
static_assert(offsetof(hkpSimpleConstraintContactMgr__Factory, referenceCount) == 0x0A, "hkpSimpleConstraintContactMgr__Factory layout");
static_assert(offsetof(hkpSimpleConstraintContactMgr__Factory, world) == 0x10, "hkpSimpleConstraintContactMgr__Factory layout");
