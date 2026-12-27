// VisitReturnData -- layout inferred: the class TEMPLATE VisitReturnData<...>, 3
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/VisitReturnData.cpp;
// keep it in step with the class file.
// REAL BASES: WeightedModifierVisitor (the family header of WeightedModifierVisitor<...>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at WeightedModifierVisitor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/WeightedModifierVisitor.h"

struct VisitReturnData;

struct Struct_141227190;  // classhdr: method type
struct Struct_141227280;  // classhdr: method type
struct VisitReturnData_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetFirst;  // src: LE_MAP
    /* 002 */ void* GetNext;  // src: LE_MAP
};
static_assert(sizeof(VisitReturnData_vtbl) == 0x18, "VisitReturnData vtable");

struct VisitReturnData : public WeightedModifierVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~VisitReturnData();                  // slot 000

    // flat union member was: const VisitReturnData_vtbl* vtbl;             // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD VisitReturnData* DeletingDtor_BSTSmartPointer(unsigned int flags /* src: GUESS (medium) */); // sub_141226b50
    SKD_METHOD VisitReturnData* DeletingDtor_MovementVector(unsigned int flags /* src: GUESS (medium) */); // sub_141226b80
    SKD_METHOD VisitReturnData* DeletingDtor_NiPoint3(unsigned int flags /* src: GUESS (medium) */); // sub_141226bb0
    SKD_METHOD bool GetFirst(Struct_141227190* out /* src: GUESS (medium) */); // sub_141227190
    SKD_METHOD unsigned int GetFirst_MovementVector(unsigned* out /* src: GUESS (medium) */); // sub_141227200
    SKD_METHOD unsigned int GetFirst_NiPoint3(unsigned* out /* src: GUESS (medium) */); // sub_141227240
    SKD_METHOD unsigned int GetNext(Struct_141227280* out /* src: GUESS (low) */); // sub_141227280
    SKD_METHOD unsigned int GetNext_MovementVector(unsigned* outElement /* src: GUESS (medium) */); // sub_141227300
    SKD_METHOD unsigned int GetNext_NiPoint3(unsigned* outData /* src: GUESS (medium) */); // sub_141227360
};

static_assert(sizeof(VisitReturnData) == 0x8, "VisitReturnData layout");
