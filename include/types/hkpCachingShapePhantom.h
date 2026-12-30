// hkpCachingShapePhantom -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143264d00), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkpCachingShapePhantom/hkpCachingShapePhantom.cpp;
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

struct hkpCachingShapePhantom__CollisionDetail;
struct hkpPhantom;
struct hkpPhantomListener;
struct hkpPhantomOverlapListener;
struct hkpProperty;
struct hkpWorld;
struct hkpCachingShapePhantom;

struct hkpCachingShapePhantom_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpCachingShapePhantom* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpCachingShapePhantom* self);
    /* 002 */ void (*calcContentStatistics)(hkpCachingShapePhantom* self, void* collector, void* class_);
    /* 003 */ void* setShape;  // src: HAVOK_SDK
    /* 004 */ void* updateShape;  // src: HAVOK_SDK
    /* 005 */ void* (*getMotionState)(hkpCachingShapePhantom* self);
    /* 006 */ void* getType;  // src: HAVOK_SDK
    /* 007 */ void (*calcAabb)(hkpCachingShapePhantom* self, void* aabb);
    /* 008 */ void (*addOverlappingCollidable)(hkpCachingShapePhantom* self, void* collidable);
    /* 009 */ bool (*isOverlappingCollidableAdded)(hkpCachingShapePhantom* self, void* collidable);
    /* 00A */ void (*removeOverlappingCollidable)(hkpCachingShapePhantom* self, void* collidable);
    /* 00B */ void (*ensureDeterministicOrder)(hkpCachingShapePhantom* self);
    /* 00C */ hkpPhantom* (*clone)(hkpCachingShapePhantom* self);
    /* 00D */ void (*updateShapeCollectionFilter)(hkpCachingShapePhantom* self);
    /* 00E */ void (*deallocateInternalArrays)(hkpCachingShapePhantom* self);
    /* 00F */ void (*setPositionAndLinearCast)(hkpCachingShapePhantom* self, void* position, void* input, void* castCollector, void* startCollector);
    /* 010 */ void (*setTransformAndLinearCast)(hkpCachingShapePhantom* self, void* transform, void* input, void* castCollector, void* startCollector);
    /* 011 */ void (*getClosestPoints)(hkpCachingShapePhantom* self, void* collector, void* input);
    /* 012 */ void (*getPenetrations)(hkpCachingShapePhantom* self, void* collector, void* input);
};
static_assert(sizeof(hkpCachingShapePhantom_vtbl) == 0x98, "hkpCachingShapePhantom vtable");

struct bhkCharacterPointCollector;  // classhdr: method type
struct hkpCdPointCollector;  // classhdr: method type
struct hkpCachingShapePhantom : public hkpShapePhantom {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpCachingShapePhantom();           // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140b66760
    virtual void getType() override;                    // slot 006  retail: sub_140b661c0
    virtual SKD_METHOD void addOverlappingCollidable(void* a2) override; // slot 008  sub_140b66850
    virtual bool isOverlappingCollidableAdded(void* collidable) override; // slot 009  retail: sub_140b66bd0
    virtual void removeOverlappingCollidable(void* collidable) override; // slot 00A  retail: sub_140b66a50
    virtual SKD_METHOD void ensureDeterministicOrder() override; // slot 00B  sub_140b66660
    virtual hkpPhantom* clone() override;               // slot 00C  retail: sub_140b663f0
    virtual void updateShapeCollectionFilter() override; // slot 00D  retail: sub_140b66c20
    virtual SKD_METHOD void deallocateInternalArrays() override; // slot 00E  sub_140b66d00
    virtual void setPositionAndLinearCast(void* position, void* input, void* castCollector, void* startCollector) override; // slot 00F  retail: sub_140b661d0
    virtual void setTransformAndLinearCast(void* transform, void* input, void* castCollector, void* startCollector) override; // slot 010  retail: sub_140b663c0
    virtual void getClosestPoints(void* collector, void* input) override; // slot 011  retail: sub_140b665c0
    virtual void getPenetrations(void* collector, void* input) override; // slot 012  retail: sub_140b666b0

    // flat union member was: const hkpCachingShapePhantom_vtbl* vtbl;      // classhdr: vtable access

    clib::hkArrayOf<hkpCachingShapePhantom__CollisionDetail> collisionDetails; // 1A0  // src: HAVOK_SDK (type)
    bool orderDirty;                          // 1B0
    unsigned char _pad_1B1[0xF];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* ctor(void* shape /* src: GUESS (high) */, char* transform /* src: GUESS (medium) */, int flag); // sub_140b66080
    SKD_METHOD void setPositionAndLinearCast_140b661d0(void* a2__p, void* a3__p, bhkCharacterPointCollector* charCollector /* src: GUESS (medium) */, hkpCdPointCollector* pointCollector /* src: LE_MAP */); // sub_140b661d0
    SKD_METHOD bool* isOverlappingCollidableAdded_140b66bd0(bool* found /* src: GUESS (high) */, unsigned long long key /* src: GUESS (high) */); // sub_140b66bd0
};

static_assert(sizeof(hkpCachingShapePhantom) == 0x1C0, "hkpCachingShapePhantom layout");
static_assert(offsetof(hkpCachingShapePhantom, memSizeAndFlags) == 0x08, "hkpCachingShapePhantom layout");
static_assert(offsetof(hkpCachingShapePhantom, referenceCount) == 0x0A, "hkpCachingShapePhantom layout");
static_assert(offsetof(hkpCachingShapePhantom, world) == 0x10, "hkpCachingShapePhantom layout");
static_assert(offsetof(hkpCachingShapePhantom, userData) == 0x18, "hkpCachingShapePhantom layout");
static_assert(offsetof(hkpCachingShapePhantom, collidable) == 0x20, "hkpCachingShapePhantom layout");
static_assert(offsetof(hkpCachingShapePhantom, multiThreadCheck) == 0xA0, "hkpCachingShapePhantom layout");
static_assert(offsetof(hkpCachingShapePhantom, name) == 0xB0, "hkpCachingShapePhantom layout");
static_assert(offsetof(hkpCachingShapePhantom, properties) == 0xB8, "hkpCachingShapePhantom layout");
static_assert(offsetof(hkpCachingShapePhantom, treeData) == 0xC8, "hkpCachingShapePhantom layout");
static_assert(offsetof(hkpCachingShapePhantom, overlapListeners) == 0xD0, "hkpCachingShapePhantom layout");
static_assert(offsetof(hkpCachingShapePhantom, phantomListeners) == 0xE0, "hkpCachingShapePhantom layout");
static_assert(offsetof(hkpCachingShapePhantom, motionState) == 0xF0, "hkpCachingShapePhantom layout");
static_assert(offsetof(hkpCachingShapePhantom, collisionDetails) == 0x1A0, "hkpCachingShapePhantom layout");
static_assert(offsetof(hkpCachingShapePhantom, orderDirty) == 0x1B0, "hkpCachingShapePhantom layout");
