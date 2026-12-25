// hkpSafeEaseConstraintsAction -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpEaseConstraintsAction at 00, hkpConstraintListener at 68 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpEaseConstraintsAction=0, hkpConstraintListener=68
// inherit.py: was __vftable_hkpConstraintListener_ -> the vtable pointer of base hkpConstraintListener at 68
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpEaseConstraintsAction.h"
#include "types/hkpConstraintListener.h"

struct hkpConstraintInstance;
struct hkpEntity;
struct hkpSimulationIsland;
struct hkpWorld;
struct hkpSafeEaseConstraintsAction;

struct hkpSafeEaseConstraintsAction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpSafeEaseConstraintsAction* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpSafeEaseConstraintsAction* self);
    /* 002 */ void (*calcContentStatistics)(hkpSafeEaseConstraintsAction* self, void* collector, void* class_);
    /* 003 */ void (*applyAction)(hkpSafeEaseConstraintsAction* self, void* stepInfo);
    /* 004 */ void (*getEntities)(hkpSafeEaseConstraintsAction* self, void* entitiesOut);
    /* 005 */ void (*getPhantoms)(hkpSafeEaseConstraintsAction* self, void* phantomsOut);
    /* 006 */ void (*entityRemovedCallback)(hkpSafeEaseConstraintsAction* self, hkpEntity* entity);
    /* 007 */ void* (*clone)(hkpSafeEaseConstraintsAction* self, void* newEntities, void* newPhantoms);
};
static_assert(sizeof(hkpSafeEaseConstraintsAction_vtbl) == 0x40, "hkpSafeEaseConstraintsAction vtable");

struct hkpSafeEaseConstraintsAction : public hkpEaseConstraintsAction, public hkpConstraintListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpSafeEaseConstraintsAction();     // slot 000

    // flat union member was: const hkpSafeEaseConstraintsAction_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(hkpSafeEaseConstraintsAction) == 0x70, "hkpSafeEaseConstraintsAction layout");
static_assert(offsetof(hkpSafeEaseConstraintsAction, memSizeAndFlags) == 0x08, "hkpSafeEaseConstraintsAction layout");
static_assert(offsetof(hkpSafeEaseConstraintsAction, referenceCount) == 0x0A, "hkpSafeEaseConstraintsAction layout");
static_assert(offsetof(hkpSafeEaseConstraintsAction, world) == 0x10, "hkpSafeEaseConstraintsAction layout");
static_assert(offsetof(hkpSafeEaseConstraintsAction, island) == 0x18, "hkpSafeEaseConstraintsAction layout");
static_assert(offsetof(hkpSafeEaseConstraintsAction, userData) == 0x20, "hkpSafeEaseConstraintsAction layout");
static_assert(offsetof(hkpSafeEaseConstraintsAction, name) == 0x28, "hkpSafeEaseConstraintsAction layout");
static_assert(offsetof(hkpSafeEaseConstraintsAction, entities) == 0x30, "hkpSafeEaseConstraintsAction layout");
static_assert(offsetof(hkpSafeEaseConstraintsAction, duration) == 0x40, "hkpSafeEaseConstraintsAction layout");
static_assert(offsetof(hkpSafeEaseConstraintsAction, timePassed) == 0x44, "hkpSafeEaseConstraintsAction layout");
static_assert(offsetof(hkpSafeEaseConstraintsAction, originalConstraints) == 0x48, "hkpSafeEaseConstraintsAction layout");
static_assert(offsetof(hkpSafeEaseConstraintsAction, originalLimits) == 0x58, "hkpSafeEaseConstraintsAction layout");
// inherit.py: base hkpConstraintListener at 0x68 (was offsetof(hkpSafeEaseConstraintsAction, __vftable_hkpConstraintListener_); `inherit.py verify` checks it)
