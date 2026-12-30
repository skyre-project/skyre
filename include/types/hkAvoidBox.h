// hkAvoidBox -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpAabbPhantom at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpAabbPhantom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpLinkedCollidable.h"
#include "types/hkMultiThreadCheck.h"
#include "types/hkAabb.h"
#include "types/hkpAabbPhantom.h"

struct hkpCollidable;
struct hkpPhantom;
struct hkpPhantomListener;
struct hkpPhantomOverlapListener;
struct hkpProperty;
struct hkpWorld;
struct hkAvoidBox;

struct hkAvoidBox_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkAvoidBox* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkAvoidBox* self);
    /* 002 */ void (*calcContentStatistics)(hkAvoidBox* self, void* collector, void* class_);
    /* 003 */ void* setShape;  // src: HAVOK_SDK
    /* 004 */ void* updateShape;  // src: HAVOK_SDK
    /* 005 */ void* (*getMotionState)(hkAvoidBox* self);
    /* 006 */ void* getType;  // src: HAVOK_SDK
    /* 007 */ void (*calcAabb)(hkAvoidBox* self, void* aabb);
    /* 008 */ void (*addOverlappingCollidable)(hkAvoidBox* self, void* collidable);
    /* 009 */ bool (*isOverlappingCollidableAdded)(hkAvoidBox* self, void* collidable);
    /* 00A */ void (*removeOverlappingCollidable)(hkAvoidBox* self, void* collidable);
    /* 00B */ void (*ensureDeterministicOrder)(hkAvoidBox* self);
    /* 00C */ hkpPhantom* (*clone)(hkAvoidBox* self);
    /* 00D */ void (*updateShapeCollectionFilter)(hkAvoidBox* self);
    /* 00E */ void (*deallocateInternalArrays)(hkAvoidBox* self);
    /* 00F */ void* RecalcAreas;  // src: FNV_XBOX_PDB
    /* 010 */ void* CalcAreas;  // src: FNV_XBOX_PDB
    /* 011 */ void* CheckGround;  // src: LE_MAP
    /* 012 */ void* ClearAvoidData;  // src: LE_MAP
};
static_assert(sizeof(hkAvoidBox_vtbl) == 0x98, "hkAvoidBox vtable");

struct hkAvoidBox : public hkpAabbPhantom {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkAvoidBox();                       // slot 000
    virtual void addOverlappingCollidable(void* collidable) override; // slot 008  retail: sub_14108da10
    virtual void removeOverlappingCollidable(void* collidable) override; // slot 00A  retail: sub_14108db90
    virtual void RecalcAreas();                         // slot 00F  signature unknown
    virtual void CalcAreas();                           // slot 010  signature unknown
    virtual SKD_METHOD void CheckGround();              // slot 011  sub_14108de40
    virtual SKD_METHOD void ClearAvoidData();           // slot 012  sub_14108e390

    // flat union member was: const hkAvoidBox_vtbl* vtbl;                  // classhdr: vtable access

    uint64_t collidableAreas;                 // 130  // src: GUESS (confidence: medium) (array kept in step with the overlapping collidables)
    uint32_t collidableAreaCount;             // 138  // src: GUESS (confidence: medium) (bounds the loop that calculates the areas)
    uint32_t areaCapacityAndFlags;            // 13C  // src: GUESS (confidence: medium) (capacity in the low bits, sign bit means not owned)
    uint32_t unk140;                          // 140
    unsigned char _pad_144[0x4];
    uint64_t unk148;                          // 148
    unsigned char _pad_150[0x90];
    uint16_t unk1E0;                          // 1E0
    unsigned char _pad_1E2[0xE];
};

static_assert(sizeof(hkAvoidBox) == 0x1F0, "hkAvoidBox layout");
static_assert(offsetof(hkAvoidBox, memSizeAndFlags) == 0x08, "hkAvoidBox layout");
static_assert(offsetof(hkAvoidBox, referenceCount) == 0x0A, "hkAvoidBox layout");
static_assert(offsetof(hkAvoidBox, world) == 0x10, "hkAvoidBox layout");
static_assert(offsetof(hkAvoidBox, userData) == 0x18, "hkAvoidBox layout");
static_assert(offsetof(hkAvoidBox, collidable) == 0x20, "hkAvoidBox layout");
static_assert(offsetof(hkAvoidBox, multiThreadCheck) == 0xA0, "hkAvoidBox layout");
static_assert(offsetof(hkAvoidBox, name) == 0xB0, "hkAvoidBox layout");
static_assert(offsetof(hkAvoidBox, properties) == 0xB8, "hkAvoidBox layout");
static_assert(offsetof(hkAvoidBox, treeData) == 0xC8, "hkAvoidBox layout");
static_assert(offsetof(hkAvoidBox, overlapListeners) == 0xD0, "hkAvoidBox layout");
static_assert(offsetof(hkAvoidBox, phantomListeners) == 0xE0, "hkAvoidBox layout");
static_assert(offsetof(hkAvoidBox, aabb) == 0xF0, "hkAvoidBox layout");
static_assert(offsetof(hkAvoidBox, overlappingCollidables) == 0x110, "hkAvoidBox layout");
static_assert(offsetof(hkAvoidBox, orderDirty) == 0x120, "hkAvoidBox layout");
static_assert(offsetof(hkAvoidBox, collidableAreas) == 0x130, "hkAvoidBox layout");
static_assert(offsetof(hkAvoidBox, collidableAreaCount) == 0x138, "hkAvoidBox layout");
static_assert(offsetof(hkAvoidBox, areaCapacityAndFlags) == 0x13C, "hkAvoidBox layout");
static_assert(offsetof(hkAvoidBox, unk140) == 0x140, "hkAvoidBox layout");
static_assert(offsetof(hkAvoidBox, unk148) == 0x148, "hkAvoidBox layout");
static_assert(offsetof(hkAvoidBox, unk1E0) == 0x1E0, "hkAvoidBox layout");
