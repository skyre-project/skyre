// hkpEaseConstraintsAction -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkpEaseConstraintsAction/hkpEaseConstraintsAction.cpp;
// keep it in step with the class file.
// REAL BASES: hkpArrayAction at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpArrayAction=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpArrayAction.h"

struct hkpConstraintInstance;
struct hkpEntity;
struct hkpSimulationIsland;
struct hkpWorld;
struct hkpEaseConstraintsAction;

struct hkpEaseConstraintsAction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpEaseConstraintsAction* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpEaseConstraintsAction* self);
    /* 002 */ void (*calcContentStatistics)(hkpEaseConstraintsAction* self, void* collector, void* class_);
    /* 003 */ void (*applyAction)(hkpEaseConstraintsAction* self, void* stepInfo);
    /* 004 */ void (*getEntities)(hkpEaseConstraintsAction* self, void* entitiesOut);
    /* 005 */ void (*getPhantoms)(hkpEaseConstraintsAction* self, void* phantomsOut);
    /* 006 */ void (*entityRemovedCallback)(hkpEaseConstraintsAction* self, hkpEntity* entity);
    /* 007 */ void* (*clone)(hkpEaseConstraintsAction* self, void* newEntities, void* newPhantoms);
};
static_assert(sizeof(hkpEaseConstraintsAction_vtbl) == 0x40, "hkpEaseConstraintsAction vtable");

struct hkpEaseConstraintsAction : public hkpArrayAction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpEaseConstraintsAction();         // slot 000
    virtual void applyAction(void* stepInfo) override;  // slot 003  retail: sub_140c40e80
    virtual void* clone(void* newEntities, void* newPhantoms) override; // slot 007  retail: sub_140c40f70

    // flat union member was: const hkpEaseConstraintsAction_vtbl* vtbl;    // classhdr: vtable access

    float duration;                           // 40
    float timePassed;                         // 44
    clib::hkArrayOf<hkpConstraintInstance*> originalConstraints; // 48
    clib::hkArrayOf<float> originalLimits;    // 58

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* ctor(void* entities, void* userData); // sub_140c40d80
    SKD_METHOD void* Destruct_140c41520(char deleteFlags /* src: GUESS (medium) */);       // sub_140c41520
    SKD_METHOD unsigned char* collectConstraint(unsigned char* out /* src: GUESS (medium) */, hkpConstraintInstance* constraint); // sub_140c41610
    static SKD_METHOD int _partiallyRestoreConstraint(hkpConstraintInstance* runtimeConstraint, const float* originalLimitsPtr, float restorationWeight); // sub_140c41290
};

static_assert(sizeof(hkpEaseConstraintsAction) == 0x68, "hkpEaseConstraintsAction layout");
static_assert(offsetof(hkpEaseConstraintsAction, memSizeAndFlags) == 0x08, "hkpEaseConstraintsAction layout");
static_assert(offsetof(hkpEaseConstraintsAction, referenceCount) == 0x0A, "hkpEaseConstraintsAction layout");
static_assert(offsetof(hkpEaseConstraintsAction, world) == 0x10, "hkpEaseConstraintsAction layout");
static_assert(offsetof(hkpEaseConstraintsAction, island) == 0x18, "hkpEaseConstraintsAction layout");
static_assert(offsetof(hkpEaseConstraintsAction, userData) == 0x20, "hkpEaseConstraintsAction layout");
static_assert(offsetof(hkpEaseConstraintsAction, name) == 0x28, "hkpEaseConstraintsAction layout");
static_assert(offsetof(hkpEaseConstraintsAction, entities) == 0x30, "hkpEaseConstraintsAction layout");
static_assert(offsetof(hkpEaseConstraintsAction, duration) == 0x40, "hkpEaseConstraintsAction layout");
static_assert(offsetof(hkpEaseConstraintsAction, timePassed) == 0x44, "hkpEaseConstraintsAction layout");
static_assert(offsetof(hkpEaseConstraintsAction, originalConstraints) == 0x48, "hkpEaseConstraintsAction layout");
static_assert(offsetof(hkpEaseConstraintsAction, originalLimits) == 0x58, "hkpEaseConstraintsAction layout");
