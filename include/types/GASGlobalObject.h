// GASGlobalObject -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a29108: 4 of 21 slots are functions the Scaleform code matches (matched by code and call graph) to GASGlobalObject's vftable slots (??_7GASGlobalObject@@6BGASObjectInterface@@@), 2 of them GASGlobalObject's own methods, 0 conflicts;
// fields as its 21-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASGlobalObject;

struct GASGlobalObject_vtbl {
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
static_assert(sizeof(GASGlobalObject_vtbl) == 0xA8, "GASGlobalObject vtable");

struct GASGlobalObject {
    union {
    void* __vftable;                          // 00
    const GASGlobalObject_vtbl* vtbl;
    };
    unsigned char _pad_8[0x40];
    void* unk48;                              // 48
};

static_assert(sizeof(GASGlobalObject) == 0x50, "GASGlobalObject layout");
static_assert(offsetof(GASGlobalObject, __vftable) == 0x00, "GASGlobalObject layout");
static_assert(offsetof(GASGlobalObject, unk48) == 0x48, "GASGlobalObject layout");
