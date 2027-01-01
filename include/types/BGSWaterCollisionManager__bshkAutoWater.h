// BGSWaterCollisionManager::bshkAutoWater -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSWaterCollisionManager/BGSWaterCollisionManager__bshkAutoWater.cpp;
// keep it in step with the class file.
// REAL BASES: hkpAabbPhantom at 00, BGSWaterCollisionManager__BGSWaterUpdateI at 130 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpAabbPhantom=0, BGSWaterCollisionManager__BGSWaterUpdateI=130
// inherit.py: was _pad_13C -> BGSWaterCollisionManager__BGSWaterUpdateI::_pad_C
// inherit.py: was __vftable_BGSWaterCollisionManager__BGSWaterUpdateI_ -> the vtable pointer of base BGSWaterCollisionManager__BGSWaterUpdateI at 130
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
#include "types/BGSWaterCollisionManager__BGSWaterUpdateI.h"

struct TESWaterForm;
struct hkpCollidable;
struct hkpPhantom;
struct hkpPhantomListener;
struct hkpPhantomOverlapListener;
struct hkpProperty;
struct hkpWorld;
struct BGSWaterCollisionManager__bshkAutoWater;

struct BGSWaterCollisionManager__bshkAutoWater_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSWaterCollisionManager__bshkAutoWater* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(BGSWaterCollisionManager__bshkAutoWater* self);
    /* 002 */ void (*calcContentStatistics)(BGSWaterCollisionManager__bshkAutoWater* self, void* collector, void* class_);
    /* 003 */ void* setShape;  // src: HAVOK_SDK
    /* 004 */ void* updateShape;  // src: HAVOK_SDK
    /* 005 */ void* (*getMotionState)(BGSWaterCollisionManager__bshkAutoWater* self);
    /* 006 */ void* getType;  // src: HAVOK_SDK
    /* 007 */ void (*calcAabb)(BGSWaterCollisionManager__bshkAutoWater* self, void* aabb);
    /* 008 */ void (*addOverlappingCollidable)(BGSWaterCollisionManager__bshkAutoWater* self, void* collidable);
    /* 009 */ bool (*isOverlappingCollidableAdded)(BGSWaterCollisionManager__bshkAutoWater* self, void* collidable);
    /* 00A */ void (*removeOverlappingCollidable)(BGSWaterCollisionManager__bshkAutoWater* self, void* collidable);
    /* 00B */ void (*ensureDeterministicOrder)(BGSWaterCollisionManager__bshkAutoWater* self);
    /* 00C */ hkpPhantom* (*clone)(BGSWaterCollisionManager__bshkAutoWater* self);
    /* 00D */ void (*updateShapeCollectionFilter)(BGSWaterCollisionManager__bshkAutoWater* self);
    /* 00E */ void (*deallocateInternalArrays)(BGSWaterCollisionManager__bshkAutoWater* self);
};
static_assert(sizeof(BGSWaterCollisionManager__bshkAutoWater_vtbl) == 0x78, "BGSWaterCollisionManager__bshkAutoWater vtable");

struct BGSWaterCollisionManager__bshkAutoWater : public hkpAabbPhantom, public BGSWaterCollisionManager__BGSWaterUpdateI {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSWaterCollisionManager__bshkAutoWater(); // slot 000
    virtual SKD_METHOD void addOverlappingCollidable(void* collidable__p /* src: GUESS (medium) */) override; // slot 008  sub_1405273b0
    virtual SKD_METHOD void removeOverlappingCollidable(void* collidable__p /* src: GUESS (high) */) override; // slot 00A  sub_1405273f0

    // flat union member was: const BGSWaterCollisionManager__bshkAutoWater_vtbl* vtbl; // classhdr: vtable access

    using hkpAabbPhantom::_pad_C;            // inherit.py: the flat header's `_pad_C` (other bases have the name too)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSWaterCollisionManager__bshkAutoWater* bshkAutoWater(const float* aabb /* src: GUESS (medium) */); // sub_1405272e0
    SKD_METHOD void RefreshCollisionItems(float f /* src: GUESS (low) */); // sub_140527480
    __declspec(noinline) BGSWaterCollisionManager__bshkAutoWater* Destruct_140527ac0(unsigned flags /* src: GUESS (medium) */) noexcept; // sub_140527ac0
    SKD_METHOD BGSWaterCollisionManager__bshkAutoWater* Destruct_140527a68(unsigned int deleteFlags /* src: GUESS (high) */); // sub_140527a68
};

static_assert(sizeof(BGSWaterCollisionManager__bshkAutoWater) == 0x170, "BGSWaterCollisionManager__bshkAutoWater layout");
static_assert(offsetof(BGSWaterCollisionManager__bshkAutoWater, memSizeAndFlags) == 0x08, "BGSWaterCollisionManager__bshkAutoWater layout");
static_assert(offsetof(BGSWaterCollisionManager__bshkAutoWater, referenceCount) == 0x0A, "BGSWaterCollisionManager__bshkAutoWater layout");
static_assert(offsetof(BGSWaterCollisionManager__bshkAutoWater, world) == 0x10, "BGSWaterCollisionManager__bshkAutoWater layout");
static_assert(offsetof(BGSWaterCollisionManager__bshkAutoWater, userData) == 0x18, "BGSWaterCollisionManager__bshkAutoWater layout");
static_assert(offsetof(BGSWaterCollisionManager__bshkAutoWater, collidable) == 0x20, "BGSWaterCollisionManager__bshkAutoWater layout");
static_assert(offsetof(BGSWaterCollisionManager__bshkAutoWater, multiThreadCheck) == 0xA0, "BGSWaterCollisionManager__bshkAutoWater layout");
static_assert(offsetof(BGSWaterCollisionManager__bshkAutoWater, name) == 0xB0, "BGSWaterCollisionManager__bshkAutoWater layout");
static_assert(offsetof(BGSWaterCollisionManager__bshkAutoWater, properties) == 0xB8, "BGSWaterCollisionManager__bshkAutoWater layout");
static_assert(offsetof(BGSWaterCollisionManager__bshkAutoWater, treeData) == 0xC8, "BGSWaterCollisionManager__bshkAutoWater layout");
static_assert(offsetof(BGSWaterCollisionManager__bshkAutoWater, overlapListeners) == 0xD0, "BGSWaterCollisionManager__bshkAutoWater layout");
static_assert(offsetof(BGSWaterCollisionManager__bshkAutoWater, phantomListeners) == 0xE0, "BGSWaterCollisionManager__bshkAutoWater layout");
static_assert(offsetof(BGSWaterCollisionManager__bshkAutoWater, aabb) == 0xF0, "BGSWaterCollisionManager__bshkAutoWater layout");
static_assert(offsetof(BGSWaterCollisionManager__bshkAutoWater, overlappingCollidables) == 0x110, "BGSWaterCollisionManager__bshkAutoWater layout");
static_assert(offsetof(BGSWaterCollisionManager__bshkAutoWater, orderDirty) == 0x120, "BGSWaterCollisionManager__bshkAutoWater layout");
// inherit.py: base BGSWaterCollisionManager__BGSWaterUpdateI at 0x130 (was offsetof(BGSWaterCollisionManager__bshkAutoWater, __vftable_BGSWaterCollisionManager__BGSWaterUpdateI_); `inherit.py verify` checks it)
static_assert(offsetof(BGSWaterCollisionManager__bshkAutoWater, updateFlags) == 0x138, "BGSWaterCollisionManager__bshkAutoWater layout");
static_assert(offsetof(BGSWaterCollisionManager__bshkAutoWater, collisionEntries) == 0x140, "BGSWaterCollisionManager__bshkAutoWater layout");
static_assert(offsetof(BGSWaterCollisionManager__bshkAutoWater, next) == 0x158, "BGSWaterCollisionManager__bshkAutoWater layout");
static_assert(offsetof(BGSWaterCollisionManager__bshkAutoWater, waterType) == 0x160, "BGSWaterCollisionManager__bshkAutoWater layout");
static_assert(offsetof(BGSWaterCollisionManager__bshkAutoWater, currentActions) == 0x168, "BGSWaterCollisionManager__bshkAutoWater layout");
