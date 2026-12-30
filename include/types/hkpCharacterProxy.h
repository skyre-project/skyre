// hkpCharacterProxy -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkpCharacterProxy/hkpCharacterProxy.cpp;
// keep it in step with the class file.
// REAL BASES: hkReferencedObject at 00, hkpEntityListener at 10, hkpPhantomListener at 18 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0, hkpEntityListener=10, hkpPhantomListener=18
// inherit.py: was __vftable_hkpEntityListener_ -> the vtable pointer of base hkpEntityListener at 10
// inherit.py: was __vftable_hkpPhantomListener_ -> the vtable pointer of base hkpPhantomListener at 18
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkReferencedObject.h"
#include "types/hkpEntityListener.h"
#include "types/hkpPhantomListener.h"

struct hkpCharacterProxyListener;
struct hkpPhantom;
struct hkpRigidBody;
struct hkpRootCdPoint;
struct hkpShapePhantom;
struct hkpTriggerVolume;
struct hkpCharacterProxy;

struct hkpWorldObject;  // classhdr: method type
struct hkpCharacterProxy_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpCharacterProxy* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpCharacterProxy* self);
    /* 002 */ void (*calcContentStatistics)(hkpCharacterProxy* self, void* collector, void* class_);
    /* 003 */ void (*UpdateManifold)(hkpCharacterProxy* self, void* startPointCollector, void* castCollector, void* manifold, void* bodies, void* phantoms, bool isMultithreaded);
    /* 004 */ void (*ExtractSurfaceConstraintInfo)(hkpCharacterProxy* self, void* hit, void* surfaceOut, float timeTravelled);
};
static_assert(sizeof(hkpCharacterProxy_vtbl) == 0x28, "hkpCharacterProxy vtable");

struct hkpCharacterProxy : public hkReferencedObject, public hkpEntityListener, public hkpPhantomListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpCharacterProxy();                // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140ba0e90
    virtual void UpdateManifold(void* startPointCollector, void* castCollector, void* manifold, void* bodies, void* phantoms, bool isMultithreaded); // slot 003
    virtual SKD_METHOD long long ExtractSurfaceConstraintInfo(void* hitPointer, void* surfaceOut, float timeTravelled); // slot 004  sub_140ba04d0

    // flat union member was: const hkpCharacterProxy_vtbl* vtbl;           // classhdr: vtable access

    clib::hkArrayOf<hkpRootCdPoint> manifold; // 20
    clib::hkArrayOf<hkpRigidBody*> bodies;    // 30
    clib::hkArrayOf<hkpPhantom*> phantoms;    // 40
    clib::hkArrayOf<hkpTriggerVolume*> overlappingTriggerVolumes; // 50
    clib::hkVector4f velocity;                // 60
    clib::hkVector4f oldDisplacement;         // 70
    hkpShapePhantom* shapePhantom;            // 80
    float dynamicFriction;                    // 88
    float staticFriction;                     // 8C
    clib::hkVector4f up;                      // 90
    float extraUpStaticFriction;              // A0
    float extraDownStaticFriction;            // A4
    float keepDistance;                       // A8
    float keepContactTolerance;               // AC
    float contactAngleSensitivity;            // B0
    int32_t userPlanes;                       // B4
    float maxCharacterSpeedForSolver;         // B8
    float characterStrength;                  // BC
    float characterMass;                      // C0
    unsigned char _pad_C4[0x4];
    clib::hkArrayOf<hkpCharacterProxyListener*> listeners; // C8
    float maxSlopeCosine;                     // D8
    float penetrationRecoverySpeed;           // DC
    int32_t maxCastIterations;                // E0
    bool refreshManifoldInCheckSupport;       // E4
    unsigned char _pad_E5[0xB];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void resolveContacts(char* self /* src: GUESS (low) */, void* a3__p, char* triggerInfo /* src: GUESS (medium) */, char* manifold /* src: GUESS (medium) */); // sub_140b9ffa0
    SKD_METHOD long long* EntityRemovedCallback(hkpWorldObject* entity /* src: GUESS (medium) */, void* listener /* src: GUESS (medium) */); // sub_140ba0bb0
    SKD_METHOD void processTriggerVolumes(uintptr_t* volumes /* src: GUESS (medium) */, int volumeCount /* src: GUESS (medium) */); // sub_140ba0ff0
};

static_assert(sizeof(hkpCharacterProxy) == 0xF0, "hkpCharacterProxy layout");
static_assert(offsetof(hkpCharacterProxy, memSizeAndFlags) == 0x08, "hkpCharacterProxy layout");
static_assert(offsetof(hkpCharacterProxy, referenceCount) == 0x0A, "hkpCharacterProxy layout");
// inherit.py: base hkpEntityListener at 0x10 (was offsetof(hkpCharacterProxy, __vftable_hkpEntityListener_); `inherit.py verify` checks it)
// inherit.py: base hkpPhantomListener at 0x18 (was offsetof(hkpCharacterProxy, __vftable_hkpPhantomListener_); `inherit.py verify` checks it)
static_assert(offsetof(hkpCharacterProxy, manifold) == 0x20, "hkpCharacterProxy layout");
static_assert(offsetof(hkpCharacterProxy, bodies) == 0x30, "hkpCharacterProxy layout");
static_assert(offsetof(hkpCharacterProxy, phantoms) == 0x40, "hkpCharacterProxy layout");
static_assert(offsetof(hkpCharacterProxy, overlappingTriggerVolumes) == 0x50, "hkpCharacterProxy layout");
static_assert(offsetof(hkpCharacterProxy, velocity) == 0x60, "hkpCharacterProxy layout");
static_assert(offsetof(hkpCharacterProxy, oldDisplacement) == 0x70, "hkpCharacterProxy layout");
static_assert(offsetof(hkpCharacterProxy, shapePhantom) == 0x80, "hkpCharacterProxy layout");
static_assert(offsetof(hkpCharacterProxy, dynamicFriction) == 0x88, "hkpCharacterProxy layout");
static_assert(offsetof(hkpCharacterProxy, staticFriction) == 0x8C, "hkpCharacterProxy layout");
static_assert(offsetof(hkpCharacterProxy, up) == 0x90, "hkpCharacterProxy layout");
static_assert(offsetof(hkpCharacterProxy, extraUpStaticFriction) == 0xA0, "hkpCharacterProxy layout");
static_assert(offsetof(hkpCharacterProxy, extraDownStaticFriction) == 0xA4, "hkpCharacterProxy layout");
static_assert(offsetof(hkpCharacterProxy, keepDistance) == 0xA8, "hkpCharacterProxy layout");
static_assert(offsetof(hkpCharacterProxy, keepContactTolerance) == 0xAC, "hkpCharacterProxy layout");
static_assert(offsetof(hkpCharacterProxy, contactAngleSensitivity) == 0xB0, "hkpCharacterProxy layout");
static_assert(offsetof(hkpCharacterProxy, userPlanes) == 0xB4, "hkpCharacterProxy layout");
static_assert(offsetof(hkpCharacterProxy, maxCharacterSpeedForSolver) == 0xB8, "hkpCharacterProxy layout");
static_assert(offsetof(hkpCharacterProxy, characterStrength) == 0xBC, "hkpCharacterProxy layout");
static_assert(offsetof(hkpCharacterProxy, characterMass) == 0xC0, "hkpCharacterProxy layout");
static_assert(offsetof(hkpCharacterProxy, listeners) == 0xC8, "hkpCharacterProxy layout");
static_assert(offsetof(hkpCharacterProxy, maxSlopeCosine) == 0xD8, "hkpCharacterProxy layout");
static_assert(offsetof(hkpCharacterProxy, penetrationRecoverySpeed) == 0xDC, "hkpCharacterProxy layout");
static_assert(offsetof(hkpCharacterProxy, maxCastIterations) == 0xE0, "hkpCharacterProxy layout");
static_assert(offsetof(hkpCharacterProxy, refreshManifoldInCheckSupport) == 0xE4, "hkpCharacterProxy layout");
