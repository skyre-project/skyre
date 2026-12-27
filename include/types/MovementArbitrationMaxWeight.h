// MovementArbitrationMaxWeight -- layout inferred: the class TEMPLATE MovementArbitrationMaxWeight<...>, 2
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementArbitrationMaxWeight.cpp;
// keep it in step with the class file.
// REAL BASES: MovementArbitrationScheme (the family header of MovementArbitrationScheme<...>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MovementArbitrationScheme=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MovementArbitrationScheme.h"

struct MovementArbitrationMaxWeight;

struct VisitReturnData;  // classhdr: method type
struct MovementArbitrationMaxWeight_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Arbitrate;  // src: LE_MAP
};
static_assert(sizeof(MovementArbitrationMaxWeight_vtbl) == 0x10, "MovementArbitrationMaxWeight vtable");

struct MovementArbitrationMaxWeight : public MovementArbitrationScheme {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementArbitrationMaxWeight();     // slot 000

    // flat union member was: const MovementArbitrationMaxWeight_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementArbitrationMaxWeight* DeletingDtor_BSTSmartPointer(unsigned int flags /* src: GUESS (low) */); // sub_1411fda90
    SKD_METHOD MovementArbitrationMaxWeight* DeletingDtor_NiPoint3(unsigned int flags /* src: GUESS (medium) */); // sub_1411fdac0
    SKD_METHOD bool Arbitrate(VisitReturnData* visitor /* src: GUESS (medium) */, long long* outRef /* src: GUESS (medium) */);     // sub_1411fdd50
    SKD_METHOD bool Arbitrate(void** sampler /* src: GUESS (medium) */, float* outTrail /* src: GUESS (medium) */);     // sub_1411fdea0
};

static_assert(sizeof(MovementArbitrationMaxWeight) == 0x10, "MovementArbitrationMaxWeight layout");
// inherit.py: sizeof was 0x8, the known prefix; the declared bases end at 0x10
