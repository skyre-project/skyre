// hkpSpringDamperConstraintMotor -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432642e0), bases from its RTTI.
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
struct hkpSpringDamperConstraintMotor;

struct hkpSpringDamperConstraintMotor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpSpringDamperConstraintMotor* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpSpringDamperConstraintMotor* self);
    /* 002 */ void (*calcContentStatistics)(hkpSpringDamperConstraintMotor* self, void* collector, void* class_);
    /* 003 */ hkpConstraintMotor* (*clone)(hkpSpringDamperConstraintMotor* self);
};
static_assert(sizeof(hkpSpringDamperConstraintMotor_vtbl) == 0x20, "hkpSpringDamperConstraintMotor vtable");

struct hkpSpringDamperConstraintMotor : public hkpLimitedForceConstraintMotor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpSpringDamperConstraintMotor();   // slot 000
    virtual hkpConstraintMotor* clone() override;       // slot 003  retail: sub_140b7a010

    // flat union member was: const hkpSpringDamperConstraintMotor_vtbl* vtbl; // classhdr: vtable access

    float springConstant;                     // 20
    float springDamping;                      // 24

    // ---- class methods ----
    SKD_METHOD void* Construct_140b79f80();             // sub_140b79f80
};

static_assert(sizeof(hkpSpringDamperConstraintMotor) == 0x28, "hkpSpringDamperConstraintMotor layout");
static_assert(offsetof(hkpSpringDamperConstraintMotor, memSizeAndFlags) == 0x08, "hkpSpringDamperConstraintMotor layout");
static_assert(offsetof(hkpSpringDamperConstraintMotor, referenceCount) == 0x0A, "hkpSpringDamperConstraintMotor layout");
static_assert(offsetof(hkpSpringDamperConstraintMotor, type) == 0x10, "hkpSpringDamperConstraintMotor layout");
static_assert(offsetof(hkpSpringDamperConstraintMotor, minForce) == 0x18, "hkpSpringDamperConstraintMotor layout");
static_assert(offsetof(hkpSpringDamperConstraintMotor, maxForce) == 0x1C, "hkpSpringDamperConstraintMotor layout");
static_assert(offsetof(hkpSpringDamperConstraintMotor, springConstant) == 0x20, "hkpSpringDamperConstraintMotor layout");
static_assert(offsetof(hkpSpringDamperConstraintMotor, springDamping) == 0x24, "hkpSpringDamperConstraintMotor layout");
