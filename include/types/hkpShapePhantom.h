// hkpShapePhantom -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143264dd0), bases from its RTTI.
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
#include "types/hkMotionState.h"
#include "types/hkpPhantom.h"

struct hkpPhantom;
struct hkpPhantomListener;
struct hkpPhantomOverlapListener;
struct hkpProperty;
struct hkpWorld;
struct hkpShapePhantom;

struct hkpShapePhantom_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpShapePhantom* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpShapePhantom* self);
    /* 002 */ void (*calcContentStatistics)(hkpShapePhantom* self, void* collector, void* class_);
    /* 003 */ void* setShape;  // src: HAVOK_SDK
    /* 004 */ void* updateShape;  // src: HAVOK_SDK
    /* 005 */ void* (*getMotionState)(hkpShapePhantom* self);
    /* 006 */ void* getType;  // src: HAVOK_SDK
    /* 007 */ void (*calcAabb)(hkpShapePhantom* self, void* aabb);
    /* 008 */ void (*addOverlappingCollidable)(hkpShapePhantom* self, void* collidable);
    /* 009 */ bool (*isOverlappingCollidableAdded)(hkpShapePhantom* self, void* collidable);
    /* 00A */ void (*removeOverlappingCollidable)(hkpShapePhantom* self, void* collidable);
    /* 00B */ void (*ensureDeterministicOrder)(hkpShapePhantom* self);
    /* 00C */ hkpPhantom* (*clone)(hkpShapePhantom* self);
    /* 00D */ void (*updateShapeCollectionFilter)(hkpShapePhantom* self);
    /* 00E */ void (*deallocateInternalArrays)(hkpShapePhantom* self);
    /* 00F */ void (*setPositionAndLinearCast)(hkpShapePhantom* self, void* position, void* input, void* castCollector, void* startCollector);
    /* 010 */ void (*setTransformAndLinearCast)(hkpShapePhantom* self, void* transform, void* input, void* castCollector, void* startCollector);
    /* 011 */ void (*getClosestPoints)(hkpShapePhantom* self, void* collector, void* input);
    /* 012 */ void (*getPenetrations)(hkpShapePhantom* self, void* collector, void* input);
};
static_assert(sizeof(hkpShapePhantom_vtbl) == 0x98, "hkpShapePhantom vtable");

struct hkpShapePhantom : public hkpPhantom {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpShapePhantom();                  // slot 000
    virtual void setShape() override;                   // slot 003  retail: sub_140b65f20
    virtual void* getMotionState() override;            // slot 005  retail: sub_140b66060
    virtual void calcAabb(void* aabb) override;         // slot 007  retail: sub_140b66020
    virtual void deallocateInternalArrays() override;   // slot 00E  retail: sub_140b66070
    virtual void setPositionAndLinearCast(void* position, void* input, void* castCollector, void* startCollector); // slot 00F
    virtual void setTransformAndLinearCast(void* transform, void* input, void* castCollector, void* startCollector); // slot 010
    virtual void getClosestPoints(void* collector, void* input); // slot 011
    virtual void getPenetrations(void* collector, void* input); // slot 012

    // flat union member was: const hkpShapePhantom_vtbl* vtbl;             // classhdr: vtable access

    hkMotionState motionState;                // F0
};

static_assert(sizeof(hkpShapePhantom) == 0x1A0, "hkpShapePhantom layout");
static_assert(offsetof(hkpShapePhantom, memSizeAndFlags) == 0x08, "hkpShapePhantom layout");
static_assert(offsetof(hkpShapePhantom, referenceCount) == 0x0A, "hkpShapePhantom layout");
static_assert(offsetof(hkpShapePhantom, world) == 0x10, "hkpShapePhantom layout");
static_assert(offsetof(hkpShapePhantom, userData) == 0x18, "hkpShapePhantom layout");
static_assert(offsetof(hkpShapePhantom, collidable) == 0x20, "hkpShapePhantom layout");
static_assert(offsetof(hkpShapePhantom, multiThreadCheck) == 0xA0, "hkpShapePhantom layout");
static_assert(offsetof(hkpShapePhantom, name) == 0xB0, "hkpShapePhantom layout");
static_assert(offsetof(hkpShapePhantom, properties) == 0xB8, "hkpShapePhantom layout");
static_assert(offsetof(hkpShapePhantom, treeData) == 0xC8, "hkpShapePhantom layout");
static_assert(offsetof(hkpShapePhantom, overlapListeners) == 0xD0, "hkpShapePhantom layout");
static_assert(offsetof(hkpShapePhantom, phantomListeners) == 0xE0, "hkpShapePhantom layout");
static_assert(offsetof(hkpShapePhantom, motionState) == 0xF0, "hkpShapePhantom layout");
