// hkpEntity -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432647b0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkpEntity/hkpEntity.cpp;
// keep it in step with the class file.
// REAL BASES: hkpWorldObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpWorldObject=0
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
#include "types/hkpWorldObject.h"

struct hkConstraintInternal;
struct hkLocalFrame;
struct hkpAction;
struct hkpBreakableBody;
struct hkpConstraintInstance;
struct hkpContactListener;
struct hkpProperty;
struct hkpSimulationIsland;
struct hkpWorld;
struct hkpEntity;

struct bhkObstacleDeactivationListener;  // classhdr: method type
struct hkpEntity_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpEntity* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpEntity* self);
    /* 002 */ void (*calcContentStatistics)(hkpEntity* self, void* collector, void* class_);
    /* 003 */ void* setShape;  // src: HAVOK_SDK
    /* 004 */ void* updateShape;  // src: HAVOK_SDK
    /* 005 */ void* (*getMotionState)(hkpEntity* self);
    /* 006 */ void (*deallocateInternalArrays)(hkpEntity* self);
};
static_assert(sizeof(hkpEntity_vtbl) == 0x38, "hkpEntity vtable");

struct Struct_140403b60;  // classhdr: method type
struct hkpEntity : public hkpWorldObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpEntity();                        // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140b4b4d0
    virtual void* getMotionState() override;            // slot 005  retail: sub_140b4c870
    virtual SKD_METHOD void deallocateInternalArrays(); // slot 006  sub_140b4bac0

    // flat union member was: const hkpEntity_vtbl* vtbl;                   // classhdr: vtable access

    hkpMaterial material;                     // D0
    unsigned char _pad_DC[0x4];
    void* limitContactImpulseUtilAndFlag;     // E0
    float damageMultiplier;                   // E8
    unsigned char _pad_EC[0x4];
    hkpBreakableBody* breakableBody;          // F0  // src: HAVOK_SDK (type)
    uint32_t solverData;                      // F8
    uint16_t storageIndex;                    // FC
    uint16_t contactPointCallbackDelay;       // FE
    clib::hkSmallArrayOf<hkConstraintInternal> constraintsMaster; // 100  // src: HAVOK_SDK (type)
    clib::hkArrayOf<hkpConstraintInstance*> constraintsSlave; // 110
    clib::hkArrayOf<uint8_t> constraintRuntime; // 120
    hkpSimulationIsland* simulationIsland;    // 130  // src: HAVOK_SDK (type)
    int8_t autoRemoveLevel;                   // 138
    uint8_t numShapeKeysInContactPointProperties; // 139
    uint8_t responseModifierFlags;            // 13A
    unsigned char _pad_13B[0x1];
    uint32_t uid;                             // 13C
    hkpEntity__SpuCollisionCallback spuCollisionCallback; // 140
    hkpMaxSizeMotion motion;                  // 150
    clib::hkSmallArrayOf<hkpContactListener*> contactListeners; // 290  // src: HAVOK_SDK (type)
    clib::hkSmallArrayOf<hkpAction*> actions; // 2A0  // src: HAVOK_SDK (type)
    hkLocalFrame* localFrame;                 // 2B0
    void* extendedListeners;                  // 2B8
    uint32_t npData;                          // 2C0
    unsigned char _pad_2C4[0xC];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* addContactListener(bhkObstacleDeactivationListener* val); // sub_140b4ad60
    SKD_METHOD void AddContactListener(void* v);        // sub_140b4aea0
    SKD_METHOD void RemoveContactListener(long long listener /* src: GUESS (low) */); // sub_140b4af40
    SKD_METHOD void Activate();                         // sub_140b4aff0
    SKD_METHOD unsigned ProcessFloatingSettle(float dt, float tm); // sub_140526950
    SKD_METHOD Struct_140403b60* getEntityListeners();  // sub_1404041b0
    SKD_METHOD unsigned char* isActive(uint8_t* out /* src: GUESS (medium) */); // sub_140b4b240
};

static_assert(sizeof(hkpEntity) == 0x2D0, "hkpEntity layout");
static_assert(offsetof(hkpEntity, memSizeAndFlags) == 0x08, "hkpEntity layout");
static_assert(offsetof(hkpEntity, referenceCount) == 0x0A, "hkpEntity layout");
static_assert(offsetof(hkpEntity, world) == 0x10, "hkpEntity layout");
static_assert(offsetof(hkpEntity, userData) == 0x18, "hkpEntity layout");
static_assert(offsetof(hkpEntity, collidable) == 0x20, "hkpEntity layout");
static_assert(offsetof(hkpEntity, multiThreadCheck) == 0xA0, "hkpEntity layout");
static_assert(offsetof(hkpEntity, name) == 0xB0, "hkpEntity layout");
static_assert(offsetof(hkpEntity, properties) == 0xB8, "hkpEntity layout");
static_assert(offsetof(hkpEntity, treeData) == 0xC8, "hkpEntity layout");
static_assert(offsetof(hkpEntity, material) == 0xD0, "hkpEntity layout");
static_assert(offsetof(hkpEntity, limitContactImpulseUtilAndFlag) == 0xE0, "hkpEntity layout");
static_assert(offsetof(hkpEntity, damageMultiplier) == 0xE8, "hkpEntity layout");
static_assert(offsetof(hkpEntity, breakableBody) == 0xF0, "hkpEntity layout");
static_assert(offsetof(hkpEntity, solverData) == 0xF8, "hkpEntity layout");
static_assert(offsetof(hkpEntity, storageIndex) == 0xFC, "hkpEntity layout");
static_assert(offsetof(hkpEntity, contactPointCallbackDelay) == 0xFE, "hkpEntity layout");
static_assert(offsetof(hkpEntity, constraintsMaster) == 0x100, "hkpEntity layout");
static_assert(offsetof(hkpEntity, constraintsSlave) == 0x110, "hkpEntity layout");
static_assert(offsetof(hkpEntity, constraintRuntime) == 0x120, "hkpEntity layout");
static_assert(offsetof(hkpEntity, simulationIsland) == 0x130, "hkpEntity layout");
static_assert(offsetof(hkpEntity, autoRemoveLevel) == 0x138, "hkpEntity layout");
static_assert(offsetof(hkpEntity, numShapeKeysInContactPointProperties) == 0x139, "hkpEntity layout");
static_assert(offsetof(hkpEntity, responseModifierFlags) == 0x13A, "hkpEntity layout");
static_assert(offsetof(hkpEntity, uid) == 0x13C, "hkpEntity layout");
static_assert(offsetof(hkpEntity, spuCollisionCallback) == 0x140, "hkpEntity layout");
static_assert(offsetof(hkpEntity, motion) == 0x150, "hkpEntity layout");
static_assert(offsetof(hkpEntity, contactListeners) == 0x290, "hkpEntity layout");
static_assert(offsetof(hkpEntity, actions) == 0x2A0, "hkpEntity layout");
static_assert(offsetof(hkpEntity, localFrame) == 0x2B0, "hkpEntity layout");
static_assert(offsetof(hkpEntity, extendedListeners) == 0x2B8, "hkpEntity layout");
static_assert(offsetof(hkpEntity, npData) == 0x2C0, "hkpEntity layout");
