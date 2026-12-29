// hkpPhantom -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143264d80), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkpPhantom/hkpPhantom.cpp;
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
#include "types/hkpWorldObject.h"

struct hkpPhantomListener;
struct hkpPhantomOverlapListener;
struct hkpProperty;
struct hkpWorld;
struct hkpPhantom;

struct hkpPhantom_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpPhantom* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpPhantom* self);
    /* 002 */ void (*calcContentStatistics)(hkpPhantom* self, void* collector, void* class_);
    /* 003 */ void* setShape;  // src: HAVOK_SDK
    /* 004 */ void* updateShape;  // src: HAVOK_SDK
    /* 005 */ void* (*getMotionState)(hkpPhantom* self);
    /* 006 */ void* getType;  // src: HAVOK_SDK
    /* 007 */ void (*calcAabb)(hkpPhantom* self, void* aabb);
    /* 008 */ void (*addOverlappingCollidable)(hkpPhantom* self, void* collidable);
    /* 009 */ bool (*isOverlappingCollidableAdded)(hkpPhantom* self, void* collidable);
    /* 00A */ void (*removeOverlappingCollidable)(hkpPhantom* self, void* collidable);
    /* 00B */ void (*ensureDeterministicOrder)(hkpPhantom* self);
    /* 00C */ hkpPhantom* (*clone)(hkpPhantom* self);
    /* 00D */ void (*updateShapeCollectionFilter)(hkpPhantom* self);
    /* 00E */ void (*deallocateInternalArrays)(hkpPhantom* self);
};
static_assert(sizeof(hkpPhantom_vtbl) == 0x78, "hkpPhantom vtable");

struct hkpPhantom : public hkpWorldObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpPhantom();                       // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140b6f7a0
    virtual void getType();                             // slot 006  signature unknown
    virtual void calcAabb(void* aabb);                  // slot 007
    virtual void addOverlappingCollidable(void* collidable); // slot 008
    virtual bool isOverlappingCollidableAdded(void* collidable); // slot 009
    virtual void removeOverlappingCollidable(void* collidable); // slot 00A
    virtual void ensureDeterministicOrder();            // slot 00B
    virtual hkpPhantom* clone();                        // slot 00C
    virtual void updateShapeCollectionFilter();         // slot 00D
    virtual SKD_METHOD void deallocateInternalArrays(); // slot 00E  sub_140b6ff90

    // flat union member was: const hkpPhantom_vtbl* vtbl;                  // classhdr: vtable access

    clib::hkArrayOf<hkpPhantomOverlapListener*> overlapListeners; // D0  // src: HAVOK_SDK (type)
    clib::hkArrayOf<hkpPhantomListener*> phantomListeners; // E0  // src: HAVOK_SDK (type)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long addPhantomListener(long long listener /* src: GUESS (medium) */); // sub_140b6f5c0
    SKD_METHOD void firePhantomAdded();                    // sub_140b6f880
    SKD_METHOD void sub_140b6fe70();                    // sub_140b6fe70
};

static_assert(sizeof(hkpPhantom) == 0xF0, "hkpPhantom layout");
static_assert(offsetof(hkpPhantom, memSizeAndFlags) == 0x08, "hkpPhantom layout");
static_assert(offsetof(hkpPhantom, referenceCount) == 0x0A, "hkpPhantom layout");
static_assert(offsetof(hkpPhantom, world) == 0x10, "hkpPhantom layout");
static_assert(offsetof(hkpPhantom, userData) == 0x18, "hkpPhantom layout");
static_assert(offsetof(hkpPhantom, collidable) == 0x20, "hkpPhantom layout");
static_assert(offsetof(hkpPhantom, multiThreadCheck) == 0xA0, "hkpPhantom layout");
static_assert(offsetof(hkpPhantom, name) == 0xB0, "hkpPhantom layout");
static_assert(offsetof(hkpPhantom, properties) == 0xB8, "hkpPhantom layout");
static_assert(offsetof(hkpPhantom, treeData) == 0xC8, "hkpPhantom layout");
static_assert(offsetof(hkpPhantom, overlapListeners) == 0xD0, "hkpPhantom layout");
static_assert(offsetof(hkpPhantom, phantomListeners) == 0xE0, "hkpPhantom layout");
