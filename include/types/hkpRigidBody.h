// hkpRigidBody -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143264830), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkpRigidBody/hkpRigidBody.cpp;
// keep it in step with the class file.
// REAL BASES: hkpEntity at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpEntity=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpLinkedCollidable.h"
#include "types/hkMultiThreadCheck.h"
#include "types/hkpMaterial.h"
#include "types/hkpEntity__SpuCollisionCallback.h"
#include "types/hkpMaxSizeMotion.h"
#include "types/hkpEntity.h"

struct hkConstraintInternal;
struct hkLocalFrame;
struct hkpAction;
struct hkpBreakableBody;
struct hkpConstraintInstance;
struct hkpContactListener;
struct hkpProperty;
struct hkpSimulationIsland;
struct hkpWorld;
struct hkpRigidBody;

struct NiCollisionObject;  // classhdr: method type
struct hkpRigidBody_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpRigidBody* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpRigidBody* self);
    /* 002 */ void (*calcContentStatistics)(hkpRigidBody* self, void* collector, void* class_);
    /* 003 */ void* setShape;  // src: HAVOK_SDK
    /* 004 */ void* updateShape;  // src: HAVOK_SDK
    /* 005 */ void* (*getMotionState)(hkpRigidBody* self);
    /* 006 */ void (*deallocateInternalArrays)(hkpRigidBody* self);
    /* 007 */ hkpRigidBody* (*clone)(hkpRigidBody* self);
};
static_assert(sizeof(hkpRigidBody_vtbl) == 0x40, "hkpRigidBody vtable");

struct hkpMotion;  // classhdr: method type
struct hkpRigidBody : public hkpEntity {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpRigidBody();                     // slot 000
    virtual void setShape() override;                   // slot 003  retail: sub_140b4d590
    virtual void updateShape() override;                // slot 004  retail: sub_140b4d710
    virtual void* getMotionState() override;            // slot 005  retail: sub_140b4de00
    virtual SKD_METHOD char* clone();                   // slot 007  sub_140b4d810

    // flat union member was: const hkpRigidBody_vtbl* vtbl;                // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* ctor(char* info);         // sub_140b4c880
    SKD_METHOD long long setLinearVelocityAsCriticalOperation(float* linVel /* src: GUESS (high) */);      // sub_140b4cff0
    SKD_METHOD void setAngularVelocityAsCriticalOperation(float* angVel /* src: GUESS (high) */);           // sub_140b4d080
    SKD_METHOD void* applyLinearImpulseAsCriticalOperation(float* impulse /* src: GUESS (high) */);          // sub_140b4d110
    SKD_METHOD long long applyPointImpulseAsCriticalOperation(void* pointIn /* src: GUESS (medium) */, void* impulseVec /* src: GUESS (medium) */); // sub_140b4d1a0
    SKD_METHOD __int64 applyAngularImpulseAsCriticalOperation(float* v);         // sub_140b4d260
    SKD_METHOD NiCollisionObject* Getbhk(); // sub_1403fca90
    SKD_METHOD hkpMotion* getStoredDynamicMotion();     // sub_140b4d460
};

static_assert(sizeof(hkpRigidBody) == 0x2D0, "hkpRigidBody layout");
static_assert(offsetof(hkpRigidBody, memSizeAndFlags) == 0x08, "hkpRigidBody layout");
static_assert(offsetof(hkpRigidBody, referenceCount) == 0x0A, "hkpRigidBody layout");
static_assert(offsetof(hkpRigidBody, world) == 0x10, "hkpRigidBody layout");
static_assert(offsetof(hkpRigidBody, userData) == 0x18, "hkpRigidBody layout");
static_assert(offsetof(hkpRigidBody, collidable) == 0x20, "hkpRigidBody layout");
static_assert(offsetof(hkpRigidBody, multiThreadCheck) == 0xA0, "hkpRigidBody layout");
static_assert(offsetof(hkpRigidBody, name) == 0xB0, "hkpRigidBody layout");
static_assert(offsetof(hkpRigidBody, properties) == 0xB8, "hkpRigidBody layout");
static_assert(offsetof(hkpRigidBody, treeData) == 0xC8, "hkpRigidBody layout");
static_assert(offsetof(hkpRigidBody, material) == 0xD0, "hkpRigidBody layout");
static_assert(offsetof(hkpRigidBody, limitContactImpulseUtilAndFlag) == 0xE0, "hkpRigidBody layout");
static_assert(offsetof(hkpRigidBody, damageMultiplier) == 0xE8, "hkpRigidBody layout");
static_assert(offsetof(hkpRigidBody, breakableBody) == 0xF0, "hkpRigidBody layout");
static_assert(offsetof(hkpRigidBody, solverData) == 0xF8, "hkpRigidBody layout");
static_assert(offsetof(hkpRigidBody, storageIndex) == 0xFC, "hkpRigidBody layout");
static_assert(offsetof(hkpRigidBody, contactPointCallbackDelay) == 0xFE, "hkpRigidBody layout");
static_assert(offsetof(hkpRigidBody, constraintsMaster) == 0x100, "hkpRigidBody layout");
static_assert(offsetof(hkpRigidBody, constraintsSlave) == 0x110, "hkpRigidBody layout");
static_assert(offsetof(hkpRigidBody, constraintRuntime) == 0x120, "hkpRigidBody layout");
static_assert(offsetof(hkpRigidBody, simulationIsland) == 0x130, "hkpRigidBody layout");
static_assert(offsetof(hkpRigidBody, autoRemoveLevel) == 0x138, "hkpRigidBody layout");
static_assert(offsetof(hkpRigidBody, numShapeKeysInContactPointProperties) == 0x139, "hkpRigidBody layout");
static_assert(offsetof(hkpRigidBody, responseModifierFlags) == 0x13A, "hkpRigidBody layout");
static_assert(offsetof(hkpRigidBody, uid) == 0x13C, "hkpRigidBody layout");
static_assert(offsetof(hkpRigidBody, spuCollisionCallback) == 0x140, "hkpRigidBody layout");
static_assert(offsetof(hkpRigidBody, motion) == 0x150, "hkpRigidBody layout");
static_assert(offsetof(hkpRigidBody, contactListeners) == 0x290, "hkpRigidBody layout");
static_assert(offsetof(hkpRigidBody, actions) == 0x2A0, "hkpRigidBody layout");
static_assert(offsetof(hkpRigidBody, localFrame) == 0x2B0, "hkpRigidBody layout");
static_assert(offsetof(hkpRigidBody, extendedListeners) == 0x2B8, "hkpRigidBody layout");
static_assert(offsetof(hkpRigidBody, npData) == 0x2C0, "hkpRigidBody layout");
