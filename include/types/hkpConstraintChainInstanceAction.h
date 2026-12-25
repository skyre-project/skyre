// hkpConstraintChainInstanceAction -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143263fc0), bases from its RTTI.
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

struct hkpConstraintChainInstance;
struct hkpEntity;
struct hkpSimulationIsland;
struct hkpWorld;
struct hkpConstraintChainInstanceAction;

struct hkpConstraintChainInstanceAction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpConstraintChainInstanceAction* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpConstraintChainInstanceAction* self);
    /* 002 */ void (*calcContentStatistics)(hkpConstraintChainInstanceAction* self, void* collector, void* class_);
    /* 003 */ void (*applyAction)(hkpConstraintChainInstanceAction* self, void* stepInfo);
    /* 004 */ void (*getEntities)(hkpConstraintChainInstanceAction* self, void* entitiesOut);
    /* 005 */ void (*getPhantoms)(hkpConstraintChainInstanceAction* self, void* phantomsOut);
    /* 006 */ void (*entityRemovedCallback)(hkpConstraintChainInstanceAction* self, hkpEntity* entity);
    /* 007 */ void* (*clone)(hkpConstraintChainInstanceAction* self, void* newEntities, void* newPhantoms);
};
static_assert(sizeof(hkpConstraintChainInstanceAction_vtbl) == 0x40, "hkpConstraintChainInstanceAction vtable");

struct hkpConstraintChainInstanceAction : public hkpAction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpConstraintChainInstanceAction(); // slot 000
    virtual void applyAction(void* stepInfo) override;  // slot 003  retail: sub_140b78630
    virtual void getEntities(void* entitiesOut) override; // slot 004  retail: sub_140b78670
    virtual void entityRemovedCallback(hkpEntity* entity) override; // slot 006  retail: sub_140b78650
    virtual void* clone(void* newEntities, void* newPhantoms) override; // slot 007  retail: sub_140b78640

    // flat union member was: const hkpConstraintChainInstanceAction_vtbl* vtbl; // classhdr: vtable access

    hkpConstraintChainInstance* constraintInstance; // 30
};

static_assert(sizeof(hkpConstraintChainInstanceAction) == 0x38, "hkpConstraintChainInstanceAction layout");
static_assert(offsetof(hkpConstraintChainInstanceAction, memSizeAndFlags) == 0x08, "hkpConstraintChainInstanceAction layout");
static_assert(offsetof(hkpConstraintChainInstanceAction, referenceCount) == 0x0A, "hkpConstraintChainInstanceAction layout");
static_assert(offsetof(hkpConstraintChainInstanceAction, world) == 0x10, "hkpConstraintChainInstanceAction layout");
static_assert(offsetof(hkpConstraintChainInstanceAction, island) == 0x18, "hkpConstraintChainInstanceAction layout");
static_assert(offsetof(hkpConstraintChainInstanceAction, userData) == 0x20, "hkpConstraintChainInstanceAction layout");
static_assert(offsetof(hkpConstraintChainInstanceAction, name) == 0x28, "hkpConstraintChainInstanceAction layout");
static_assert(offsetof(hkpConstraintChainInstanceAction, constraintInstance) == 0x30, "hkpConstraintChainInstanceAction layout");
