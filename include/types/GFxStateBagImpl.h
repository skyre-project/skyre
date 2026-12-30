// GFxStateBagImpl -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2aa78: 2 of 5 slots are functions the Scaleform code matches (matched by code and call graph) to GFxStateBagImpl's vftable slots (??_7GFxStateBagImpl@@6BGFxStateBag@@@), 2 of them GFxStateBagImpl's own methods, 0 conflicts;
// fields as its 5-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxStateBagImpl;

struct GFxStateBagImpl_vtbl {
    /* 000 */ void* GetStateBagImpl;  // src: SCALEFORM_SDK
    /* 001 */ void* __vecDelDtor;  // src: SCALEFORM_SDK
    /* 002 */ void* SetState;  // src: SCALEFORM_SDK
    /* 003 */ void* GetStateAddRef;  // src: SCALEFORM_SDK
    /* 004 */ void* GetStatesAddRef;  // src: SCALEFORM_SDK
};
static_assert(sizeof(GFxStateBagImpl_vtbl) == 0x28, "GFxStateBagImpl vtable");

struct GFxStateBagImpl {
    union {
    void* __vftable;                          // 00
    const GFxStateBagImpl_vtbl* vtbl;
    };
    uint32_t unk08;                           // 08
    unsigned char _pad_C[0x4];
    void* unk10;                              // 10
    uint64_t unk18;                           // 18
    uint64_t unk20;                           // 20
    void* sharedStates;                       // 28  // src: GUESS (confidence: medium) (shared state object taken from the level zero movie definition)
    void* unk30;                              // 30
    unsigned char unk38[0x8];                 // 38
};

static_assert(sizeof(GFxStateBagImpl) == 0x40, "GFxStateBagImpl layout");
static_assert(offsetof(GFxStateBagImpl, __vftable) == 0x00, "GFxStateBagImpl layout");
static_assert(offsetof(GFxStateBagImpl, unk10) == 0x10, "GFxStateBagImpl layout");
static_assert(offsetof(GFxStateBagImpl, unk18) == 0x18, "GFxStateBagImpl layout");
static_assert(offsetof(GFxStateBagImpl, unk20) == 0x20, "GFxStateBagImpl layout");
static_assert(offsetof(GFxStateBagImpl, unk08) == 0x08, "GFxStateBagImpl layout");
static_assert(offsetof(GFxStateBagImpl, sharedStates) == 0x28, "GFxStateBagImpl layout");
static_assert(offsetof(GFxStateBagImpl, unk30) == 0x30, "GFxStateBagImpl layout");
static_assert(offsetof(GFxStateBagImpl, unk38) == 0x38, "GFxStateBagImpl layout");
