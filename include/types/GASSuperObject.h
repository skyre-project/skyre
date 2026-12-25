// GASSuperObject -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a288f8: 3 of 21 slots are functions the Scaleform code matches (matched by code and call graph) to GASSuperObject's vftable slots (??_7GASSuperObject@@6BGASObjectInterface@@@), 1 of them GASSuperObject's own methods, 0 conflicts;
// fields as its 21-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASObject;
struct GASSuperObject;

struct GASSuperObject_vtbl {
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
static_assert(sizeof(GASSuperObject_vtbl) == 0xA8, "GASSuperObject vtable");

struct GASSuperObject {
    union {
    void* __vftable;                          // 00
    const GASSuperObject_vtbl* vtbl;
    };
    unsigned char _pad_8[0x40];
    void* ResolveHandler_LocalFrame;          // 48  // src: SCALEFORM_SDK +0x48 (old: unk48)
    unsigned char _pad_50[0x10];
    void* ArePropertiesSet;                   // 60  // src: SCALEFORM_SDK +0x60 (old: unk60)
    GASObject* SuperProto;                    // 68  // src: SCALEFORM_SDK (type)
    uint8_t SavedProto;                       // 70  // src: SCALEFORM_SDK +0x70 (old: unk70)
    unsigned char _pad_71[0x7];
};

static_assert(sizeof(GASSuperObject) == 0x78, "GASSuperObject layout");
static_assert(offsetof(GASSuperObject, __vftable) == 0x00, "GASSuperObject layout");
static_assert(offsetof(GASSuperObject, ResolveHandler_LocalFrame) == 0x48, "GASSuperObject layout");
static_assert(offsetof(GASSuperObject, ArePropertiesSet) == 0x60, "GASSuperObject layout");
static_assert(offsetof(GASSuperObject, SuperProto) == 0x68, "GASSuperObject layout");
static_assert(offsetof(GASSuperObject, SavedProto) == 0x70, "GASSuperObject layout");
