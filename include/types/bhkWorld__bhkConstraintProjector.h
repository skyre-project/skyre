// bhkWorld::bhkConstraintProjector -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkWorld/bhkWorld__bhkConstraintProjector.cpp;
// keep it in step with the class file.
// REAL BASES: hkpConstraintListener at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpConstraintListener=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkpConstraintListener.h"

struct bhkWorld__bhkConstraintProjector;

struct hkpConstraintInstance;  // classhdr: method type
struct bhkWorld__bhkConstraintProjector_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
};
static_assert(sizeof(bhkWorld__bhkConstraintProjector_vtbl) == 0x38, "bhkWorld__bhkConstraintProjector vtable");

struct bhkWorld__bhkConstraintProjector : public hkpConstraintListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkWorld__bhkConstraintProjector(); // slot 000
    virtual void constraintViolatedCallback(hkpConstraintInstance* constraint) override; // slot 004  retail: sub_141050610

    // flat union member was: const bhkWorld__bhkConstraintProjector_vtbl* vtbl; // classhdr: vtable access

    uint64_t constraints;                     // 08  std::uint64_t  // src: GUESS (confidence: high) (array of constraint pointers; each violated constraint is added once)
    int32_t constraintCount;                  // 10  std::int32_t  // src: GUESS (confidence: high) (size of the array that violated constraints are searched in and appended to)
    uint32_t constraintCapacityAndFlags;      // 14  std::uint32_t  // src: GUESS (confidence: high) (low 30 bits compared with the count before growing the array)
    uint64_t unk18;                           // 18  src: SHAPE (gap member)
    void* constraintsLock;                    // 20  // src: GUESS (confidence: medium) (recursive lock taken by AddConstraint with the current thread ID)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void AddConstraint(hkpConstraintInstance* constraint /* src: GUESS (medium) */); // sub_141050610
    __declspec(noinline) bhkWorld__bhkConstraintProjector* Destruct_141051510(unsigned int flags /* src: GUESS (medium) */); // sub_141051510
};

static_assert(sizeof(bhkWorld__bhkConstraintProjector) == 0x28, "bhkWorld__bhkConstraintProjector layout");
static_assert(offsetof(bhkWorld__bhkConstraintProjector, constraints) == 0x08, "bhkWorld__bhkConstraintProjector layout");
static_assert(offsetof(bhkWorld__bhkConstraintProjector, constraintCount) == 0x10, "bhkWorld__bhkConstraintProjector layout");
static_assert(offsetof(bhkWorld__bhkConstraintProjector, constraintCapacityAndFlags) == 0x14, "bhkWorld__bhkConstraintProjector layout");
static_assert(offsetof(bhkWorld__bhkConstraintProjector, unk18) == 0x18, "bhkWorld__bhkConstraintProjector layout");
static_assert(offsetof(bhkWorld__bhkConstraintProjector, constraintsLock) == 0x20, "bhkWorld__bhkConstraintProjector layout");
