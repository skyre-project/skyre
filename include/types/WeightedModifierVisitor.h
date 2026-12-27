// WeightedModifierVisitor -- layout inferred: the class TEMPLATE WeightedModifierVisitor<...>, 3
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/WeightedModifierVisitor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct WeightedModifierVisitor;

struct WeightedModifierVisitor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetFirst;  // src: LE_MAP
    /* 002 */ void* GetNext;  // src: LE_MAP
};
static_assert(sizeof(WeightedModifierVisitor_vtbl) == 0x18, "WeightedModifierVisitor vtable");

struct WeightedModifierVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~WeightedModifierVisitor();          // slot 000
    virtual void GetFirst();                            // slot 001  signature unknown
    virtual void GetNext();                             // slot 002  signature unknown

    // flat union member was: const WeightedModifierVisitor_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD WeightedModifierVisitor* DeletingDtor_BSTSmartPointer(unsigned int flags /* src: GUESS (medium) */); // sub_141226be0
    SKD_METHOD WeightedModifierVisitor* DeletingDtor_MovementVector(unsigned int flags /* src: GUESS (low) */); // sub_141226c10
    SKD_METHOD WeightedModifierVisitor* DeletingDtor_NiPoint3(unsigned int flags /* src: GUESS (high) */); // sub_141226c40
};

static_assert(sizeof(WeightedModifierVisitor) == 0x8, "WeightedModifierVisitor layout");
