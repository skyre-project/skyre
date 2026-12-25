// hkpMouseSpringAction -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143265590), bases from its RTTI.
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
struct hkpMouseSpringAction;

struct hkpMouseSpringAction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpMouseSpringAction* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpMouseSpringAction* self);
    /* 002 */ void (*calcContentStatistics)(hkpMouseSpringAction* self, void* collector, void* class_);
    /* 003 */ void (*applyAction)(hkpMouseSpringAction* self, void* stepInfo);
    /* 004 */ void (*getEntities)(hkpMouseSpringAction* self, void* entitiesOut);
    /* 005 */ void (*getPhantoms)(hkpMouseSpringAction* self, void* phantomsOut);
    /* 006 */ void (*entityRemovedCallback)(hkpMouseSpringAction* self, hkpEntity* entity);
    /* 007 */ void* (*clone)(hkpMouseSpringAction* self, void* newEntities, void* newPhantoms);
};
static_assert(sizeof(hkpMouseSpringAction_vtbl) == 0x40, "hkpMouseSpringAction vtable");

struct hkpMouseSpringAction : public hkpUnaryAction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpMouseSpringAction();             // slot 000
    virtual void applyAction(void* stepInfo) override;  // slot 003  retail: sub_140b99e20
    virtual void entityRemovedCallback(hkpEntity* entity) override; // slot 006  retail: sub_140b99d50
    virtual void* clone(void* newEntities, void* newPhantoms) override; // slot 007  retail: sub_140b9a110

    // flat union member was: const hkpMouseSpringAction_vtbl* vtbl;        // classhdr: vtable access

    unsigned char _pad_38[0x8];
    clib::hkVector4f positionInRbLocal;       // 40
    clib::hkVector4f mousePositionInWorld;    // 50
    float springDamping;                      // 60
    float springElasticity;                   // 64
    float maxRelativeForce;                   // 68
    float objectDamping;                      // 6C
    uint32_t shapeKey;                        // 70
    unsigned char _pad_74[0x4];
    clib::hkArrayOf<void> applyCallbacks;     // 78  // src: HAVOK_SDK (type)
    unsigned char _pad_88[0x8];
};

static_assert(sizeof(hkpMouseSpringAction) == 0x90, "hkpMouseSpringAction layout");
static_assert(offsetof(hkpMouseSpringAction, memSizeAndFlags) == 0x08, "hkpMouseSpringAction layout");
static_assert(offsetof(hkpMouseSpringAction, referenceCount) == 0x0A, "hkpMouseSpringAction layout");
static_assert(offsetof(hkpMouseSpringAction, world) == 0x10, "hkpMouseSpringAction layout");
static_assert(offsetof(hkpMouseSpringAction, island) == 0x18, "hkpMouseSpringAction layout");
static_assert(offsetof(hkpMouseSpringAction, userData) == 0x20, "hkpMouseSpringAction layout");
static_assert(offsetof(hkpMouseSpringAction, name) == 0x28, "hkpMouseSpringAction layout");
static_assert(offsetof(hkpMouseSpringAction, entity) == 0x30, "hkpMouseSpringAction layout");
static_assert(offsetof(hkpMouseSpringAction, positionInRbLocal) == 0x40, "hkpMouseSpringAction layout");
static_assert(offsetof(hkpMouseSpringAction, mousePositionInWorld) == 0x50, "hkpMouseSpringAction layout");
static_assert(offsetof(hkpMouseSpringAction, springDamping) == 0x60, "hkpMouseSpringAction layout");
static_assert(offsetof(hkpMouseSpringAction, springElasticity) == 0x64, "hkpMouseSpringAction layout");
static_assert(offsetof(hkpMouseSpringAction, maxRelativeForce) == 0x68, "hkpMouseSpringAction layout");
static_assert(offsetof(hkpMouseSpringAction, objectDamping) == 0x6C, "hkpMouseSpringAction layout");
static_assert(offsetof(hkpMouseSpringAction, shapeKey) == 0x70, "hkpMouseSpringAction layout");
static_assert(offsetof(hkpMouseSpringAction, applyCallbacks) == 0x78, "hkpMouseSpringAction layout");
