// ?A0x9d0d3146::SkipJumpNode -- layout inferred: bases from the exe's RTTI, fields from how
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

struct _A0x9d0d3146__SkipJumpNode;

struct _A0x9d0d3146__SkipJumpNode_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(_A0x9d0d3146__SkipJumpNode_vtbl) == 0x10, "_A0x9d0d3146__SkipJumpNode vtable");

struct _A0x9d0d3146__SkipJumpNode : public IMovementQueryPathFollowing__INodeVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x9d0d3146__SkipJumpNode();       // slot 000
    virtual void operator__() override;                 // slot 001  retail: sub_141230310

    // flat union member was: const _A0x9d0d3146__SkipJumpNode_vtbl* vtbl;  // classhdr: vtable access

    float unk08;                              // 08
    unsigned char _pad_C[0x4];
    void* unk10;                              // 10
    void* unk18;                              // 18
    uint8_t unk20;                            // 20  std::uint8_t
    unsigned char _pad_21[0x7];
};

static_assert(sizeof(_A0x9d0d3146__SkipJumpNode) == 0x28, "_A0x9d0d3146__SkipJumpNode layout");
static_assert(offsetof(_A0x9d0d3146__SkipJumpNode, unk08) == 0x08, "_A0x9d0d3146__SkipJumpNode layout");
static_assert(offsetof(_A0x9d0d3146__SkipJumpNode, unk10) == 0x10, "_A0x9d0d3146__SkipJumpNode layout");
static_assert(offsetof(_A0x9d0d3146__SkipJumpNode, unk18) == 0x18, "_A0x9d0d3146__SkipJumpNode layout");
static_assert(offsetof(_A0x9d0d3146__SkipJumpNode, unk20) == 0x20, "_A0x9d0d3146__SkipJumpNode layout");
