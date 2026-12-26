// hkpWorldObject -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432651c0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/hkpWorldObject.cpp, src/shared/tesforms/hkpWorldObject.cpp;
// keep it in step with the class file.
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpLinkedCollidable.h"
#include "types/hkMultiThreadCheck.h"
#include "types/hkReferencedObject.h"

struct hkpProperty;
struct hkpWorld;
struct hkpWorldObject;

struct hkpWorldObject_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpWorldObject* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpWorldObject* self);
    /* 002 */ void (*calcContentStatistics)(hkpWorldObject* self, void* collector, void* class_);
    /* 003 */ void* setShape;  // src: HAVOK_SDK
    /* 004 */ void* updateShape;  // src: HAVOK_SDK
    /* 005 */ void* (*getMotionState)(hkpWorldObject* self);
};
static_assert(sizeof(hkpWorldObject_vtbl) == 0x30, "hkpWorldObject vtable");

struct BSFadeNode;  // classhdr: method type
struct hkpWorldObject : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpWorldObject();                   // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140b5d9a0
    virtual void setShape();                            // slot 003  signature unknown
    virtual void updateShape();                         // slot 004  signature unknown
    virtual void* getMotionState();                     // slot 005

    // flat union member was: const hkpWorldObject_vtbl* vtbl;              // classhdr: vtable access

    hkpWorld* world;                          // 10  // src: HAVOK_SDK (type)
    uint64_t userData;                        // 18
    hkpLinkedCollidable collidable;           // 20
    hkMultiThreadCheck multiThreadCheck;      // A0
    unsigned char _pad_AC[0x4];
    clib::hkStringPtr name;                   // B0
    clib::hkArrayOf<hkpProperty> properties;  // B8
    void* treeData;                           // C8

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void SetPropertyLocked(unsigned id /* src: GUESS (high) */, long long* valuePtr /* src: GUESS (medium) */); // sub_141047e00
    SKD_METHOD char hasProperty(int key /* src: GUESS (high) */); // sub_141047ea0
    SKD_METHOD bool IsDepthBelowThreshold(float threshold /* src: GUESS (medium) */); // sub_140524e30
    SKD_METHOD bool UpdateWaterActivation(float threshold /* src: GUESS (medium) */); // sub_140526820
    SKD_METHOD void UpdateBroadPhaseAabb(void* a2__p);  // sub_140b6fdb0
    SKD_METHOD void ResetProperty(BSFadeNode* b /* src: GUESS (medium) */, int c /* src: GUESS (medium) */); // sub_1410481e0
};

static_assert(sizeof(hkpWorldObject) == 0xD0, "hkpWorldObject layout");
static_assert(offsetof(hkpWorldObject, memSizeAndFlags) == 0x08, "hkpWorldObject layout");
static_assert(offsetof(hkpWorldObject, referenceCount) == 0x0A, "hkpWorldObject layout");
static_assert(offsetof(hkpWorldObject, world) == 0x10, "hkpWorldObject layout");
static_assert(offsetof(hkpWorldObject, userData) == 0x18, "hkpWorldObject layout");
static_assert(offsetof(hkpWorldObject, collidable) == 0x20, "hkpWorldObject layout");
static_assert(offsetof(hkpWorldObject, multiThreadCheck) == 0xA0, "hkpWorldObject layout");
static_assert(offsetof(hkpWorldObject, name) == 0xB0, "hkpWorldObject layout");
static_assert(offsetof(hkpWorldObject, properties) == 0xB8, "hkpWorldObject layout");
static_assert(offsetof(hkpWorldObject, treeData) == 0xC8, "hkpWorldObject layout");
