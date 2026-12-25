// ?A0xfa78e63f::GraphPhysicsStepListener -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: bhkIWorldStepListener at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkIWorldStepListener=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkIWorldStepListener.h"

struct _A0xfa78e63f__GraphPhysicsStepListener;

struct _A0xfa78e63f__GraphPhysicsStepListener_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* PhysicsAsyncStepImpl;  // src: LE_MAP
    /* 002 */ void* FinishPhysicsStepImpl;  // src: LE_MAP
};
static_assert(sizeof(_A0xfa78e63f__GraphPhysicsStepListener_vtbl) == 0x18, "_A0xfa78e63f__GraphPhysicsStepListener vtable");

struct _A0xfa78e63f__GraphPhysicsStepListener : public bhkIWorldStepListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xfa78e63f__GraphPhysicsStepListener(); // slot 000
    virtual void PhysicsAsyncStepImpl() override;       // slot 001  retail: sub_140bc9810
    virtual void FinishPhysicsStepImpl() override;      // slot 002  retail: sub_140bc9920

    // flat union member was: const _A0xfa78e63f__GraphPhysicsStepListener_vtbl* vtbl; // classhdr: vtable access

    uint8_t unk08[8];                         // 08  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 2 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    uint8_t unk18[240];                       // 18  std::uint8_t [0xF0]
    void* unk108;                             // 108
    unsigned char _pad_110[0x8];
    uint32_t unk118;                          // 118  std::uint32_t
    unsigned char _pad_11C[0x4];
};

static_assert(sizeof(_A0xfa78e63f__GraphPhysicsStepListener) == 0x120, "_A0xfa78e63f__GraphPhysicsStepListener layout");
static_assert(offsetof(_A0xfa78e63f__GraphPhysicsStepListener, unk08) == 0x08, "_A0xfa78e63f__GraphPhysicsStepListener layout");
static_assert(offsetof(_A0xfa78e63f__GraphPhysicsStepListener, unk10) == 0x10, "_A0xfa78e63f__GraphPhysicsStepListener layout");
static_assert(offsetof(_A0xfa78e63f__GraphPhysicsStepListener, unk18) == 0x18, "_A0xfa78e63f__GraphPhysicsStepListener layout");
static_assert(offsetof(_A0xfa78e63f__GraphPhysicsStepListener, unk108) == 0x108, "_A0xfa78e63f__GraphPhysicsStepListener layout");
static_assert(offsetof(_A0xfa78e63f__GraphPhysicsStepListener, unk118) == 0x118, "_A0xfa78e63f__GraphPhysicsStepListener layout");
