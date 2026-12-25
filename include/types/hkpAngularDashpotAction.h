// hkpAngularDashpotAction -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143265a30), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpBinaryAction at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpBinaryAction=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpBinaryAction.h"

struct hkpEntity;
struct hkpSimulationIsland;
struct hkpWorld;
struct hkpAngularDashpotAction;

struct hkpAngularDashpotAction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpAngularDashpotAction* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpAngularDashpotAction* self);
    /* 002 */ void (*calcContentStatistics)(hkpAngularDashpotAction* self, void* collector, void* class_);
    /* 003 */ void (*applyAction)(hkpAngularDashpotAction* self, void* stepInfo);
    /* 004 */ void (*getEntities)(hkpAngularDashpotAction* self, void* entitiesOut);
    /* 005 */ void (*getPhantoms)(hkpAngularDashpotAction* self, void* phantomsOut);
    /* 006 */ void (*entityRemovedCallback)(hkpAngularDashpotAction* self, hkpEntity* entity);
    /* 007 */ void* (*clone)(hkpAngularDashpotAction* self, void* newEntities, void* newPhantoms);
};
static_assert(sizeof(hkpAngularDashpotAction_vtbl) == 0x40, "hkpAngularDashpotAction vtable");

struct hkpAngularDashpotAction : public hkpBinaryAction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpAngularDashpotAction();          // slot 000
    virtual void applyAction(void* stepInfo) override;  // slot 003  retail: sub_140ba2790
    virtual void* clone(void* newEntities, void* newPhantoms) override; // slot 007  retail: sub_140ba29d0

    // flat union member was: const hkpAngularDashpotAction_vtbl* vtbl;     // classhdr: vtable access

    clib::hkQuaternionf rotation;             // 40
    float strength;                           // 50
    float damping;                            // 54
    unsigned char _pad_58[0x8];
};

static_assert(sizeof(hkpAngularDashpotAction) == 0x60, "hkpAngularDashpotAction layout");
static_assert(offsetof(hkpAngularDashpotAction, memSizeAndFlags) == 0x08, "hkpAngularDashpotAction layout");
static_assert(offsetof(hkpAngularDashpotAction, referenceCount) == 0x0A, "hkpAngularDashpotAction layout");
static_assert(offsetof(hkpAngularDashpotAction, world) == 0x10, "hkpAngularDashpotAction layout");
static_assert(offsetof(hkpAngularDashpotAction, island) == 0x18, "hkpAngularDashpotAction layout");
static_assert(offsetof(hkpAngularDashpotAction, userData) == 0x20, "hkpAngularDashpotAction layout");
static_assert(offsetof(hkpAngularDashpotAction, name) == 0x28, "hkpAngularDashpotAction layout");
static_assert(offsetof(hkpAngularDashpotAction, entityA) == 0x30, "hkpAngularDashpotAction layout");
static_assert(offsetof(hkpAngularDashpotAction, entityB) == 0x38, "hkpAngularDashpotAction layout");
static_assert(offsetof(hkpAngularDashpotAction, rotation) == 0x40, "hkpAngularDashpotAction layout");
static_assert(offsetof(hkpAngularDashpotAction, strength) == 0x50, "hkpAngularDashpotAction layout");
static_assert(offsetof(hkpAngularDashpotAction, damping) == 0x54, "hkpAngularDashpotAction layout");
