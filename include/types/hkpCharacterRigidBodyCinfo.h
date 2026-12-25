// hkpCharacterRigidBodyCinfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143265910), bases from its RTTI.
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

struct hkpShape;
struct hkpCharacterRigidBodyCinfo;

struct hkpCharacterRigidBodyCinfo_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpCharacterRigidBodyCinfo* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpCharacterRigidBodyCinfo* self);
    /* 002 */ void (*calcContentStatistics)(hkpCharacterRigidBodyCinfo* self, void* collector, void* class_);
};
static_assert(sizeof(hkpCharacterRigidBodyCinfo_vtbl) == 0x18, "hkpCharacterRigidBodyCinfo vtable");

struct hkpCharacterRigidBodyCinfo : public hkpCharacterControllerCinfo {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpCharacterRigidBodyCinfo();       // slot 000

    // flat union member was: const hkpCharacterRigidBodyCinfo_vtbl* vtbl;  // classhdr: vtable access

    uint32_t collisionFilterInfo;             // 10
    unsigned char _pad_14[0x4];
    hkpShape* shape;                          // 18
    clib::hkVector4f position;                // 20
    clib::hkQuaternionf rotation;             // 30
    float mass;                               // 40
    float friction;                           // 44
    float maxLinearVelocity;                  // 48
    float allowedPenetrationDepth;            // 4C
    clib::hkVector4f up;                      // 50
    float maxSlope;                           // 60
    float maxForce;                           // 64
    float unweldingHeightOffsetFactor;        // 68
    float maxSpeedForSimplexSolver;           // 6C
    float supportDistance;                    // 70
    float hardSupportDistance;                // 74
    int32_t vdbColor;                         // 78
    unsigned char _pad_7C[0x4];
};

static_assert(sizeof(hkpCharacterRigidBodyCinfo) == 0x80, "hkpCharacterRigidBodyCinfo layout");
static_assert(offsetof(hkpCharacterRigidBodyCinfo, memSizeAndFlags) == 0x08, "hkpCharacterRigidBodyCinfo layout");
static_assert(offsetof(hkpCharacterRigidBodyCinfo, referenceCount) == 0x0A, "hkpCharacterRigidBodyCinfo layout");
static_assert(offsetof(hkpCharacterRigidBodyCinfo, collisionFilterInfo) == 0x10, "hkpCharacterRigidBodyCinfo layout");
static_assert(offsetof(hkpCharacterRigidBodyCinfo, shape) == 0x18, "hkpCharacterRigidBodyCinfo layout");
static_assert(offsetof(hkpCharacterRigidBodyCinfo, position) == 0x20, "hkpCharacterRigidBodyCinfo layout");
static_assert(offsetof(hkpCharacterRigidBodyCinfo, rotation) == 0x30, "hkpCharacterRigidBodyCinfo layout");
static_assert(offsetof(hkpCharacterRigidBodyCinfo, mass) == 0x40, "hkpCharacterRigidBodyCinfo layout");
static_assert(offsetof(hkpCharacterRigidBodyCinfo, friction) == 0x44, "hkpCharacterRigidBodyCinfo layout");
static_assert(offsetof(hkpCharacterRigidBodyCinfo, maxLinearVelocity) == 0x48, "hkpCharacterRigidBodyCinfo layout");
static_assert(offsetof(hkpCharacterRigidBodyCinfo, allowedPenetrationDepth) == 0x4C, "hkpCharacterRigidBodyCinfo layout");
static_assert(offsetof(hkpCharacterRigidBodyCinfo, up) == 0x50, "hkpCharacterRigidBodyCinfo layout");
static_assert(offsetof(hkpCharacterRigidBodyCinfo, maxSlope) == 0x60, "hkpCharacterRigidBodyCinfo layout");
static_assert(offsetof(hkpCharacterRigidBodyCinfo, maxForce) == 0x64, "hkpCharacterRigidBodyCinfo layout");
static_assert(offsetof(hkpCharacterRigidBodyCinfo, unweldingHeightOffsetFactor) == 0x68, "hkpCharacterRigidBodyCinfo layout");
static_assert(offsetof(hkpCharacterRigidBodyCinfo, maxSpeedForSimplexSolver) == 0x6C, "hkpCharacterRigidBodyCinfo layout");
static_assert(offsetof(hkpCharacterRigidBodyCinfo, supportDistance) == 0x70, "hkpCharacterRigidBodyCinfo layout");
static_assert(offsetof(hkpCharacterRigidBodyCinfo, hardSupportDistance) == 0x74, "hkpCharacterRigidBodyCinfo layout");
static_assert(offsetof(hkpCharacterRigidBodyCinfo, vdbColor) == 0x78, "hkpCharacterRigidBodyCinfo layout");
