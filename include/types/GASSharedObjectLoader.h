// GASSharedObjectLoader -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a37b88: 3 of 8 slots are functions the Scaleform code matches (matched by code and call graph) to GASSharedObjectLoader's vftable slots (??_7GASSharedObjectLoader@@6B@), 3 of them GASSharedObjectLoader's own methods, 0 conflicts;
// fields as its 8-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GASSharedObjectLoader.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "skd_ints.h"
#include "types/_hk.h"

struct GASSharedObjectLoader;

struct GASSharedObjectLoader_vtbl {
    /* 000 */ void* __vecDelDtor;  // src: SCALEFORM_SDK
    /* 001 */ void* Begin;  // src: SCALEFORM_SDK
    /* 002 */ void* PushObject;  // src: SCALEFORM_SDK
    /* 003 */ void* PushArray;  // src: SCALEFORM_SDK
    /* 004 */ void* AddProperty;  // src: SCALEFORM_SDK
    /* 005 */ void* PopObject;  // src: SCALEFORM_SDK
    /* 006 */ void* PopArray;  // src: SCALEFORM_SDK
    /* 007 */ void* End;  // src: SCALEFORM_SDK
};
static_assert(sizeof(GASSharedObjectLoader_vtbl) == 0x40, "GASSharedObjectLoader vtable");

struct GASSharedObjectLoader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GASSharedObjectLoader();            // slot 000
    virtual void Begin();                               // slot 001  signature unknown
    virtual SKD_METHOD void PushObject(unsigned long long* namePtr /* src: GUESS (medium) */); // slot 002  sub_140dcdd30
    virtual void PushArray();                           // slot 003  signature unknown
    virtual void AddProperty();                         // slot 004  signature unknown
    virtual void PopObject();                           // slot 005  signature unknown
    virtual void PopArray();                            // slot 006  signature unknown
    virtual void End();                                 // slot 007  signature unknown

    // flat union member was: const GASSharedObjectLoader_vtbl* vtbl;       // classhdr: vtable access

    unsigned char _pad_8[0x8];
    void* environment;                        // 10  // src: GUESS (confidence: medium) (script environment used for its string context)
    unsigned char unk18[0x8];                 // 18
    void* objectStack;                        // 20  // src: GUESS (confidence: medium) (stack of objects being filled, last entry is the parent)
    uint64_t stackDepth;                      // 28  // src: GUESS (confidence: medium) (size of the object stack, raised and lowered by one)
    uint64_t unk30;                           // 30
    uint8_t isParentArray;                    // 38  // src: GUESS (confidence: medium) (set when the last stack object is an array)
    unsigned char _pad_39[0x7];
};

static_assert(sizeof(GASSharedObjectLoader) == 0x40, "GASSharedObjectLoader layout");
static_assert(offsetof(GASSharedObjectLoader, environment) == 0x10, "GASSharedObjectLoader layout");
static_assert(offsetof(GASSharedObjectLoader, objectStack) == 0x20, "GASSharedObjectLoader layout");
static_assert(offsetof(GASSharedObjectLoader, stackDepth) == 0x28, "GASSharedObjectLoader layout");
static_assert(offsetof(GASSharedObjectLoader, isParentArray) == 0x38, "GASSharedObjectLoader layout");
static_assert(offsetof(GASSharedObjectLoader, unk18) == 0x18, "GASSharedObjectLoader layout");
static_assert(offsetof(GASSharedObjectLoader, unk30) == 0x30, "GASSharedObjectLoader layout");
