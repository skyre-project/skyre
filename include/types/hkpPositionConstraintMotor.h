// hkpPositionConstraintMotor -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143264260), bases from its RTTI.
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
struct hkpPositionConstraintMotor;

struct hkpPositionConstraintMotor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpPositionConstraintMotor* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpPositionConstraintMotor* self);
    /* 002 */ void (*calcContentStatistics)(hkpPositionConstraintMotor* self, void* collector, void* class_);
    /* 003 */ hkpConstraintMotor* (*clone)(hkpPositionConstraintMotor* self);
};
static_assert(sizeof(hkpPositionConstraintMotor_vtbl) == 0x20, "hkpPositionConstraintMotor vtable");

struct hkpPositionConstraintMotor : public hkpLimitedForceConstraintMotor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpPositionConstraintMotor();       // slot 000
    virtual hkpConstraintMotor* clone() override;       // slot 003  retail: sub_140b79f00

    // flat union member was: const hkpPositionConstraintMotor_vtbl* vtbl;  // classhdr: vtable access

    float tau;                                // 20
    float damping;                            // 24
    float proportionalRecoveryVelocity;       // 28
    float constantRecoveryVelocity;           // 2C
};

static_assert(sizeof(hkpPositionConstraintMotor) == 0x30, "hkpPositionConstraintMotor layout");
static_assert(offsetof(hkpPositionConstraintMotor, memSizeAndFlags) == 0x08, "hkpPositionConstraintMotor layout");
static_assert(offsetof(hkpPositionConstraintMotor, referenceCount) == 0x0A, "hkpPositionConstraintMotor layout");
static_assert(offsetof(hkpPositionConstraintMotor, type) == 0x10, "hkpPositionConstraintMotor layout");
static_assert(offsetof(hkpPositionConstraintMotor, minForce) == 0x18, "hkpPositionConstraintMotor layout");
static_assert(offsetof(hkpPositionConstraintMotor, maxForce) == 0x1C, "hkpPositionConstraintMotor layout");
static_assert(offsetof(hkpPositionConstraintMotor, tau) == 0x20, "hkpPositionConstraintMotor layout");
static_assert(offsetof(hkpPositionConstraintMotor, damping) == 0x24, "hkpPositionConstraintMotor layout");
static_assert(offsetof(hkpPositionConstraintMotor, proportionalRecoveryVelocity) == 0x28, "hkpPositionConstraintMotor layout");
static_assert(offsetof(hkpPositionConstraintMotor, constantRecoveryVelocity) == 0x2C, "hkpPositionConstraintMotor layout");
