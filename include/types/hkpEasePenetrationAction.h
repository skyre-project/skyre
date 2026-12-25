// hkpEasePenetrationAction -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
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
struct hkpEasePenetrationAction;

struct hkpEasePenetrationAction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpEasePenetrationAction* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpEasePenetrationAction* self);
    /* 002 */ void (*calcContentStatistics)(hkpEasePenetrationAction* self, void* collector, void* class_);
    /* 003 */ void (*applyAction)(hkpEasePenetrationAction* self, void* stepInfo);
    /* 004 */ void (*getEntities)(hkpEasePenetrationAction* self, void* entitiesOut);
    /* 005 */ void (*getPhantoms)(hkpEasePenetrationAction* self, void* phantomsOut);
    /* 006 */ void (*entityRemovedCallback)(hkpEasePenetrationAction* self, hkpEntity* entity);
    /* 007 */ void* (*clone)(hkpEasePenetrationAction* self, void* newEntities, void* newPhantoms);
};
static_assert(sizeof(hkpEasePenetrationAction_vtbl) == 0x40, "hkpEasePenetrationAction vtable");

struct hkpEasePenetrationAction : public hkpUnaryAction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpEasePenetrationAction();         // slot 000
    virtual void applyAction(void* stepInfo) override;  // slot 003  retail: sub_140c422a0
    virtual void* clone(void* newEntities, void* newPhantoms) override; // slot 007  retail: sub_140c424a0

    // flat union member was: const hkpEasePenetrationAction_vtbl* vtbl;    // classhdr: vtable access

    float duration;                           // 38
    float initialAllowedPenetrationDepthMultiplier; // 3C
    float initialAdditionalAllowedPenetrationDepth; // 40
    bool reducePenetrationDistance;           // 44
    unsigned char _pad_45[0x3];
    float initialContactDepthMultiplier;      // 48
    float timePassed;                         // 4C
    float originalAllowedPenetrationDepth;    // 50
    unsigned char _pad_54[0x4];
};

static_assert(sizeof(hkpEasePenetrationAction) == 0x58, "hkpEasePenetrationAction layout");
static_assert(offsetof(hkpEasePenetrationAction, memSizeAndFlags) == 0x08, "hkpEasePenetrationAction layout");
static_assert(offsetof(hkpEasePenetrationAction, referenceCount) == 0x0A, "hkpEasePenetrationAction layout");
static_assert(offsetof(hkpEasePenetrationAction, world) == 0x10, "hkpEasePenetrationAction layout");
static_assert(offsetof(hkpEasePenetrationAction, island) == 0x18, "hkpEasePenetrationAction layout");
static_assert(offsetof(hkpEasePenetrationAction, userData) == 0x20, "hkpEasePenetrationAction layout");
static_assert(offsetof(hkpEasePenetrationAction, name) == 0x28, "hkpEasePenetrationAction layout");
static_assert(offsetof(hkpEasePenetrationAction, entity) == 0x30, "hkpEasePenetrationAction layout");
static_assert(offsetof(hkpEasePenetrationAction, duration) == 0x38, "hkpEasePenetrationAction layout");
static_assert(offsetof(hkpEasePenetrationAction, initialAllowedPenetrationDepthMultiplier) == 0x3C, "hkpEasePenetrationAction layout");
static_assert(offsetof(hkpEasePenetrationAction, initialAdditionalAllowedPenetrationDepth) == 0x40, "hkpEasePenetrationAction layout");
static_assert(offsetof(hkpEasePenetrationAction, reducePenetrationDistance) == 0x44, "hkpEasePenetrationAction layout");
static_assert(offsetof(hkpEasePenetrationAction, initialContactDepthMultiplier) == 0x48, "hkpEasePenetrationAction layout");
static_assert(offsetof(hkpEasePenetrationAction, timePassed) == 0x4C, "hkpEasePenetrationAction layout");
static_assert(offsetof(hkpEasePenetrationAction, originalAllowedPenetrationDepth) == 0x50, "hkpEasePenetrationAction layout");
