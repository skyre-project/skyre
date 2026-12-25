// hkpReorientAction -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143265df0), bases from its RTTI.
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
struct hkpReorientAction;

struct hkpReorientAction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpReorientAction* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpReorientAction* self);
    /* 002 */ void (*calcContentStatistics)(hkpReorientAction* self, void* collector, void* class_);
    /* 003 */ void (*applyAction)(hkpReorientAction* self, void* stepInfo);
    /* 004 */ void (*getEntities)(hkpReorientAction* self, void* entitiesOut);
    /* 005 */ void (*getPhantoms)(hkpReorientAction* self, void* phantomsOut);
    /* 006 */ void (*entityRemovedCallback)(hkpReorientAction* self, hkpEntity* entity);
    /* 007 */ void* (*clone)(hkpReorientAction* self, void* newEntities, void* newPhantoms);
};
static_assert(sizeof(hkpReorientAction_vtbl) == 0x40, "hkpReorientAction vtable");

struct hkpReorientAction : public hkpUnaryAction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpReorientAction();                // slot 000
    virtual void applyAction(void* stepInfo) override;  // slot 003  retail: sub_140ba3030
    virtual void* clone(void* newEntities, void* newPhantoms) override; // slot 007  retail: sub_140ba3380

    // flat union member was: const hkpReorientAction_vtbl* vtbl;           // classhdr: vtable access

    unsigned char _pad_38[0x8];
    clib::hkVector4f rotationAxis;            // 40
    clib::hkVector4f upAxis;                  // 50
    float strength;                           // 60
    float damping;                            // 64
    unsigned char _pad_68[0x8];
};

static_assert(sizeof(hkpReorientAction) == 0x70, "hkpReorientAction layout");
static_assert(offsetof(hkpReorientAction, memSizeAndFlags) == 0x08, "hkpReorientAction layout");
static_assert(offsetof(hkpReorientAction, referenceCount) == 0x0A, "hkpReorientAction layout");
static_assert(offsetof(hkpReorientAction, world) == 0x10, "hkpReorientAction layout");
static_assert(offsetof(hkpReorientAction, island) == 0x18, "hkpReorientAction layout");
static_assert(offsetof(hkpReorientAction, userData) == 0x20, "hkpReorientAction layout");
static_assert(offsetof(hkpReorientAction, name) == 0x28, "hkpReorientAction layout");
static_assert(offsetof(hkpReorientAction, entity) == 0x30, "hkpReorientAction layout");
static_assert(offsetof(hkpReorientAction, rotationAxis) == 0x40, "hkpReorientAction layout");
static_assert(offsetof(hkpReorientAction, upAxis) == 0x50, "hkpReorientAction layout");
static_assert(offsetof(hkpReorientAction, strength) == 0x60, "hkpReorientAction layout");
static_assert(offsetof(hkpReorientAction, damping) == 0x64, "hkpReorientAction layout");
