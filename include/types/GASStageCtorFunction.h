// GASStageCtorFunction -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a33008: 3 of 21 slots are functions the Scaleform code matches (matched by code and call graph) to GASStageCtorFunction's vftable slots (??_7GASStageCtorFunction@@6BGASObjectInterface@@@), 1 of them GASStageCtorFunction's own methods, 0 conflicts;
// fields as its 21-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASStageCtorFunction;

struct GASStageCtorFunction_vtbl {
    /* 000 */ void* __vecDelDtor;  // src: SCALEFORM_SDK
    /* 001 */ void* GetTextValue;  // src: SCALEFORM_SDK
    /* 002 */ void* GetObjectType;  // src: SCALEFORM_SDK
    /* 003 */ void* SetMember;  // src: SCALEFORM_SDK
    /* 004 */ void* GetMember;  // src: SCALEFORM_SDK
    /* 005 */ void* FindMember;  // src: SCALEFORM_SDK
    /* 006 */ void* DeleteMember;  // src: SCALEFORM_SDK
    /* 007 */ void* SetMemberFlags;  // src: SCALEFORM_SDK
    /* 008 */ void* VisitMembers;  // src: SCALEFORM_SDK
    /* 009 */ void* HasMember;  // src: SCALEFORM_SDK
    /* 00A */ void* SetMemberRaw;  // src: SCALEFORM_SDK
    /* 00B */ void* GetMemberRaw;  // src: SCALEFORM_SDK
    /* 00C */ void* ToFunction;  // src: SCALEFORM_SDK
    /* 00D */ void* Set__proto__;  // src: SCALEFORM_SDK
    /* 00E */ void* Get__constructor__;  // src: SCALEFORM_SDK
    /* 00F */ void* IsSuper;  // src: SCALEFORM_SDK
    /* 010 */ void* IsBuiltinPrototype;  // src: SCALEFORM_SDK
    /* 011 */ void* AddInterface;  // src: SCALEFORM_SDK
    /* 012 */ void* InstanceOf;  // src: SCALEFORM_SDK
    /* 013 */ void* Watch;  // src: SCALEFORM_SDK
    /* 014 */ void* Unwatch;  // src: SCALEFORM_SDK
};
static_assert(sizeof(GASStageCtorFunction_vtbl) == 0xA8, "GASStageCtorFunction vtable");

struct GASStageCtorFunction {
    union {
    void* __vftable;                          // 00
    const GASStageCtorFunction_vtbl* vtbl;
    };
    unsigned char _pad_8[0x48];
    void* ResolveHandler_Flags;               // 50  // src: SCALEFORM_SDK +0x50 (old: unk50)
};

static_assert(sizeof(GASStageCtorFunction) == 0x58, "GASStageCtorFunction layout");
static_assert(offsetof(GASStageCtorFunction, __vftable) == 0x00, "GASStageCtorFunction layout");
static_assert(offsetof(GASStageCtorFunction, ResolveHandler_Flags) == 0x50, "GASStageCtorFunction layout");
