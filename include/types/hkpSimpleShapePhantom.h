// hkpSimpleShapePhantom -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143264e70), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkpSimpleShapePhantom/hkpSimpleShapePhantom.cpp;
// keep it in step with the class file.
// REAL BASES: hkpShapePhantom at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpShapePhantom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpLinkedCollidable.h"
#include "types/hkMultiThreadCheck.h"
#include "types/hkMotionState.h"
#include "types/hkpShapePhantom.h"

struct hkpPhantom;
struct hkpPhantomListener;
struct hkpPhantomOverlapListener;
struct hkpProperty;
struct hkpSimpleShapePhantom__CollisionDetail;
struct hkpWorld;
struct hkpSimpleShapePhantom;

struct hkpSimpleShapePhantom_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpSimpleShapePhantom* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpSimpleShapePhantom* self);
    /* 002 */ void (*calcContentStatistics)(hkpSimpleShapePhantom* self, void* collector, void* class_);
    /* 003 */ void* setShape;  // src: HAVOK_SDK
    /* 004 */ void* updateShape;  // src: HAVOK_SDK
    /* 005 */ void* (*getMotionState)(hkpSimpleShapePhantom* self);
    /* 006 */ void* getType;  // src: HAVOK_SDK
    /* 007 */ void (*calcAabb)(hkpSimpleShapePhantom* self, void* aabb);
    /* 008 */ void (*addOverlappingCollidable)(hkpSimpleShapePhantom* self, void* collidable);
    /* 009 */ bool (*isOverlappingCollidableAdded)(hkpSimpleShapePhantom* self, void* collidable);
    /* 00A */ void (*removeOverlappingCollidable)(hkpSimpleShapePhantom* self, void* collidable);
    /* 00B */ void (*ensureDeterministicOrder)(hkpSimpleShapePhantom* self);
    /* 00C */ hkpPhantom* (*clone)(hkpSimpleShapePhantom* self);
    /* 00D */ void (*updateShapeCollectionFilter)(hkpSimpleShapePhantom* self);
    /* 00E */ void (*deallocateInternalArrays)(hkpSimpleShapePhantom* self);
    /* 00F */ void (*setPositionAndLinearCast)(hkpSimpleShapePhantom* self, void* position, void* input, void* castCollector, void* startCollector);
    /* 010 */ void (*setTransformAndLinearCast)(hkpSimpleShapePhantom* self, void* transform, void* input, void* castCollector, void* startCollector);
    /* 011 */ void (*getClosestPoints)(hkpSimpleShapePhantom* self, void* collector, void* input);
    /* 012 */ void (*getPenetrations)(hkpSimpleShapePhantom* self, void* collector, void* input);
};
static_assert(sizeof(hkpSimpleShapePhantom_vtbl) == 0x98, "hkpSimpleShapePhantom vtable");

struct hkpSimpleShapePhantom : public hkpShapePhantom {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpSimpleShapePhantom();            // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140b62b00
    virtual void getType() override;                    // slot 006  retail: sub_140b62340
    virtual void addOverlappingCollidable(void* collidable) override; // slot 008  retail: sub_140b62910
    virtual bool isOverlappingCollidableAdded(void* collidable) override; // slot 009  retail: sub_140b62990
    virtual void removeOverlappingCollidable(void* collidable) override; // slot 00A  retail: sub_140b629d0
    virtual void ensureDeterministicOrder() override;   // slot 00B  retail: sub_140b62640
    virtual hkpPhantom* clone() override;               // slot 00C  retail: sub_140b62740
    virtual SKD_METHOD void deallocateInternalArrays() override; // slot 00E  sub_140b62b90
    virtual SKD_METHOD void setPositionAndLinearCast(void* a2__p, void* a3__p, void* a4, void* a5) override; // slot 00F  sub_140b62350
    virtual void setTransformAndLinearCast(void* transform, void* input, void* castCollector, void* startCollector) override; // slot 010  retail: sub_140b62560
    virtual void getClosestPoints(void* collector, void* input) override; // slot 011  retail: sub_140b62590
    virtual void getPenetrations(void* collector, void* input) override; // slot 012  retail: sub_140b62690

    // flat union member was: const hkpSimpleShapePhantom_vtbl* vtbl;       // classhdr: vtable access

    clib::hkArrayOf<hkpSimpleShapePhantom__CollisionDetail> collisionDetails; // 1A0
    bool orderDirty;                          // 1B0
    unsigned char _pad_1B1[0xF];

    // ---- class methods ----
    SKD_METHOD uint8_t* isOverlappingCollidableAdded_140b62990(uint8_t* found /* src: GUESS (high) */, unsigned long long collidable /* src: GUESS (high) */); // sub_140b62990
    SKD_METHOD void removeOverlappingCollidable_140b629d0(void** item); // sub_140b629d0
};

static_assert(sizeof(hkpSimpleShapePhantom) == 0x1C0, "hkpSimpleShapePhantom layout");
static_assert(offsetof(hkpSimpleShapePhantom, memSizeAndFlags) == 0x08, "hkpSimpleShapePhantom layout");
static_assert(offsetof(hkpSimpleShapePhantom, referenceCount) == 0x0A, "hkpSimpleShapePhantom layout");
static_assert(offsetof(hkpSimpleShapePhantom, world) == 0x10, "hkpSimpleShapePhantom layout");
static_assert(offsetof(hkpSimpleShapePhantom, userData) == 0x18, "hkpSimpleShapePhantom layout");
static_assert(offsetof(hkpSimpleShapePhantom, collidable) == 0x20, "hkpSimpleShapePhantom layout");
static_assert(offsetof(hkpSimpleShapePhantom, multiThreadCheck) == 0xA0, "hkpSimpleShapePhantom layout");
static_assert(offsetof(hkpSimpleShapePhantom, name) == 0xB0, "hkpSimpleShapePhantom layout");
static_assert(offsetof(hkpSimpleShapePhantom, properties) == 0xB8, "hkpSimpleShapePhantom layout");
static_assert(offsetof(hkpSimpleShapePhantom, treeData) == 0xC8, "hkpSimpleShapePhantom layout");
static_assert(offsetof(hkpSimpleShapePhantom, overlapListeners) == 0xD0, "hkpSimpleShapePhantom layout");
static_assert(offsetof(hkpSimpleShapePhantom, phantomListeners) == 0xE0, "hkpSimpleShapePhantom layout");
static_assert(offsetof(hkpSimpleShapePhantom, motionState) == 0xF0, "hkpSimpleShapePhantom layout");
static_assert(offsetof(hkpSimpleShapePhantom, collisionDetails) == 0x1A0, "hkpSimpleShapePhantom layout");
static_assert(offsetof(hkpSimpleShapePhantom, orderDirty) == 0x1B0, "hkpSimpleShapePhantom layout");
