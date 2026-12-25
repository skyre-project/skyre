// hkpSpringAction -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432659e0), bases from its RTTI.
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
struct hkpSpringAction;

struct hkpSpringAction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpSpringAction* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpSpringAction* self);
    /* 002 */ void (*calcContentStatistics)(hkpSpringAction* self, void* collector, void* class_);
    /* 003 */ void (*applyAction)(hkpSpringAction* self, void* stepInfo);
    /* 004 */ void (*getEntities)(hkpSpringAction* self, void* entitiesOut);
    /* 005 */ void (*getPhantoms)(hkpSpringAction* self, void* phantomsOut);
    /* 006 */ void (*entityRemovedCallback)(hkpSpringAction* self, hkpEntity* entity);
    /* 007 */ void* (*clone)(hkpSpringAction* self, void* newEntities, void* newPhantoms);
};
static_assert(sizeof(hkpSpringAction_vtbl) == 0x40, "hkpSpringAction vtable");

struct hkpSpringAction : public hkpBinaryAction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpSpringAction();                  // slot 000
    virtual void applyAction(void* stepInfo) override;  // slot 003  retail: sub_140ba35c0
    virtual void* clone(void* newEntities, void* newPhantoms) override; // slot 007  retail: sub_140ba3820

    // flat union member was: const hkpSpringAction_vtbl* vtbl;             // classhdr: vtable access

    clib::hkVector4f lastForce;               // 40
    clib::hkVector4f positionAinA;            // 50
    clib::hkVector4f positionBinB;            // 60
    float restLength;                         // 70
    float strength;                           // 74
    float damping;                            // 78
    bool onCompression;                       // 7C
    bool onExtension;                         // 7D
    unsigned char _pad_7E[0x2];
};

static_assert(sizeof(hkpSpringAction) == 0x80, "hkpSpringAction layout");
static_assert(offsetof(hkpSpringAction, memSizeAndFlags) == 0x08, "hkpSpringAction layout");
static_assert(offsetof(hkpSpringAction, referenceCount) == 0x0A, "hkpSpringAction layout");
static_assert(offsetof(hkpSpringAction, world) == 0x10, "hkpSpringAction layout");
static_assert(offsetof(hkpSpringAction, island) == 0x18, "hkpSpringAction layout");
static_assert(offsetof(hkpSpringAction, userData) == 0x20, "hkpSpringAction layout");
static_assert(offsetof(hkpSpringAction, name) == 0x28, "hkpSpringAction layout");
static_assert(offsetof(hkpSpringAction, entityA) == 0x30, "hkpSpringAction layout");
static_assert(offsetof(hkpSpringAction, entityB) == 0x38, "hkpSpringAction layout");
static_assert(offsetof(hkpSpringAction, lastForce) == 0x40, "hkpSpringAction layout");
static_assert(offsetof(hkpSpringAction, positionAinA) == 0x50, "hkpSpringAction layout");
static_assert(offsetof(hkpSpringAction, positionBinB) == 0x60, "hkpSpringAction layout");
static_assert(offsetof(hkpSpringAction, restLength) == 0x70, "hkpSpringAction layout");
static_assert(offsetof(hkpSpringAction, strength) == 0x74, "hkpSpringAction layout");
static_assert(offsetof(hkpSpringAction, damping) == 0x78, "hkpSpringAction layout");
static_assert(offsetof(hkpSpringAction, onCompression) == 0x7C, "hkpSpringAction layout");
static_assert(offsetof(hkpSpringAction, onExtension) == 0x7D, "hkpSpringAction layout");
