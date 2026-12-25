// hkpVelocityConstraintMotor -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143264360), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpLimitedForceConstraintMotor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpLimitedForceConstraintMotor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpLimitedForceConstraintMotor.h"

struct hkpConstraintMotor;
struct hkpVelocityConstraintMotor;

struct hkpVelocityConstraintMotor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpVelocityConstraintMotor* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpVelocityConstraintMotor* self);
    /* 002 */ void (*calcContentStatistics)(hkpVelocityConstraintMotor* self, void* collector, void* class_);
    /* 003 */ hkpConstraintMotor* (*clone)(hkpVelocityConstraintMotor* self);
};
static_assert(sizeof(hkpVelocityConstraintMotor_vtbl) == 0x20, "hkpVelocityConstraintMotor vtable");

struct hkpVelocityConstraintMotor : public hkpLimitedForceConstraintMotor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpVelocityConstraintMotor();       // slot 000
    virtual hkpConstraintMotor* clone() override;       // slot 003  retail: sub_140b7a090

    // flat union member was: const hkpVelocityConstraintMotor_vtbl* vtbl;  // classhdr: vtable access

    float tau;                                // 20
    float velocityTarget;                     // 24
    bool useVelocityTargetFromConstraintTargets; // 28
    unsigned char _pad_29[0x7];
};

static_assert(sizeof(hkpVelocityConstraintMotor) == 0x30, "hkpVelocityConstraintMotor layout");
static_assert(offsetof(hkpVelocityConstraintMotor, memSizeAndFlags) == 0x08, "hkpVelocityConstraintMotor layout");
static_assert(offsetof(hkpVelocityConstraintMotor, referenceCount) == 0x0A, "hkpVelocityConstraintMotor layout");
static_assert(offsetof(hkpVelocityConstraintMotor, type) == 0x10, "hkpVelocityConstraintMotor layout");
static_assert(offsetof(hkpVelocityConstraintMotor, minForce) == 0x18, "hkpVelocityConstraintMotor layout");
static_assert(offsetof(hkpVelocityConstraintMotor, maxForce) == 0x1C, "hkpVelocityConstraintMotor layout");
static_assert(offsetof(hkpVelocityConstraintMotor, tau) == 0x20, "hkpVelocityConstraintMotor layout");
static_assert(offsetof(hkpVelocityConstraintMotor, velocityTarget) == 0x24, "hkpVelocityConstraintMotor layout");
static_assert(offsetof(hkpVelocityConstraintMotor, useVelocityTargetFromConstraintTargets) == 0x28, "hkpVelocityConstraintMotor layout");
