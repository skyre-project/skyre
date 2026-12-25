// hkLiquidAction -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpUnaryAction at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpUnaryAction=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpUnaryAction.h"

struct hkpEntity;
struct hkpSimulationIsland;
struct hkpWorld;
struct hkLiquidAction;

struct hkLiquidAction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkLiquidAction* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkLiquidAction* self);
    /* 002 */ void (*calcContentStatistics)(hkLiquidAction* self, void* collector, void* class_);
    /* 003 */ void (*applyAction)(hkLiquidAction* self, void* stepInfo);
    /* 004 */ void (*getEntities)(hkLiquidAction* self, void* entitiesOut);
    /* 005 */ void (*getPhantoms)(hkLiquidAction* self, void* phantomsOut);
    /* 006 */ void (*entityRemovedCallback)(hkLiquidAction* self, hkpEntity* entity);
    /* 007 */ void* (*clone)(hkLiquidAction* self, void* newEntities, void* newPhantoms);
};
static_assert(sizeof(hkLiquidAction_vtbl) == 0x40, "hkLiquidAction vtable");

struct hkLiquidAction : public hkpUnaryAction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkLiquidAction();                   // slot 000
    virtual void applyAction(void* stepInfo) override;  // slot 003  retail: sub_1410edeb0
    virtual void* clone(void* newEntities, void* newPhantoms) override; // slot 007  retail: sub_1410edf20

    // flat union member was: const hkLiquidAction_vtbl* vtbl;              // classhdr: vtable access

};

static_assert(sizeof(hkLiquidAction) == 0x38, "hkLiquidAction layout");
static_assert(offsetof(hkLiquidAction, memSizeAndFlags) == 0x08, "hkLiquidAction layout");
static_assert(offsetof(hkLiquidAction, referenceCount) == 0x0A, "hkLiquidAction layout");
static_assert(offsetof(hkLiquidAction, world) == 0x10, "hkLiquidAction layout");
static_assert(offsetof(hkLiquidAction, island) == 0x18, "hkLiquidAction layout");
static_assert(offsetof(hkLiquidAction, userData) == 0x20, "hkLiquidAction layout");
static_assert(offsetof(hkLiquidAction, name) == 0x28, "hkLiquidAction layout");
static_assert(offsetof(hkLiquidAction, entity) == 0x30, "hkLiquidAction layout");
