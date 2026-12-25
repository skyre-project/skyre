// hkpDashpotAction -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143265e40), bases from its RTTI.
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
struct hkpDashpotAction;

struct hkpDashpotAction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpDashpotAction* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpDashpotAction* self);
    /* 002 */ void (*calcContentStatistics)(hkpDashpotAction* self, void* collector, void* class_);
    /* 003 */ void (*applyAction)(hkpDashpotAction* self, void* stepInfo);
    /* 004 */ void (*getEntities)(hkpDashpotAction* self, void* entitiesOut);
    /* 005 */ void (*getPhantoms)(hkpDashpotAction* self, void* phantomsOut);
    /* 006 */ void (*entityRemovedCallback)(hkpDashpotAction* self, hkpEntity* entity);
    /* 007 */ void* (*clone)(hkpDashpotAction* self, void* newEntities, void* newPhantoms);
};
static_assert(sizeof(hkpDashpotAction_vtbl) == 0x40, "hkpDashpotAction vtable");

struct hkpDashpotAction : public hkpBinaryAction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpDashpotAction();                 // slot 000
    virtual void applyAction(void* stepInfo) override;  // slot 003  retail: sub_140ba2aa0
    virtual void* clone(void* newEntities, void* newPhantoms) override; // slot 007  retail: sub_140ba2c20

    // flat union member was: const hkpDashpotAction_vtbl* vtbl;            // classhdr: vtable access

    clib::hkVector4f point[2];                // 40
    float strength;                           // 60
    float damping;                            // 64
    unsigned char _pad_68[0x8];
    clib::hkVector4f impulse;                 // 70
};

static_assert(sizeof(hkpDashpotAction) == 0x80, "hkpDashpotAction layout");
static_assert(offsetof(hkpDashpotAction, memSizeAndFlags) == 0x08, "hkpDashpotAction layout");
static_assert(offsetof(hkpDashpotAction, referenceCount) == 0x0A, "hkpDashpotAction layout");
static_assert(offsetof(hkpDashpotAction, world) == 0x10, "hkpDashpotAction layout");
static_assert(offsetof(hkpDashpotAction, island) == 0x18, "hkpDashpotAction layout");
static_assert(offsetof(hkpDashpotAction, userData) == 0x20, "hkpDashpotAction layout");
static_assert(offsetof(hkpDashpotAction, name) == 0x28, "hkpDashpotAction layout");
static_assert(offsetof(hkpDashpotAction, entityA) == 0x30, "hkpDashpotAction layout");
static_assert(offsetof(hkpDashpotAction, entityB) == 0x38, "hkpDashpotAction layout");
static_assert(offsetof(hkpDashpotAction, point) == 0x40, "hkpDashpotAction layout");
static_assert(offsetof(hkpDashpotAction, strength) == 0x60, "hkpDashpotAction layout");
static_assert(offsetof(hkpDashpotAction, damping) == 0x64, "hkpDashpotAction layout");
static_assert(offsetof(hkpDashpotAction, impulse) == 0x70, "hkpDashpotAction layout");
