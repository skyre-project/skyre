// hkaRagdollInstance -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143270700), bases from its RTTI.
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

struct hkaSkeleton;
struct hkpConstraintInstance;
struct hkpRigidBody;
struct hkaRagdollInstance;

struct hkaRagdollInstance_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkaRagdollInstance* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkaRagdollInstance* self);
    /* 002 */ void (*calcContentStatistics)(hkaRagdollInstance* self, void* collector, void* class_);
    /* 003 */ hkaRagdollInstance* (*clone)(hkaRagdollInstance* self, int32_t mode);
};
static_assert(sizeof(hkaRagdollInstance_vtbl) == 0x20, "hkaRagdollInstance vtable");

struct ahkpWorld;  // classhdr: method type
struct hkaRagdollInstance : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkaRagdollInstance();               // slot 000
    virtual hkaRagdollInstance* clone(int32_t mode);    // slot 003

    // flat union member was: const hkaRagdollInstance_vtbl* vtbl;          // classhdr: vtable access

    clib::hkArrayOf<hkpRigidBody*> rigidBodies; // 10
    clib::hkArrayOf<hkpConstraintInstance*> constraints; // 20
    clib::hkArrayOf<int32_t> boneToRigidBodyMap; // 30
    hkaSkeleton* skeleton;                    // 40

    // ---- class methods ----
    SKD_METHOD int InitRagdollInstance(ahkpWorld* ragdollCtx /* src: GUESS (low) */, char updateBodies /* src: GUESS (low) */); // sub_140bf4c20
};

static_assert(sizeof(hkaRagdollInstance) == 0x48, "hkaRagdollInstance layout");
static_assert(offsetof(hkaRagdollInstance, memSizeAndFlags) == 0x08, "hkaRagdollInstance layout");
static_assert(offsetof(hkaRagdollInstance, referenceCount) == 0x0A, "hkaRagdollInstance layout");
static_assert(offsetof(hkaRagdollInstance, rigidBodies) == 0x10, "hkaRagdollInstance layout");
static_assert(offsetof(hkaRagdollInstance, constraints) == 0x20, "hkaRagdollInstance layout");
static_assert(offsetof(hkaRagdollInstance, boneToRigidBodyMap) == 0x30, "hkaRagdollInstance layout");
static_assert(offsetof(hkaRagdollInstance, skeleton) == 0x40, "hkaRagdollInstance layout");
