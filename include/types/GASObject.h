// GASObject -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a27f20: stored by GASObject::GASObject (constructor / destructor of that class by matching code) and by no unrelated class; 9 slots, as many as the library's GASObject table;
// fields as its 9-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASObjectInterface__UserDataHolder;
struct GASObject;

struct GASObject_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* Unk_03;
    /* 004 */ void* Unk_04;
    /* 005 */ void* Unk_05;
    /* 006 */ void* Unk_06;
    /* 007 */ void* Unk_07;
    /* 008 */ void* Unk_08;
};
static_assert(sizeof(GASObject_vtbl) == 0x48, "GASObject vtable");

struct GASObject {
    union {
    void* __vftable;                          // 00
    const GASObject_vtbl* vtbl;
    };
    void* pRCC;                               // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    uint32_t RefCount;                        // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    unsigned char _pad_14[0x4];
    unsigned char members[0x8];               // 18  // src: GUESS (confidence: medium) (hash table of the object's members by name)
    void* objectInterfaceVtable;              // 20  // src: GUESS (confidence: medium) (its slot at 0x50 sets the textFieldWidth member on the embedded subobject)
    GASObjectInterface__UserDataHolder* pUserDataHolder; // 28  // src: SCALEFORM_SDK (type)
    GASObject* pProto;                        // 30  // src: SCALEFORM_SDK (type)
    void* Members;                            // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
    void* ResolveHandler_Function;            // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
    void* ResolveHandler_LocalFrame;          // 48  // src: SCALEFORM_SDK +0x48 (old: unk48)
    uint8_t ResolveHandler_Flags;             // 50  // src: SCALEFORM_SDK +0x50 (old: unk50)
    unsigned char _pad_51[0x7];
    void* pWatchpoints;                       // 58  // src: SCALEFORM_SDK +0x58 (old: unk58)
    uint16_t ArePropertiesSet;                // 60  // src: SCALEFORM_SDK +0x60 (old: unk60)
    unsigned char _pad_62[0x6];
};

static_assert(sizeof(GASObject) == 0x68, "GASObject layout");
static_assert(offsetof(GASObject, __vftable) == 0x00, "GASObject layout");
static_assert(offsetof(GASObject, pRCC) == 0x08, "GASObject layout");
static_assert(offsetof(GASObject, RefCount) == 0x10, "GASObject layout");
static_assert(offsetof(GASObject, objectInterfaceVtable) == 0x20, "GASObject layout");
static_assert(offsetof(GASObject, pUserDataHolder) == 0x28, "GASObject layout");
static_assert(offsetof(GASObject, pProto) == 0x30, "GASObject layout");
static_assert(offsetof(GASObject, Members) == 0x38, "GASObject layout");
static_assert(offsetof(GASObject, ResolveHandler_Function) == 0x40, "GASObject layout");
static_assert(offsetof(GASObject, ResolveHandler_LocalFrame) == 0x48, "GASObject layout");
static_assert(offsetof(GASObject, ResolveHandler_Flags) == 0x50, "GASObject layout");
static_assert(offsetof(GASObject, pWatchpoints) == 0x58, "GASObject layout");
static_assert(offsetof(GASObject, ArePropertiesSet) == 0x60, "GASObject layout");
static_assert(offsetof(GASObject, members) == 0x18, "GASObject layout");
