// hkpConstraintChainInstance -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143263f40), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpConstraintInstance at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpConstraintInstance=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpConstraintInstance.h"

struct hkConstraintInternal;
struct hkpConstraintChainInstanceAction;
struct hkpConstraintData;
struct hkpConstraintListener;
struct hkpConstraintOwner;
struct hkpEntity;
struct hkpConstraintChainInstance;

struct hkpConstraintChainInstance_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpConstraintChainInstance* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpConstraintChainInstance* self);
    /* 002 */ void (*calcContentStatistics)(hkpConstraintChainInstance* self, void* collector, void* class_);
    /* 003 */ void (*entityAddedCallback)(hkpConstraintChainInstance* self, hkpEntity* entity);
    /* 004 */ void (*entityRemovedCallback)(hkpConstraintChainInstance* self, hkpEntity* entity);
    /* 005 */ void (*entityDeletedCallback)(hkpConstraintChainInstance* self, hkpEntity* entity);
    /* 006 */ int32_t (*getType)(hkpConstraintChainInstance* self);
};
static_assert(sizeof(hkpConstraintChainInstance_vtbl) == 0x38, "hkpConstraintChainInstance vtable");

struct hkpConstraintChainInstance : public hkpConstraintInstance {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpConstraintChainInstance();       // slot 000
    virtual void entityRemovedCallback(hkpEntity* entity) override; // slot 004  retail: sub_140b78530
    virtual int32_t getType() override;                 // slot 006  retail: sub_140b52c50

    // flat union member was: const hkpConstraintChainInstance_vtbl* vtbl;  // classhdr: vtable access

    clib::hkArrayOf<hkpEntity*> chainedEntities; // 70
    hkpConstraintChainInstanceAction* action; // 80
};

static_assert(sizeof(hkpConstraintChainInstance) == 0x88, "hkpConstraintChainInstance layout");
static_assert(offsetof(hkpConstraintChainInstance, memSizeAndFlags) == 0x08, "hkpConstraintChainInstance layout");
static_assert(offsetof(hkpConstraintChainInstance, referenceCount) == 0x0A, "hkpConstraintChainInstance layout");
static_assert(offsetof(hkpConstraintChainInstance, owner) == 0x10, "hkpConstraintChainInstance layout");
static_assert(offsetof(hkpConstraintChainInstance, data) == 0x18, "hkpConstraintChainInstance layout");
static_assert(offsetof(hkpConstraintChainInstance, constraintModifiers) == 0x20, "hkpConstraintChainInstance layout");
static_assert(offsetof(hkpConstraintChainInstance, entities) == 0x28, "hkpConstraintChainInstance layout");
static_assert(offsetof(hkpConstraintChainInstance, priority) == 0x38, "hkpConstraintChainInstance layout");
static_assert(offsetof(hkpConstraintChainInstance, wantRuntime) == 0x39, "hkpConstraintChainInstance layout");
static_assert(offsetof(hkpConstraintChainInstance, destructionRemapInfo) == 0x3A, "hkpConstraintChainInstance layout");
static_assert(offsetof(hkpConstraintChainInstance, listeners) == 0x40, "hkpConstraintChainInstance layout");
static_assert(offsetof(hkpConstraintChainInstance, name) == 0x50, "hkpConstraintChainInstance layout");
static_assert(offsetof(hkpConstraintChainInstance, userData) == 0x58, "hkpConstraintChainInstance layout");
static_assert(offsetof(hkpConstraintChainInstance, internal) == 0x60, "hkpConstraintChainInstance layout");
static_assert(offsetof(hkpConstraintChainInstance, uid) == 0x68, "hkpConstraintChainInstance layout");
static_assert(offsetof(hkpConstraintChainInstance, chainedEntities) == 0x70, "hkpConstraintChainInstance layout");
static_assert(offsetof(hkpConstraintChainInstance, action) == 0x80, "hkpConstraintChainInstance layout");
