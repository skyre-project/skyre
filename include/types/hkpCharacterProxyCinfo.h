// hkpCharacterProxyCinfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143265810), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpCharacterControllerCinfo at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpCharacterControllerCinfo=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpCharacterControllerCinfo.h"

struct hkpShapePhantom;
struct hkpCharacterProxyCinfo;

struct hkpCharacterProxyCinfo_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpCharacterProxyCinfo* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpCharacterProxyCinfo* self);
    /* 002 */ void (*calcContentStatistics)(hkpCharacterProxyCinfo* self, void* collector, void* class_);
};
static_assert(sizeof(hkpCharacterProxyCinfo_vtbl) == 0x18, "hkpCharacterProxyCinfo vtable");

struct hkpCharacterProxyCinfo : public hkpCharacterControllerCinfo {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpCharacterProxyCinfo();           // slot 000

    // flat union member was: const hkpCharacterProxyCinfo_vtbl* vtbl;      // classhdr: vtable access

    clib::hkVector4f position;                // 10
    clib::hkVector4f velocity;                // 20
    float dynamicFriction;                    // 30
    float staticFriction;                     // 34
    float keepContactTolerance;               // 38
    unsigned char _pad_3C[0x4];
    clib::hkVector4f up;                      // 40
    float extraUpStaticFriction;              // 50
    float extraDownStaticFriction;            // 54
    hkpShapePhantom* shapePhantom;            // 58
    float keepDistance;                       // 60
    float contactAngleSensitivity;            // 64
    uint32_t userPlanes;                      // 68
    float maxCharacterSpeedForSolver;         // 6C
    float characterStrength;                  // 70
    float characterMass;                      // 74
    float maxSlope;                           // 78
    float penetrationRecoverySpeed;           // 7C
    int32_t maxCastIterations;                // 80
    bool refreshManifoldInCheckSupport;       // 84
    unsigned char _pad_85[0xB];
};

static_assert(sizeof(hkpCharacterProxyCinfo) == 0x90, "hkpCharacterProxyCinfo layout");
static_assert(offsetof(hkpCharacterProxyCinfo, memSizeAndFlags) == 0x08, "hkpCharacterProxyCinfo layout");
static_assert(offsetof(hkpCharacterProxyCinfo, referenceCount) == 0x0A, "hkpCharacterProxyCinfo layout");
static_assert(offsetof(hkpCharacterProxyCinfo, position) == 0x10, "hkpCharacterProxyCinfo layout");
static_assert(offsetof(hkpCharacterProxyCinfo, velocity) == 0x20, "hkpCharacterProxyCinfo layout");
static_assert(offsetof(hkpCharacterProxyCinfo, dynamicFriction) == 0x30, "hkpCharacterProxyCinfo layout");
static_assert(offsetof(hkpCharacterProxyCinfo, staticFriction) == 0x34, "hkpCharacterProxyCinfo layout");
static_assert(offsetof(hkpCharacterProxyCinfo, keepContactTolerance) == 0x38, "hkpCharacterProxyCinfo layout");
static_assert(offsetof(hkpCharacterProxyCinfo, up) == 0x40, "hkpCharacterProxyCinfo layout");
static_assert(offsetof(hkpCharacterProxyCinfo, extraUpStaticFriction) == 0x50, "hkpCharacterProxyCinfo layout");
static_assert(offsetof(hkpCharacterProxyCinfo, extraDownStaticFriction) == 0x54, "hkpCharacterProxyCinfo layout");
static_assert(offsetof(hkpCharacterProxyCinfo, shapePhantom) == 0x58, "hkpCharacterProxyCinfo layout");
static_assert(offsetof(hkpCharacterProxyCinfo, keepDistance) == 0x60, "hkpCharacterProxyCinfo layout");
static_assert(offsetof(hkpCharacterProxyCinfo, contactAngleSensitivity) == 0x64, "hkpCharacterProxyCinfo layout");
static_assert(offsetof(hkpCharacterProxyCinfo, userPlanes) == 0x68, "hkpCharacterProxyCinfo layout");
static_assert(offsetof(hkpCharacterProxyCinfo, maxCharacterSpeedForSolver) == 0x6C, "hkpCharacterProxyCinfo layout");
static_assert(offsetof(hkpCharacterProxyCinfo, characterStrength) == 0x70, "hkpCharacterProxyCinfo layout");
static_assert(offsetof(hkpCharacterProxyCinfo, characterMass) == 0x74, "hkpCharacterProxyCinfo layout");
static_assert(offsetof(hkpCharacterProxyCinfo, maxSlope) == 0x78, "hkpCharacterProxyCinfo layout");
static_assert(offsetof(hkpCharacterProxyCinfo, penetrationRecoverySpeed) == 0x7C, "hkpCharacterProxyCinfo layout");
static_assert(offsetof(hkpCharacterProxyCinfo, maxCastIterations) == 0x80, "hkpCharacterProxyCinfo layout");
static_assert(offsetof(hkpCharacterProxyCinfo, refreshManifoldInCheckSupport) == 0x84, "hkpCharacterProxyCinfo layout");
