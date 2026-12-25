// hkpBinaryAction -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143262e10), bases from its RTTI.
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
struct hkpBinaryAction;

struct hkpBinaryAction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpBinaryAction* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpBinaryAction* self);
    /* 002 */ void (*calcContentStatistics)(hkpBinaryAction* self, void* collector, void* class_);
    /* 003 */ void (*applyAction)(hkpBinaryAction* self, void* stepInfo);
    /* 004 */ void (*getEntities)(hkpBinaryAction* self, void* entitiesOut);
    /* 005 */ void (*getPhantoms)(hkpBinaryAction* self, void* phantomsOut);
    /* 006 */ void (*entityRemovedCallback)(hkpBinaryAction* self, hkpEntity* entity);
    /* 007 */ void* (*clone)(hkpBinaryAction* self, void* newEntities, void* newPhantoms);
};
static_assert(sizeof(hkpBinaryAction_vtbl) == 0x40, "hkpBinaryAction vtable");

struct hkpBinaryAction : public hkpAction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpBinaryAction();                  // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140b9c790
    virtual void getEntities(void* entitiesOut) override; // slot 004  retail: sub_140c2e360
    virtual void entityRemovedCallback(hkpEntity* entity) override; // slot 006  retail: sub_140c2e3f0

    // flat union member was: const hkpBinaryAction_vtbl* vtbl;             // classhdr: vtable access

    hkpEntity* entityA;                       // 30
    hkpEntity* entityB;                       // 38
};

static_assert(sizeof(hkpBinaryAction) == 0x40, "hkpBinaryAction layout");
static_assert(offsetof(hkpBinaryAction, memSizeAndFlags) == 0x08, "hkpBinaryAction layout");
static_assert(offsetof(hkpBinaryAction, referenceCount) == 0x0A, "hkpBinaryAction layout");
static_assert(offsetof(hkpBinaryAction, world) == 0x10, "hkpBinaryAction layout");
static_assert(offsetof(hkpBinaryAction, island) == 0x18, "hkpBinaryAction layout");
static_assert(offsetof(hkpBinaryAction, userData) == 0x20, "hkpBinaryAction layout");
static_assert(offsetof(hkpBinaryAction, name) == 0x28, "hkpBinaryAction layout");
static_assert(offsetof(hkpBinaryAction, entityA) == 0x30, "hkpBinaryAction layout");
static_assert(offsetof(hkpBinaryAction, entityB) == 0x38, "hkpBinaryAction layout");
