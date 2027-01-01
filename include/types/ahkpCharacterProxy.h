// ahkpCharacterProxy -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/ahkpCharacterProxy.cpp;
// keep it in step with the class file.
// REAL BASES: hkpCharacterProxy at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpCharacterProxy=0
// inherit.py: was __vftable_hkpEntityListener_ -> the vtable pointer of base hkpEntityListener at 10
// inherit.py: was __vftable_hkpPhantomListener_ -> the vtable pointer of base hkpPhantomListener at 18
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpCharacterProxy.h"

struct hkpCharacterProxyListener;
struct hkpPhantom;
struct hkpRigidBody;
struct hkpRootCdPoint;
struct hkpShapePhantom;
struct hkpTriggerVolume;
struct ahkpCharacterProxy;

struct ahkpCharacterProxy_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ahkpCharacterProxy* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(ahkpCharacterProxy* self);
    /* 002 */ void (*calcContentStatistics)(ahkpCharacterProxy* self, void* collector, void* class_);
    /* 003 */ void (*UpdateManifold)(ahkpCharacterProxy* self, void* startPointCollector, void* castCollector, void* manifold, void* bodies, void* phantoms, bool isMultithreaded);
    /* 004 */ void (*ExtractSurfaceConstraintInfo)(ahkpCharacterProxy* self, void* hit, void* surfaceOut, float timeTravelled);
};
static_assert(sizeof(ahkpCharacterProxy_vtbl) == 0x28, "ahkpCharacterProxy vtable");

struct ahkpCharacterProxy : public hkpCharacterProxy {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ahkpCharacterProxy();               // slot 000

    // flat union member was: const ahkpCharacterProxy_vtbl* vtbl;          // classhdr: vtable access

    uint64_t userData;                        // F0  std::uint64_t  // src: FNV_XBOX_PDB
    uint64_t unk0F8;                          // F8  std::uint64_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) ahkpCharacterProxy* DeletingDtor(unsigned flags /* src: GUESS (medium) */) noexcept;       // sub_1410deed0
    SKD_METHOD __int64 RemoveEntityListeners();         // sub_1410deb70
};

static_assert(sizeof(ahkpCharacterProxy) == 0x100, "ahkpCharacterProxy layout");
static_assert(offsetof(ahkpCharacterProxy, memSizeAndFlags) == 0x08, "ahkpCharacterProxy layout");
static_assert(offsetof(ahkpCharacterProxy, referenceCount) == 0x0A, "ahkpCharacterProxy layout");
// inherit.py: base hkpEntityListener at 0x10 (was offsetof(ahkpCharacterProxy, __vftable_hkpEntityListener_); `inherit.py verify` checks it)
// inherit.py: base hkpPhantomListener at 0x18 (was offsetof(ahkpCharacterProxy, __vftable_hkpPhantomListener_); `inherit.py verify` checks it)
static_assert(offsetof(ahkpCharacterProxy, manifold) == 0x20, "ahkpCharacterProxy layout");
static_assert(offsetof(ahkpCharacterProxy, bodies) == 0x30, "ahkpCharacterProxy layout");
static_assert(offsetof(ahkpCharacterProxy, phantoms) == 0x40, "ahkpCharacterProxy layout");
static_assert(offsetof(ahkpCharacterProxy, overlappingTriggerVolumes) == 0x50, "ahkpCharacterProxy layout");
static_assert(offsetof(ahkpCharacterProxy, velocity) == 0x60, "ahkpCharacterProxy layout");
static_assert(offsetof(ahkpCharacterProxy, oldDisplacement) == 0x70, "ahkpCharacterProxy layout");
static_assert(offsetof(ahkpCharacterProxy, shapePhantom) == 0x80, "ahkpCharacterProxy layout");
static_assert(offsetof(ahkpCharacterProxy, dynamicFriction) == 0x88, "ahkpCharacterProxy layout");
static_assert(offsetof(ahkpCharacterProxy, staticFriction) == 0x8C, "ahkpCharacterProxy layout");
static_assert(offsetof(ahkpCharacterProxy, up) == 0x90, "ahkpCharacterProxy layout");
static_assert(offsetof(ahkpCharacterProxy, extraUpStaticFriction) == 0xA0, "ahkpCharacterProxy layout");
static_assert(offsetof(ahkpCharacterProxy, extraDownStaticFriction) == 0xA4, "ahkpCharacterProxy layout");
static_assert(offsetof(ahkpCharacterProxy, keepDistance) == 0xA8, "ahkpCharacterProxy layout");
static_assert(offsetof(ahkpCharacterProxy, keepContactTolerance) == 0xAC, "ahkpCharacterProxy layout");
static_assert(offsetof(ahkpCharacterProxy, contactAngleSensitivity) == 0xB0, "ahkpCharacterProxy layout");
static_assert(offsetof(ahkpCharacterProxy, userPlanes) == 0xB4, "ahkpCharacterProxy layout");
static_assert(offsetof(ahkpCharacterProxy, maxCharacterSpeedForSolver) == 0xB8, "ahkpCharacterProxy layout");
static_assert(offsetof(ahkpCharacterProxy, characterStrength) == 0xBC, "ahkpCharacterProxy layout");
static_assert(offsetof(ahkpCharacterProxy, characterMass) == 0xC0, "ahkpCharacterProxy layout");
static_assert(offsetof(ahkpCharacterProxy, listeners) == 0xC8, "ahkpCharacterProxy layout");
static_assert(offsetof(ahkpCharacterProxy, maxSlopeCosine) == 0xD8, "ahkpCharacterProxy layout");
static_assert(offsetof(ahkpCharacterProxy, penetrationRecoverySpeed) == 0xDC, "ahkpCharacterProxy layout");
static_assert(offsetof(ahkpCharacterProxy, maxCastIterations) == 0xE0, "ahkpCharacterProxy layout");
static_assert(offsetof(ahkpCharacterProxy, refreshManifoldInCheckSupport) == 0xE4, "ahkpCharacterProxy layout");
static_assert(offsetof(ahkpCharacterProxy, userData) == 0xF0, "ahkpCharacterProxy layout");
static_assert(offsetof(ahkpCharacterProxy, unk0F8) == 0xF8, "ahkpCharacterProxy layout");
