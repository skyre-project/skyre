// GASFnCall -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a23588: stored by GASFnCall::~GASFnCall (constructor / destructor of that class by matching code) and by no unrelated class; 2 slots, as many as the library's GASFnCall table;
// fields as its 2-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASEnvironment;
struct GASObjectInterface;
struct GASValue;
struct GASFnCall;

struct GASFnCall_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(GASFnCall_vtbl) == 0x10, "GASFnCall vtable");

struct GASFnCall {
    union {
    void* __vftable;                          // 00
    const GASFnCall_vtbl* vtbl;
    };
    GASValue* Result;                         // 08  // src: SCALEFORM_SDK (type)
    GASObjectInterface* ThisPtr;              // 10  // src: SCALEFORM_SDK (type)
    void* ThisFunctionRef_Function;           // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    void* ThisFunctionRef_LocalFrame;         // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    char ThisFunctionRef_Flags;               // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    unsigned char _pad_29[0x7];
    GASEnvironment* Env;                      // 30  // src: SCALEFORM_SDK (type)
    int32_t NArgs;                            // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
    int32_t FirstArgBottomIndex;              // 3C  // src: SCALEFORM_SDK +0x3C (old: unk3C)
};

static_assert(sizeof(GASFnCall) == 0x40, "GASFnCall layout");
static_assert(offsetof(GASFnCall, __vftable) == 0x00, "GASFnCall layout");
static_assert(offsetof(GASFnCall, Result) == 0x08, "GASFnCall layout");
static_assert(offsetof(GASFnCall, ThisPtr) == 0x10, "GASFnCall layout");
static_assert(offsetof(GASFnCall, ThisFunctionRef_Function) == 0x18, "GASFnCall layout");
static_assert(offsetof(GASFnCall, ThisFunctionRef_LocalFrame) == 0x20, "GASFnCall layout");
static_assert(offsetof(GASFnCall, ThisFunctionRef_Flags) == 0x28, "GASFnCall layout");
static_assert(offsetof(GASFnCall, Env) == 0x30, "GASFnCall layout");
static_assert(offsetof(GASFnCall, NArgs) == 0x38, "GASFnCall layout");
static_assert(offsetof(GASFnCall, FirstArgBottomIndex) == 0x3C, "GASFnCall layout");
