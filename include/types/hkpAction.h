// hkpAction -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143262d70), bases from its RTTI.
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

struct hkpEntity;
struct hkpSimulationIsland;
struct hkpWorld;
struct hkpAction;

struct hkpAction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpAction* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpAction* self);
    /* 002 */ void (*calcContentStatistics)(hkpAction* self, void* collector, void* class_);
    /* 003 */ void (*applyAction)(hkpAction* self, void* stepInfo);
    /* 004 */ void (*getEntities)(hkpAction* self, void* entitiesOut);
    /* 005 */ void (*getPhantoms)(hkpAction* self, void* phantomsOut);
    /* 006 */ void (*entityRemovedCallback)(hkpAction* self, hkpEntity* entity);
    /* 007 */ void* (*clone)(hkpAction* self, void* newEntities, void* newPhantoms);
};
static_assert(sizeof(hkpAction_vtbl) == 0x40, "hkpAction vtable");

struct hkpAction : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpAction();                        // slot 000
    virtual void applyAction(void* stepInfo);           // slot 003
    virtual void getEntities(void* entitiesOut);        // slot 004
    virtual void getPhantoms(void* phantomsOut);        // slot 005
    virtual void entityRemovedCallback(hkpEntity* entity); // slot 006
    virtual void* clone(void* newEntities, void* newPhantoms); // slot 007

    // flat union member was: const hkpAction_vtbl* vtbl;                   // classhdr: vtable access

    hkpWorld* world;                          // 10  // src: HAVOK_SDK (type)
    hkpSimulationIsland* island;              // 18  // src: HAVOK_SDK (type)
    uint64_t userData;                        // 20
    clib::hkStringPtr name;                   // 28
};

static_assert(sizeof(hkpAction) == 0x30, "hkpAction layout");
static_assert(offsetof(hkpAction, memSizeAndFlags) == 0x08, "hkpAction layout");
static_assert(offsetof(hkpAction, referenceCount) == 0x0A, "hkpAction layout");
static_assert(offsetof(hkpAction, world) == 0x10, "hkpAction layout");
static_assert(offsetof(hkpAction, island) == 0x18, "hkpAction layout");
static_assert(offsetof(hkpAction, userData) == 0x20, "hkpAction layout");
static_assert(offsetof(hkpAction, name) == 0x28, "hkpAction layout");
