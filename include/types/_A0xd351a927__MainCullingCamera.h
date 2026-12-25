// ?A0xd351a927::MainCullingCamera -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BSTreeManager__IQueryCullingCamera at 00, BSTSingletonSDM (the family header of BSTSingletonSDM<`anonymous namespace'::MainCullingCamera,BSTSingletonSDMOpStaticBuffer>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTreeManager__IQueryCullingCamera=0, BSTSingletonSDM=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTreeManager__IQueryCullingCamera.h"
#include "types/BSTSingletonSDM.h"

struct NiCamera;
struct _A0xd351a927__MainCullingCamera;

struct _A0xd351a927__MainCullingCamera_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0xd351a927__MainCullingCamera* self, unsigned int flags);
    /* 001 */ NiCamera* (*GetCamera)(_A0xd351a927__MainCullingCamera* self);
};
static_assert(sizeof(_A0xd351a927__MainCullingCamera_vtbl) == 0x10, "_A0xd351a927__MainCullingCamera vtable");

struct _A0xd351a927__MainCullingCamera : public BSTreeManager__IQueryCullingCamera, public BSTSingletonSDM {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xd351a927__MainCullingCamera();  // slot 000
    virtual NiCamera* GetCamera() override;             // slot 001  retail: sub_1406629e0

    // flat union member was: const _A0xd351a927__MainCullingCamera_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0xd351a927__MainCullingCamera) == 0x8, "_A0xd351a927__MainCullingCamera layout");
