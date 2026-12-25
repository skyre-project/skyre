// IMovementQueryPathFollowing::INodeVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementQueryPathFollowing__INodeVisitor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IMovementQueryPathFollowing__INodeVisitor;

struct IMovementQueryPathFollowing__INodeVisitor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(IMovementQueryPathFollowing__INodeVisitor_vtbl) == 0x10, "IMovementQueryPathFollowing__INodeVisitor vtable");

struct IMovementQueryPathFollowing__INodeVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementQueryPathFollowing__INodeVisitor(); // slot 000
    virtual void operator__();                          // slot 001  signature unknown

    // flat union member was: const IMovementQueryPathFollowing__INodeVisitor_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementQueryPathFollowing__INodeVisitor* Destruct_1411d2d50(char flags /* src: GUESS (medium) */); // sub_1411d2d50
};

static_assert(sizeof(IMovementQueryPathFollowing__INodeVisitor) == 0x8, "IMovementQueryPathFollowing__INodeVisitor layout");
