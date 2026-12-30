// GASArrayCtorFunction -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2c950: 2 of 17 slots are functions the Scaleform code matches (matched by code and call graph) to GASArrayCtorFunction's vftable slots (??_7GASArrayCtorFunction@@6B?$GASRefCountBase@VGASObject@@@@), 1 of them GASArrayCtorFunction's own methods, 0 conflicts;
// fields as its 17-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASArrayCtorFunction;

struct GASArrayCtorFunction_vtbl {
    /* 000 */ void* ExecuteForEachChild_GC;  // src: SCALEFORM_SDK
    /* 001 */ void* Finalize_GC;  // src: SCALEFORM_SDK
    /* 002 */ void* __vecDelDtor;  // src: SCALEFORM_SDK
    /* 003 */ void* SetValue;  // src: SCALEFORM_SDK
    /* 004 */ void* GetValue;  // src: SCALEFORM_SDK
    /* 005 */ void* DoesImplement;  // src: SCALEFORM_SDK
    /* 006 */ void* GetASCharacter;  // src: SCALEFORM_SDK
    /* 007 */ void* GetASCharacter_7;  // src: SCALEFORM_SDK
    /* 008 */ void* CheckAndResetCtorRef;  // src: SCALEFORM_SDK
    /* 009 */ void* GetEnvironment;  // src: SCALEFORM_SDK
    /* 00A */ void* Invoke;  // src: SCALEFORM_SDK
    /* 00B */ void* IsNull;  // src: SCALEFORM_SDK
    /* 00C */ void* IsEqual;  // src: SCALEFORM_SDK
    /* 00D */ void* IsCFunction;  // src: SCALEFORM_SDK
    /* 00E */ void* IsAsFunction;  // src: SCALEFORM_SDK
    /* 00F */ void* CreateNewObject;  // src: SCALEFORM_SDK
    /* 010 */ void* GetNumArgs;  // src: SCALEFORM_SDK
};
static_assert(sizeof(GASArrayCtorFunction_vtbl) == 0x88, "GASArrayCtorFunction vtable");

struct GASArrayCtorFunction {
    union {
    void* __vftable;                          // 00
    const GASArrayCtorFunction_vtbl* vtbl;
    };
    void* pRCC;                               // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    void* RefCount;                           // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    unsigned char _pad_18[0x8];
    void* objectInterface;                    // 20  // src: GUESS (confidence: medium) (embedded script object interface, set in the constructor)
    unsigned char _pad_28[0x8];
    void* pProto;                             // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    int32_t Members;                          // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(GASArrayCtorFunction) == 0x40, "GASArrayCtorFunction layout");
static_assert(offsetof(GASArrayCtorFunction, __vftable) == 0x00, "GASArrayCtorFunction layout");
static_assert(offsetof(GASArrayCtorFunction, objectInterface) == 0x20, "GASArrayCtorFunction layout");
static_assert(offsetof(GASArrayCtorFunction, pRCC) == 0x08, "GASArrayCtorFunction layout");
static_assert(offsetof(GASArrayCtorFunction, RefCount) == 0x10, "GASArrayCtorFunction layout");
static_assert(offsetof(GASArrayCtorFunction, pProto) == 0x30, "GASArrayCtorFunction layout");
static_assert(offsetof(GASArrayCtorFunction, Members) == 0x38, "GASArrayCtorFunction layout");
