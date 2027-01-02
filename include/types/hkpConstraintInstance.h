// hkpConstraintInstance -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432645f0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkReferencedObject.h"

struct hkConstraintInternal;
struct hkpConstraintData;
struct hkpConstraintListener;
struct hkpConstraintOwner;
struct hkpEntity;
struct hkpModifierConstraintAtom;

struct hkpConstraintInstance;

struct hkpConstraintInstance_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpConstraintInstance* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpConstraintInstance* self);
    /* 002 */ void (*calcContentStatistics)(hkpConstraintInstance* self, void* collector, void* class_);
    /* 003 */ void (*entityAddedCallback)(hkpConstraintInstance* self, hkpEntity* entity);
    /* 004 */ void (*entityRemovedCallback)(hkpConstraintInstance* self, hkpEntity* entity);
    /* 005 */ void (*entityDeletedCallback)(hkpConstraintInstance* self, hkpEntity* entity);
    /* 006 */ int32_t (*getType)(hkpConstraintInstance* self);
};
static_assert(sizeof(hkpConstraintInstance_vtbl) == 0x38, "hkpConstraintInstance vtable");

struct hkpConstraintInstance : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpConstraintInstance();            // slot 000
    virtual void entityAddedCallback(hkpEntity* entity); // slot 003
    virtual void entityRemovedCallback(hkpEntity* entity); // slot 004
    virtual void entityDeletedCallback(hkpEntity* entity); // slot 005
    virtual int32_t getType();                          // slot 006

    // flat union member was: const hkpConstraintInstance_vtbl* vtbl;       // classhdr: vtable access

    hkpConstraintOwner* owner;                // 10  // src: HAVOK_SDK (type)
    hkpConstraintData* data;                  // 18
    hkpModifierConstraintAtom* constraintModifiers; // 20  // type src: COMMONLIB
    hkpEntity* entities[2];                   // 28
    uint8_t priority;                         // 38
    bool wantRuntime;                         // 39
    uint8_t destructionRemapInfo;             // 3A
    unsigned char _pad_3B[0x5];
    clib::hkSmallArrayOf<hkpConstraintListener*> listeners; // 40  // src: HAVOK_SDK (type)
    clib::hkStringPtr name;                   // 50
    uint64_t userData;                        // 58
    hkConstraintInternal* internal;           // 60  // src: HAVOK_SDK (type)
    uint32_t uid;                             // 68
    unsigned char _pad_6C[0x4];

    // ---- class methods ----
    SKD_METHOD long long* removeConstraintListener(long long key /* src: GUESS (medium) (lookup key) */); // sub_140b63bc0
};

static_assert(sizeof(hkpConstraintInstance) == 0x70, "hkpConstraintInstance layout");
static_assert(offsetof(hkpConstraintInstance, memSizeAndFlags) == 0x08, "hkpConstraintInstance layout");
static_assert(offsetof(hkpConstraintInstance, referenceCount) == 0x0A, "hkpConstraintInstance layout");
static_assert(offsetof(hkpConstraintInstance, owner) == 0x10, "hkpConstraintInstance layout");
static_assert(offsetof(hkpConstraintInstance, data) == 0x18, "hkpConstraintInstance layout");
static_assert(offsetof(hkpConstraintInstance, constraintModifiers) == 0x20, "hkpConstraintInstance layout");
static_assert(offsetof(hkpConstraintInstance, entities) == 0x28, "hkpConstraintInstance layout");
static_assert(offsetof(hkpConstraintInstance, priority) == 0x38, "hkpConstraintInstance layout");
static_assert(offsetof(hkpConstraintInstance, wantRuntime) == 0x39, "hkpConstraintInstance layout");
static_assert(offsetof(hkpConstraintInstance, destructionRemapInfo) == 0x3A, "hkpConstraintInstance layout");
static_assert(offsetof(hkpConstraintInstance, listeners) == 0x40, "hkpConstraintInstance layout");
static_assert(offsetof(hkpConstraintInstance, name) == 0x50, "hkpConstraintInstance layout");
static_assert(offsetof(hkpConstraintInstance, userData) == 0x58, "hkpConstraintInstance layout");
static_assert(offsetof(hkpConstraintInstance, internal) == 0x60, "hkpConstraintInstance layout");
static_assert(offsetof(hkpConstraintInstance, uid) == 0x68, "hkpConstraintInstance layout");
