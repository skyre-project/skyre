// MovementArbitrationScheme -- layout inferred: the class TEMPLATE MovementArbitrationScheme<...>, 4
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementArbitrationScheme.cpp;
// keep it in step with the class file.
// REAL BASES: BSIntrusiveRefCounted at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSIntrusiveRefCounted=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSIntrusiveRefCounted.h"

struct MovementArbitrationScheme;

struct MovementArbitrationScheme_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Arbitrate;  // src: LE_MAP
};
static_assert(sizeof(MovementArbitrationScheme_vtbl) == 0x10, "MovementArbitrationScheme vtable");

struct MovementArbitrationScheme : public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementArbitrationScheme();        // slot 000
    virtual void Arbitrate();                           // slot 001  signature unknown

    // flat union member was: const MovementArbitrationScheme_vtbl* vtbl;   // classhdr: vtable access

    unsigned char _pad_C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementArbitrationScheme* DeletingDtor_float(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_1411fdaf0
    SKD_METHOD MovementArbitrationScheme* DeletingDtor_BSTSmartPointer(unsigned int flags /* src: GUESS (high) */); // sub_1411fdb20
    SKD_METHOD MovementArbitrationScheme* DeletingDtor_NiPoint3(unsigned int flags /* src: GUESS (high) */); // sub_1411fdb50
    SKD_METHOD MovementArbitrationScheme* DeletingDtor_MovementVector(unsigned int flags /* src: GUESS (high) (bit 0 gates the delete call) */); // sub_141250b90
};

static_assert(sizeof(MovementArbitrationScheme) == 0x10, "MovementArbitrationScheme layout");
static_assert(offsetof(MovementArbitrationScheme, _refCount) == 0x08, "MovementArbitrationScheme layout");
