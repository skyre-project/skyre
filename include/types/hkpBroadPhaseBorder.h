// hkpBroadPhaseBorder -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00, hkpWorldDeletionListener at 10, hkpPhantomOverlapListener at 18, hkpWorldPostSimulationListener at 20 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0, hkpWorldDeletionListener=10, hkpPhantomOverlapListener=18, hkpWorldPostSimulationListener=20
// inherit.py: was __vftable_hkpPhantomOverlapListener_ -> the vtable pointer of base hkpPhantomOverlapListener at 18
// inherit.py: was __vftable_hkpWorldDeletionListener_ -> the vtable pointer of base hkpWorldDeletionListener at 10
// inherit.py: was __vftable_hkpWorldPostSimulationListener_ -> the vtable pointer of base hkpWorldPostSimulationListener at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkReferencedObject.h"
#include "types/hkpWorldDeletionListener.h"
#include "types/hkpPhantomOverlapListener.h"
#include "types/hkpWorldPostSimulationListener.h"

struct hkpEntity;
struct hkpPhantom;
struct hkpWorld;
struct hkpBroadPhaseBorder;

struct hkpBroadPhaseBorder_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpBroadPhaseBorder* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpBroadPhaseBorder* self);
    /* 002 */ void (*calcContentStatistics)(hkpBroadPhaseBorder* self, void* collector, void* class_);
    /* 003 */ void* maxPositionExceededCallback;  // src: LE_MAP
    /* 004 */ void* deactivate;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(hkpBroadPhaseBorder_vtbl) == 0x28, "hkpBroadPhaseBorder vtable");

struct hkpBroadPhaseBorder : public hkReferencedObject, public hkpWorldDeletionListener, public hkpPhantomOverlapListener, public hkpWorldPostSimulationListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpBroadPhaseBorder();              // slot 000
    virtual void maxPositionExceededCallback();         // slot 003  signature unknown
    virtual void deactivate();                          // slot 004  signature unknown

    // flat union member was: const hkpBroadPhaseBorder_vtbl* vtbl;         // classhdr: vtable access

    hkpWorld* world;                          // 28
    hkpPhantom* phantoms[6];                  // 30
    int32_t type;                             // 60
    bool postponeAndSortCallbacks;            // 64
    unsigned char _pad_65[0x3];
    clib::hkArrayOf<hkpEntity*> entitiesExitingBroadPhase; // 68

    // ---- class methods ----
    SKD_METHOD void maxPositionExceededCallback_140b7ca40(void* a2__p); // sub_140b7ca40
};

static_assert(sizeof(hkpBroadPhaseBorder) == 0x78, "hkpBroadPhaseBorder layout");
static_assert(offsetof(hkpBroadPhaseBorder, memSizeAndFlags) == 0x08, "hkpBroadPhaseBorder layout");
static_assert(offsetof(hkpBroadPhaseBorder, referenceCount) == 0x0A, "hkpBroadPhaseBorder layout");
// inherit.py: base hkpWorldDeletionListener at 0x10 (was offsetof(hkpBroadPhaseBorder, __vftable_hkpWorldDeletionListener_); `inherit.py verify` checks it)
// inherit.py: base hkpPhantomOverlapListener at 0x18 (was offsetof(hkpBroadPhaseBorder, __vftable_hkpPhantomOverlapListener_); `inherit.py verify` checks it)
// inherit.py: base hkpWorldPostSimulationListener at 0x20 (was offsetof(hkpBroadPhaseBorder, __vftable_hkpWorldPostSimulationListener_); `inherit.py verify` checks it)
static_assert(offsetof(hkpBroadPhaseBorder, world) == 0x28, "hkpBroadPhaseBorder layout");
static_assert(offsetof(hkpBroadPhaseBorder, phantoms) == 0x30, "hkpBroadPhaseBorder layout");
static_assert(offsetof(hkpBroadPhaseBorder, type) == 0x60, "hkpBroadPhaseBorder layout");
static_assert(offsetof(hkpBroadPhaseBorder, postponeAndSortCallbacks) == 0x64, "hkpBroadPhaseBorder layout");
static_assert(offsetof(hkpBroadPhaseBorder, entitiesExitingBroadPhase) == 0x68, "hkpBroadPhaseBorder layout");
