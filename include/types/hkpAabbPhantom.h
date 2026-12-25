// hkpAabbPhantom -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143264c80), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpPhantom at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpPhantom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpLinkedCollidable.h"
#include "types/hkMultiThreadCheck.h"
#include "types/hkAabb.h"
#include "types/hkpPhantom.h"

struct hkpCollidable;
struct hkpPhantom;
struct hkpPhantomListener;
struct hkpPhantomOverlapListener;
struct hkpProperty;
struct hkpWorld;
struct hkpAabbPhantom;

struct hkpAabbPhantom_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpAabbPhantom* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpAabbPhantom* self);
    /* 002 */ void (*calcContentStatistics)(hkpAabbPhantom* self, void* collector, void* class_);
    /* 003 */ void* setShape;  // src: HAVOK_SDK
    /* 004 */ void* updateShape;  // src: HAVOK_SDK
    /* 005 */ void* (*getMotionState)(hkpAabbPhantom* self);
    /* 006 */ void* getType;  // src: HAVOK_SDK
    /* 007 */ void (*calcAabb)(hkpAabbPhantom* self, void* aabb);
    /* 008 */ void (*addOverlappingCollidable)(hkpAabbPhantom* self, void* collidable);
    /* 009 */ bool (*isOverlappingCollidableAdded)(hkpAabbPhantom* self, void* collidable);
    /* 00A */ void (*removeOverlappingCollidable)(hkpAabbPhantom* self, void* collidable);
    /* 00B */ void (*ensureDeterministicOrder)(hkpAabbPhantom* self);
    /* 00C */ hkpPhantom* (*clone)(hkpAabbPhantom* self);
    /* 00D */ void (*updateShapeCollectionFilter)(hkpAabbPhantom* self);
    /* 00E */ void (*deallocateInternalArrays)(hkpAabbPhantom* self);
};
static_assert(sizeof(hkpAabbPhantom_vtbl) == 0x78, "hkpAabbPhantom vtable");

struct hkpAabbPhantom : public hkpPhantom {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpAabbPhantom();                   // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140b4ef40
    virtual void* getMotionState() override;            // slot 005  retail: sub_140527d50
    virtual void getType() override;                    // slot 006  retail: sub_140b4e4c0
    virtual void calcAabb(void* aabb) override;         // slot 007  retail: sub_140b4eb80
    virtual void addOverlappingCollidable(void* collidable) override; // slot 008  retail: sub_140b4eba0
    virtual bool isOverlappingCollidableAdded(void* collidable) override; // slot 009  retail: sub_140b4ec20
    virtual void removeOverlappingCollidable(void* collidable) override; // slot 00A  retail: sub_140b4ec60
    virtual void ensureDeterministicOrder() override;   // slot 00B  retail: sub_140b4f050
    virtual hkpPhantom* clone() override;               // slot 00C  retail: sub_140b4ed40
    virtual void deallocateInternalArrays() override;   // slot 00E  retail: sub_140b4efd0

    // flat union member was: const hkpAabbPhantom_vtbl* vtbl;              // classhdr: vtable access

    hkAabb aabb;                              // F0
    clib::hkArrayOf<hkpCollidable*> overlappingCollidables; // 110  // src: HAVOK_SDK (type)
    bool orderDirty;                          // 120
    unsigned char _pad_121[0xF];

    // ---- class methods ----
    SKD_METHOD uint8_t* isOverlappingCollidableAdded_140b4ec20(uint8_t* out, void* key__p); // sub_140b4ec20
};

static_assert(sizeof(hkpAabbPhantom) == 0x130, "hkpAabbPhantom layout");
static_assert(offsetof(hkpAabbPhantom, memSizeAndFlags) == 0x08, "hkpAabbPhantom layout");
static_assert(offsetof(hkpAabbPhantom, referenceCount) == 0x0A, "hkpAabbPhantom layout");
static_assert(offsetof(hkpAabbPhantom, world) == 0x10, "hkpAabbPhantom layout");
static_assert(offsetof(hkpAabbPhantom, userData) == 0x18, "hkpAabbPhantom layout");
static_assert(offsetof(hkpAabbPhantom, collidable) == 0x20, "hkpAabbPhantom layout");
static_assert(offsetof(hkpAabbPhantom, multiThreadCheck) == 0xA0, "hkpAabbPhantom layout");
static_assert(offsetof(hkpAabbPhantom, name) == 0xB0, "hkpAabbPhantom layout");
static_assert(offsetof(hkpAabbPhantom, properties) == 0xB8, "hkpAabbPhantom layout");
static_assert(offsetof(hkpAabbPhantom, treeData) == 0xC8, "hkpAabbPhantom layout");
static_assert(offsetof(hkpAabbPhantom, overlapListeners) == 0xD0, "hkpAabbPhantom layout");
static_assert(offsetof(hkpAabbPhantom, phantomListeners) == 0xE0, "hkpAabbPhantom layout");
static_assert(offsetof(hkpAabbPhantom, aabb) == 0xF0, "hkpAabbPhantom layout");
static_assert(offsetof(hkpAabbPhantom, overlappingCollidables) == 0x110, "hkpAabbPhantom layout");
static_assert(offsetof(hkpAabbPhantom, orderDirty) == 0x120, "hkpAabbPhantom layout");
