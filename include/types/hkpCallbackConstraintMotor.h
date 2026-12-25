// hkpCallbackConstraintMotor -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432641e0), bases from its RTTI.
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
struct hkpCallbackConstraintMotor;

struct hkpCallbackConstraintMotor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpCallbackConstraintMotor* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpCallbackConstraintMotor* self);
    /* 002 */ void (*calcContentStatistics)(hkpCallbackConstraintMotor* self, void* collector, void* class_);
    /* 003 */ hkpConstraintMotor* (*clone)(hkpCallbackConstraintMotor* self);
};
static_assert(sizeof(hkpCallbackConstraintMotor_vtbl) == 0x20, "hkpCallbackConstraintMotor vtable");

struct hkpCallbackConstraintMotor : public hkpLimitedForceConstraintMotor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpCallbackConstraintMotor();       // slot 000
    virtual hkpConstraintMotor* clone() override;       // slot 003  retail: sub_140b79e20

    // flat union member was: const hkpCallbackConstraintMotor_vtbl* vtbl;  // classhdr: vtable access

    void* callbackFunc;                       // 20
    uint32_t callbackType;                    // 28
    unsigned char _pad_2C[0x4];
    uint64_t userData0;                       // 30
    uint64_t userData1;                       // 38
    uint64_t userData2;                       // 40
};

static_assert(sizeof(hkpCallbackConstraintMotor) == 0x48, "hkpCallbackConstraintMotor layout");
static_assert(offsetof(hkpCallbackConstraintMotor, memSizeAndFlags) == 0x08, "hkpCallbackConstraintMotor layout");
static_assert(offsetof(hkpCallbackConstraintMotor, referenceCount) == 0x0A, "hkpCallbackConstraintMotor layout");
static_assert(offsetof(hkpCallbackConstraintMotor, type) == 0x10, "hkpCallbackConstraintMotor layout");
static_assert(offsetof(hkpCallbackConstraintMotor, minForce) == 0x18, "hkpCallbackConstraintMotor layout");
static_assert(offsetof(hkpCallbackConstraintMotor, maxForce) == 0x1C, "hkpCallbackConstraintMotor layout");
static_assert(offsetof(hkpCallbackConstraintMotor, callbackFunc) == 0x20, "hkpCallbackConstraintMotor layout");
static_assert(offsetof(hkpCallbackConstraintMotor, callbackType) == 0x28, "hkpCallbackConstraintMotor layout");
static_assert(offsetof(hkpCallbackConstraintMotor, userData0) == 0x30, "hkpCallbackConstraintMotor layout");
static_assert(offsetof(hkpCallbackConstraintMotor, userData1) == 0x38, "hkpCallbackConstraintMotor layout");
static_assert(offsetof(hkpCallbackConstraintMotor, userData2) == 0x40, "hkpCallbackConstraintMotor layout");
