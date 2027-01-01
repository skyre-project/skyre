// bhkVelocityConstraintMotor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkVelocityConstraintMotor.cpp;
// keep it in step with the class file.
// REAL BASES: hkpVelocityConstraintMotor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpVelocityConstraintMotor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkpVelocityConstraintMotor.h"

struct hkpConstraintMotor;
struct bhkVelocityConstraintMotor;

struct bhkVelocityConstraintMotor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkVelocityConstraintMotor* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(bhkVelocityConstraintMotor* self);
    /* 002 */ void (*calcContentStatistics)(bhkVelocityConstraintMotor* self, void* collector, void* class_);
    /* 003 */ hkpConstraintMotor* (*clone)(bhkVelocityConstraintMotor* self);
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
    /* 009 */ void* vf9;
    /* 00A */ void* vfA;
    /* 00B */ void* vfB;
    /* 00C */ void* vfC;
    /* 00D */ void* vfD;
    /* 00E */ void* vfE;
    /* 00F */ void* vfF;
    /* 010 */ void* vf10;
    /* 011 */ void* vf11;
    /* 012 */ void* vf12;
    /* 013 */ void* vf13;
    /* 014 */ void* vf14;
    /* 015 */ void* vf15;
    /* 016 */ void* vf16;
    /* 017 */ void* vf17;
    /* 018 */ void* vf18;
};
static_assert(sizeof(bhkVelocityConstraintMotor_vtbl) == 0xC8, "bhkVelocityConstraintMotor vtable");

struct bhkVelocityConstraintMotor : public hkpVelocityConstraintMotor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkVelocityConstraintMotor();       // slot 000
    virtual void vf4();                                 // slot 004  signature unknown
    virtual void vf5();                                 // slot 005  signature unknown
    virtual void vf6();                                 // slot 006  signature unknown
    virtual void vf7();                                 // slot 007  signature unknown
    virtual void vf8();                                 // slot 008  signature unknown
    virtual void vf9();                                 // slot 009  signature unknown
    virtual void vfA();                                 // slot 00A  signature unknown
    virtual void vfB();                                 // slot 00B  signature unknown
    virtual void vfC();                                 // slot 00C  signature unknown
    virtual void vfD();                                 // slot 00D  signature unknown
    virtual void vfE();                                 // slot 00E  signature unknown
    virtual void vfF();                                 // slot 00F  signature unknown
    virtual void vf10();                                // slot 010  signature unknown
    virtual void vf11();                                // slot 011  signature unknown
    virtual void vf12();                                // slot 012  signature unknown
    virtual void vf13();                                // slot 013  signature unknown
    virtual void vf14();                                // slot 014  signature unknown
    virtual void vf15();                                // slot 015  signature unknown
    virtual void vf16();                                // slot 016  signature unknown
    virtual void vf17();                                // slot 017  signature unknown
    virtual void vf18();                                // slot 018  signature unknown

    // flat union member was: const bhkVelocityConstraintMotor_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) bhkVelocityConstraintMotor* DeletingDtor(unsigned flags /* src: GUESS (medium) */) noexcept;       // sub_1410d0300
    SKD_METHOD bhkVelocityConstraintMotor* Construct_1410d0100(); // sub_1410d0100
};

static_assert(sizeof(bhkVelocityConstraintMotor) == 0x30, "bhkVelocityConstraintMotor layout");
static_assert(offsetof(bhkVelocityConstraintMotor, memSizeAndFlags) == 0x08, "bhkVelocityConstraintMotor layout");
static_assert(offsetof(bhkVelocityConstraintMotor, referenceCount) == 0x0A, "bhkVelocityConstraintMotor layout");
static_assert(offsetof(bhkVelocityConstraintMotor, type) == 0x10, "bhkVelocityConstraintMotor layout");
static_assert(offsetof(bhkVelocityConstraintMotor, minForce) == 0x18, "bhkVelocityConstraintMotor layout");
static_assert(offsetof(bhkVelocityConstraintMotor, maxForce) == 0x1C, "bhkVelocityConstraintMotor layout");
static_assert(offsetof(bhkVelocityConstraintMotor, tau) == 0x20, "bhkVelocityConstraintMotor layout");
static_assert(offsetof(bhkVelocityConstraintMotor, velocityTarget) == 0x24, "bhkVelocityConstraintMotor layout");
static_assert(offsetof(bhkVelocityConstraintMotor, useVelocityTargetFromConstraintTargets) == 0x28, "bhkVelocityConstraintMotor layout");
