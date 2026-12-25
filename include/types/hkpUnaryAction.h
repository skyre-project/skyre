// hkpUnaryAction -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143262e60), bases from its RTTI.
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
struct hkpUnaryAction;

struct hkpUnaryAction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpUnaryAction* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpUnaryAction* self);
    /* 002 */ void (*calcContentStatistics)(hkpUnaryAction* self, void* collector, void* class_);
    /* 003 */ void (*applyAction)(hkpUnaryAction* self, void* stepInfo);
    /* 004 */ void (*getEntities)(hkpUnaryAction* self, void* entitiesOut);
    /* 005 */ void (*getPhantoms)(hkpUnaryAction* self, void* phantomsOut);
    /* 006 */ void (*entityRemovedCallback)(hkpUnaryAction* self, hkpEntity* entity);
    /* 007 */ void* (*clone)(hkpUnaryAction* self, void* newEntities, void* newPhantoms);
};
static_assert(sizeof(hkpUnaryAction_vtbl) == 0x40, "hkpUnaryAction vtable");

struct hkpUnaryAction : public hkpAction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpUnaryAction();                   // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_1403fa230
    virtual void getEntities(void* entitiesOut) override; // slot 004  retail: sub_140b50190
    virtual void entityRemovedCallback(hkpEntity* entity) override; // slot 006  retail: sub_140b501f0

    // flat union member was: const hkpUnaryAction_vtbl* vtbl;              // classhdr: vtable access

    hkpEntity* entity;                        // 30
};

static_assert(sizeof(hkpUnaryAction) == 0x38, "hkpUnaryAction layout");
static_assert(offsetof(hkpUnaryAction, memSizeAndFlags) == 0x08, "hkpUnaryAction layout");
static_assert(offsetof(hkpUnaryAction, referenceCount) == 0x0A, "hkpUnaryAction layout");
static_assert(offsetof(hkpUnaryAction, world) == 0x10, "hkpUnaryAction layout");
static_assert(offsetof(hkpUnaryAction, island) == 0x18, "hkpUnaryAction layout");
static_assert(offsetof(hkpUnaryAction, userData) == 0x20, "hkpUnaryAction layout");
static_assert(offsetof(hkpUnaryAction, name) == 0x28, "hkpUnaryAction layout");
static_assert(offsetof(hkpUnaryAction, entity) == 0x30, "hkpUnaryAction layout");
