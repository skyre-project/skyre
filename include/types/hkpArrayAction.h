// hkpArrayAction -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143262dc0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpAction at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpAction=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpAction.h"

struct hkpEntity;
struct hkpSimulationIsland;
struct hkpWorld;
struct hkpArrayAction;

struct hkpArrayAction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpArrayAction* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpArrayAction* self);
    /* 002 */ void (*calcContentStatistics)(hkpArrayAction* self, void* collector, void* class_);
    /* 003 */ void (*applyAction)(hkpArrayAction* self, void* stepInfo);
    /* 004 */ void (*getEntities)(hkpArrayAction* self, void* entitiesOut);
    /* 005 */ void (*getPhantoms)(hkpArrayAction* self, void* phantomsOut);
    /* 006 */ void (*entityRemovedCallback)(hkpArrayAction* self, hkpEntity* entity);
    /* 007 */ void* (*clone)(hkpArrayAction* self, void* newEntities, void* newPhantoms);
};
static_assert(sizeof(hkpArrayAction_vtbl) == 0x40, "hkpArrayAction vtable");

struct hkpArrayAction : public hkpAction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpArrayAction();                   // slot 000
    virtual void getEntities(void* entitiesOut) override; // slot 004  retail: sub_140ca1a40
    virtual void entityRemovedCallback(hkpEntity* entity) override; // slot 006  retail: sub_140ca1b00

    // flat union member was: const hkpArrayAction_vtbl* vtbl;              // classhdr: vtable access

    clib::hkArrayOf<hkpEntity*> entities;     // 30
};

static_assert(sizeof(hkpArrayAction) == 0x40, "hkpArrayAction layout");
static_assert(offsetof(hkpArrayAction, memSizeAndFlags) == 0x08, "hkpArrayAction layout");
static_assert(offsetof(hkpArrayAction, referenceCount) == 0x0A, "hkpArrayAction layout");
static_assert(offsetof(hkpArrayAction, world) == 0x10, "hkpArrayAction layout");
static_assert(offsetof(hkpArrayAction, island) == 0x18, "hkpArrayAction layout");
static_assert(offsetof(hkpArrayAction, userData) == 0x20, "hkpArrayAction layout");
static_assert(offsetof(hkpArrayAction, name) == 0x28, "hkpArrayAction layout");
static_assert(offsetof(hkpArrayAction, entities) == 0x30, "hkpArrayAction layout");
