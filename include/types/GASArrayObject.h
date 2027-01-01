// GASArrayObject -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2c6b8: 7 of 21 slots are functions the Scaleform code matches (matched by code and call graph) to GASArrayObject's vftable slots (??_7GASArrayObject@@6BGASObjectInterface@@@), 5 of them GASArrayObject's own methods, 0 conflicts;
// fields as its 21-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GASArrayObject.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GASArrayObject;

struct GASArrayObject_vtbl {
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
static_assert(sizeof(GASArrayObject_vtbl) == 0xA8, "GASArrayObject vtable");

struct GASArrayObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GASArrayObject();                   // slot 000
    virtual void GetTextValue();                        // slot 001  signature unknown
    virtual void GetObjectType();                       // slot 002  signature unknown
    virtual void SetMember();                           // slot 003  signature unknown
    virtual void GetMember();                           // slot 004  signature unknown
    virtual void FindMember();                          // slot 005  signature unknown
    virtual void DeleteMember();                        // slot 006  signature unknown
    virtual void SetMemberFlags();                      // slot 007  signature unknown
    virtual void VisitMembers();                        // slot 008  signature unknown
    virtual void HasMember();                           // slot 009  signature unknown
    virtual void SetMemberRaw();                        // slot 00A  signature unknown
    virtual void GetMemberRaw();                        // slot 00B  signature unknown
    virtual void ToFunction();                          // slot 00C  signature unknown
    virtual void Set__proto__();                        // slot 00D  signature unknown
    virtual void Get__constructor__();                  // slot 00E  signature unknown
    virtual void IsSuper();                             // slot 00F  signature unknown
    virtual void IsBuiltinPrototype();                  // slot 010  signature unknown
    virtual void AddInterface();                        // slot 011  signature unknown
    virtual void InstanceOf();                          // slot 012  signature unknown
    virtual void Watch();                               // slot 013  signature unknown
    virtual void Unwatch();                             // slot 014  signature unknown

    // flat union member was: const GASArrayObject_vtbl* vtbl;              // classhdr: vtable access

    unsigned char _pad_8[0x8];
    int32_t refCount;                         // 10  // src: GUESS (confidence: medium) (low bits checked and lowered before release)
    unsigned char _pad_14[0xC];
    void* unk20;                              // 20  // src: SHAPE (the vtable of the GASObjectInterface part)
    unsigned char _pad_28[0x28];
    uint64_t unk50;                           // 50
    uint64_t pWatchpoints;                    // 58  // src: SCALEFORM_SDK +0x58 (old: unk58)
    unsigned char _pad_60[0x8];
    char* log;                                // 68  // src: GUESS (confidence: medium) (set from the log of the environment)
    void* elements;                           // 70  // src: GUESS (confidence: medium) (gfx::ArrayObject in include/gfx_array_object.h: storage of the array, indexed for every element)
    uint64_t elementCount;                    // 78  // src: GUESS (confidence: high) (limit of the loops over the elements, set by resize)
    uint64_t elementCapacity;                 // 80  // src: GUESS (confidence: medium) (compared with the new size before the storage grows)
    uint64_t unk88;                           // 88  // src: SHAPE (a GStringLH, made by its constructor)
    int32_t recursionDepth;                   // 90  // src: GUESS (confidence: medium) (raised on entry, an error is logged at the limit)
    uint8_t hasOwnLength;                     // 94  // src: GUESS (confidence: medium) (as in gfx::ArrayObject: a script has stored something else as length)
    unsigned char _pad_95[0x3];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void GAS_ArrayJoin();                    // sub_140d67b60
    SKD_METHOD void GAS_ArrayToString();                // sub_140d693f0
};

static_assert(sizeof(GASArrayObject) == 0x98, "GASArrayObject layout");
static_assert(offsetof(GASArrayObject, unk50) == 0x50, "GASArrayObject layout");
static_assert(offsetof(GASArrayObject, pWatchpoints) == 0x58, "GASArrayObject layout");
static_assert(offsetof(GASArrayObject, unk20) == 0x20, "GASArrayObject layout");
static_assert(offsetof(GASArrayObject, log) == 0x68, "GASArrayObject layout");
static_assert(offsetof(GASArrayObject, recursionDepth) == 0x90, "GASArrayObject layout");
