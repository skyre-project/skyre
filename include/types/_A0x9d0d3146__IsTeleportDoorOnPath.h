// ?A0x9d0d3146::IsTeleportDoorOnPath -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: IMovementQueryPathFollowing__INodeVisitor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMovementQueryPathFollowing__INodeVisitor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMovementQueryPathFollowing__INodeVisitor.h"

struct _A0x9d0d3146__IsTeleportDoorOnPath;

struct _A0x9d0d3146__IsTeleportDoorOnPath_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(_A0x9d0d3146__IsTeleportDoorOnPath_vtbl) == 0x10, "_A0x9d0d3146__IsTeleportDoorOnPath vtable");

struct _A0x9d0d3146__IsTeleportDoorOnPath : public IMovementQueryPathFollowing__INodeVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x9d0d3146__IsTeleportDoorOnPath(); // slot 000
    virtual void operator__() override;                 // slot 001  retail: sub_1412302c0

    // flat union member was: const _A0x9d0d3146__IsTeleportDoorOnPath_vtbl* vtbl; // classhdr: vtable access

    void* unk08;                              // 08
    int8_t isDoorOnPath;                      // 10  std::int8_t  // src: GUESS (confidence: high) (result set when a teleport node on the path matches the searched door)
    unsigned char _pad_11[0x7];
};

static_assert(sizeof(_A0x9d0d3146__IsTeleportDoorOnPath) == 0x18, "_A0x9d0d3146__IsTeleportDoorOnPath layout");
static_assert(offsetof(_A0x9d0d3146__IsTeleportDoorOnPath, unk08) == 0x08, "_A0x9d0d3146__IsTeleportDoorOnPath layout");
static_assert(offsetof(_A0x9d0d3146__IsTeleportDoorOnPath, isDoorOnPath) == 0x10, "_A0x9d0d3146__IsTeleportDoorOnPath layout");
