// GASBooleanObject -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a33c40: 2 of 9 slots are functions the Scaleform code matches (matched by code and call graph) to GASBooleanObject's vftable slots (??_7GASBooleanObject@@6B?$GASRefCountBase@VGASObject@@@@@), 1 of them GASBooleanObject's own methods, 0 conflicts;
// fields as its 9-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASBooleanObject;

struct GASBooleanObject_vtbl {
    /* 000 */ void* ExecuteForEachChild_GC;  // src: SCALEFORM_SDK
    /* 001 */ void* Finalize_GC;  // src: SCALEFORM_SDK
    /* 002 */ void* __vecDelDtor;  // src: SCALEFORM_SDK
    /* 003 */ void* SetValue;  // src: SCALEFORM_SDK
    /* 004 */ void* GetValue;  // src: SCALEFORM_SDK
    /* 005 */ void* DoesImplement;  // src: SCALEFORM_SDK
    /* 006 */ void* GetASCharacter;  // src: SCALEFORM_SDK
    /* 007 */ void* GetASCharacter_7;  // src: SCALEFORM_SDK
    /* 008 */ void* CheckAndResetCtorRef;  // src: SCALEFORM_SDK
};
static_assert(sizeof(GASBooleanObject_vtbl) == 0x48, "GASBooleanObject vtable");

struct GASBooleanObject {
    union {
    void* __vftable;                          // 00
    const GASBooleanObject_vtbl* vtbl;
    };
    unsigned char _pad_8[0x18];
    void* unk20;                              // 20
    unsigned char _pad_28[0x40];
    char Value;                               // 68  // src: SCALEFORM_SDK +0x68 (old: unk68)
    unsigned char _pad_69[0x7];
};

static_assert(sizeof(GASBooleanObject) == 0x70, "GASBooleanObject layout");
static_assert(offsetof(GASBooleanObject, __vftable) == 0x00, "GASBooleanObject layout");
static_assert(offsetof(GASBooleanObject, unk20) == 0x20, "GASBooleanObject layout");
static_assert(offsetof(GASBooleanObject, Value) == 0x68, "GASBooleanObject layout");
