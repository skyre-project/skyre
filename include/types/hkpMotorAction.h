// hkpMotorAction -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143265da0), bases from its RTTI.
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
struct hkpMotorAction;

struct hkpMotorAction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpMotorAction* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpMotorAction* self);
    /* 002 */ void (*calcContentStatistics)(hkpMotorAction* self, void* collector, void* class_);
    /* 003 */ void (*applyAction)(hkpMotorAction* self, void* stepInfo);
    /* 004 */ void (*getEntities)(hkpMotorAction* self, void* entitiesOut);
    /* 005 */ void (*getPhantoms)(hkpMotorAction* self, void* phantomsOut);
    /* 006 */ void (*entityRemovedCallback)(hkpMotorAction* self, hkpEntity* entity);
    /* 007 */ void* (*clone)(hkpMotorAction* self, void* newEntities, void* newPhantoms);
};
static_assert(sizeof(hkpMotorAction_vtbl) == 0x40, "hkpMotorAction vtable");

struct hkpMotorAction : public hkpUnaryAction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpMotorAction();                   // slot 000
    virtual void applyAction(void* stepInfo) override;  // slot 003  retail: sub_140ba2d90
    virtual void* clone(void* newEntities, void* newPhantoms) override; // slot 007  retail: sub_140ba2ee0

    // flat union member was: const hkpMotorAction_vtbl* vtbl;              // classhdr: vtable access

    unsigned char _pad_38[0x8];
    clib::hkVector4f axis;                    // 40
    float spinRate;                           // 50
    float gain;                               // 54
    bool active;                              // 58
    unsigned char _pad_59[0x7];
};

static_assert(sizeof(hkpMotorAction) == 0x60, "hkpMotorAction layout");
static_assert(offsetof(hkpMotorAction, memSizeAndFlags) == 0x08, "hkpMotorAction layout");
static_assert(offsetof(hkpMotorAction, referenceCount) == 0x0A, "hkpMotorAction layout");
static_assert(offsetof(hkpMotorAction, world) == 0x10, "hkpMotorAction layout");
static_assert(offsetof(hkpMotorAction, island) == 0x18, "hkpMotorAction layout");
static_assert(offsetof(hkpMotorAction, userData) == 0x20, "hkpMotorAction layout");
static_assert(offsetof(hkpMotorAction, name) == 0x28, "hkpMotorAction layout");
static_assert(offsetof(hkpMotorAction, entity) == 0x30, "hkpMotorAction layout");
static_assert(offsetof(hkpMotorAction, axis) == 0x40, "hkpMotorAction layout");
static_assert(offsetof(hkpMotorAction, spinRate) == 0x50, "hkpMotorAction layout");
static_assert(offsetof(hkpMotorAction, gain) == 0x54, "hkpMotorAction layout");
static_assert(offsetof(hkpMotorAction, active) == 0x58, "hkpMotorAction layout");
