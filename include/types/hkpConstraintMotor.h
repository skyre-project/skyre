// hkpConstraintMotor -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432643e0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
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
#include "types/_hk.h"
#include "types/hkReferencedObject.h"

struct hkpConstraintMotor;

struct hkpConstraintMotor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpConstraintMotor* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpConstraintMotor* self);
    /* 002 */ void (*calcContentStatistics)(hkpConstraintMotor* self, void* collector, void* class_);
    /* 003 */ hkpConstraintMotor* (*clone)(hkpConstraintMotor* self);
};
static_assert(sizeof(hkpConstraintMotor_vtbl) == 0x20, "hkpConstraintMotor vtable");

struct hkpConstraintMotor : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpConstraintMotor();               // slot 000
    virtual hkpConstraintMotor* clone();                // slot 003

    // flat union member was: const hkpConstraintMotor_vtbl* vtbl;          // classhdr: vtable access

    int8_t type;                              // 10
    unsigned char _pad_11[0x7];
};

static_assert(sizeof(hkpConstraintMotor) == 0x18, "hkpConstraintMotor layout");
static_assert(offsetof(hkpConstraintMotor, memSizeAndFlags) == 0x08, "hkpConstraintMotor layout");
static_assert(offsetof(hkpConstraintMotor, referenceCount) == 0x0A, "hkpConstraintMotor layout");
static_assert(offsetof(hkpConstraintMotor, type) == 0x10, "hkpConstraintMotor layout");
