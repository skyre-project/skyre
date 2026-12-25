// hkpCharacterRigidBody -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkReferencedObject.h"

struct hkpCharacterRigidBodyListener;
struct hkpRigidBody;
struct hkpCharacterRigidBody;

struct hkpCharacterRigidBody_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpCharacterRigidBody* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpCharacterRigidBody* self);
    /* 002 */ void (*calcContentStatistics)(hkpCharacterRigidBody* self, void* collector, void* class_);
    /* 003 */ void (*CheckSupport)(hkpCharacterRigidBody* self, void* stepInfo, void* ground);
    /* 004 */ void* GetSupportInfo;
    /* 005 */ void (*GetGround)(hkpCharacterRigidBody* self, void* supportInfo, bool useDynamicBodyVelocities, void* ground);
};
static_assert(sizeof(hkpCharacterRigidBody_vtbl) == 0x30, "hkpCharacterRigidBody vtable");

struct hkpCharacterRigidBody : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpCharacterRigidBody();            // slot 000
    virtual void CheckSupport(void* stepInfo, void* ground); // slot 003
    virtual void GetSupportInfo();                      // slot 004  signature unknown
    virtual void GetGround(void* supportInfo, bool useDynamicBodyVelocities, void* ground); // slot 005

    // flat union member was: const hkpCharacterRigidBody_vtbl* vtbl;       // classhdr: vtable access

    void* __vftable_hkpEntityListener_;       // 10
    void* __vftable_hkpWorldPostSimulationListener_; // 18
    hkpRigidBody* character;                  // 20
    hkpCharacterRigidBodyListener* listener;  // 28
    unsigned char up[0x10];                            // 30  hkVector4
    float unweldingHeightOffsetFactor;        // 40
    float maxSlopeCosine;                     // 44
    float maxSpeedForSimplexSolver;           // 48
    float supportDistance;                    // 4C
    float hardSupportDistance;                // 50
    unsigned char _pad_54[0xC];
    unsigned char acceleration[0x10];                  // 60  hkVector4
    float maxForce;                           // 70
    unsigned char _pad_74[0x4];
    clib::hkArray verticalContactPoints;      // 78  hkArray<VertPointInfo>
    unsigned char _pad_88[0x8];
};

static_assert(sizeof(hkpCharacterRigidBody) == 0x90, "hkpCharacterRigidBody layout");
static_assert(offsetof(hkpCharacterRigidBody, memSizeAndFlags) == 0x08, "hkpCharacterRigidBody layout");
static_assert(offsetof(hkpCharacterRigidBody, referenceCount) == 0x0A, "hkpCharacterRigidBody layout");
static_assert(offsetof(hkpCharacterRigidBody, __vftable_hkpEntityListener_) == 0x10, "hkpCharacterRigidBody layout");
static_assert(offsetof(hkpCharacterRigidBody, __vftable_hkpWorldPostSimulationListener_) == 0x18, "hkpCharacterRigidBody layout");
static_assert(offsetof(hkpCharacterRigidBody, character) == 0x20, "hkpCharacterRigidBody layout");
static_assert(offsetof(hkpCharacterRigidBody, listener) == 0x28, "hkpCharacterRigidBody layout");
static_assert(offsetof(hkpCharacterRigidBody, up) == 0x30, "hkpCharacterRigidBody layout");
static_assert(offsetof(hkpCharacterRigidBody, unweldingHeightOffsetFactor) == 0x40, "hkpCharacterRigidBody layout");
static_assert(offsetof(hkpCharacterRigidBody, maxSlopeCosine) == 0x44, "hkpCharacterRigidBody layout");
static_assert(offsetof(hkpCharacterRigidBody, maxSpeedForSimplexSolver) == 0x48, "hkpCharacterRigidBody layout");
static_assert(offsetof(hkpCharacterRigidBody, supportDistance) == 0x4C, "hkpCharacterRigidBody layout");
static_assert(offsetof(hkpCharacterRigidBody, hardSupportDistance) == 0x50, "hkpCharacterRigidBody layout");
static_assert(offsetof(hkpCharacterRigidBody, acceleration) == 0x60, "hkpCharacterRigidBody layout");
static_assert(offsetof(hkpCharacterRigidBody, maxForce) == 0x70, "hkpCharacterRigidBody layout");
static_assert(offsetof(hkpCharacterRigidBody, verticalContactPoints) == 0x78, "hkpCharacterRigidBody layout");
