// MovementArbitrationVectorAdd -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementArbitrationVectorAdd.cpp;
// keep it in step with the class file.
// REAL BASES: MovementArbitrationScheme (the family header of MovementArbitrationScheme<MovementVector>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementArbitrationScheme=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementArbitrationScheme.h"

struct MovementArbitrationVectorAdd;

struct VisitReturnData;  // classhdr: method type
struct Struct_1412509b0;  // classhdr: method type
struct MovementArbitrationVectorAdd_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Arbitrate;  // src: LE_MAP
};
static_assert(sizeof(MovementArbitrationVectorAdd_vtbl) == 0x10, "MovementArbitrationVectorAdd vtable");

struct MovementArbitrationVectorAdd : public MovementArbitrationScheme {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementArbitrationVectorAdd();     // slot 000
    virtual void Arbitrate() override;                  // slot 001  retail: sub_1412509b0

    // flat union member was: const MovementArbitrationVectorAdd_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char Arbitrate(VisitReturnData* arVisitor /* name src: FO4_PDB */, Struct_1412509b0* arRetValue /* name src: FO4_PDB */);             // sub_1412509b0
    SKD_METHOD MovementArbitrationVectorAdd* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_141250bc0
};

static_assert(sizeof(MovementArbitrationVectorAdd) == 0x10, "MovementArbitrationVectorAdd layout");
static_assert(offsetof(MovementArbitrationVectorAdd, _refCount) == 0x08, "MovementArbitrationVectorAdd layout");
