// GASBlurFilterCtorFunction -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3a958: 2 of 17 slots are functions the Scaleform code matches (matched by code and call graph) to GASBlurFilterCtorFunction's vftable slots (??_7GASBlurFilterCtorFunction@@6B?$GASRefCountBase@VGASObjec), 1 of them GASBlurFilterCtorFunction's own methods, 0 conflicts;
// fields as its 17-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASBlurFilterCtorFunction;

struct GASBlurFilterCtorFunction_vtbl {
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
static_assert(sizeof(GASBlurFilterCtorFunction_vtbl) == 0x88, "GASBlurFilterCtorFunction vtable");

struct GASBlurFilterCtorFunction {
    union {
    void* __vftable;                          // 00
    const GASBlurFilterCtorFunction_vtbl* vtbl;
    };
    unsigned char _pad_8[0x18];
    void* unk20;                              // 20
};

static_assert(sizeof(GASBlurFilterCtorFunction) == 0x28, "GASBlurFilterCtorFunction layout");
static_assert(offsetof(GASBlurFilterCtorFunction, __vftable) == 0x00, "GASBlurFilterCtorFunction layout");
static_assert(offsetof(GASBlurFilterCtorFunction, unk20) == 0x20, "GASBlurFilterCtorFunction layout");
