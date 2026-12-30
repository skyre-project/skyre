// GASSharedObject -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a37768: 1 functions this vtable owns match the Scaleform functions of GASSharedObject (matched by code and call graph) (at the slot position of its library vftable of the same length), none of another class;
// fields as its 9-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GASSharedObject.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "skd_ints.h"
#include "types/_hk.h"

struct GASSharedObject;

struct GASEnvironment;  // classhdr: method type
struct GASSharedObject_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
};
static_assert(sizeof(GASSharedObject_vtbl) == 0x48, "GASSharedObject vtable");

struct GASSharedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GASSharedObject();                  // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown
    virtual void vf3();                                 // slot 003  signature unknown
    virtual void vf4();                                 // slot 004  signature unknown
    virtual void vf5();                                 // slot 005  signature unknown
    virtual void vf6();                                 // slot 006  signature unknown
    virtual void vf7();                                 // slot 007  signature unknown
    virtual void vf8();                                 // slot 008  signature unknown

    // flat union member was: const GASSharedObject_vtbl* vtbl;             // classhdr: vtable access

    unsigned char _pad_8[0x18];
    void* objectInterface;                    // 20  // src: GUESS (confidence: medium) (embedded object interface through which members are read and set)
    unsigned char _pad_28[0x40];
    uint64_t Name;                            // 68  // src: SCALEFORM_SDK +0x68 (old: unk68)
    uint64_t LocalPath;                       // 70  // src: SCALEFORM_SDK +0x70 (old: unk70)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool SetMember(GASEnvironment* environment, long long* name, void* value__p, void* flags__p); // sub_140dce3b0
};

static_assert(sizeof(GASSharedObject) == 0x78, "GASSharedObject layout");
static_assert(offsetof(GASSharedObject, objectInterface) == 0x20, "GASSharedObject layout");
static_assert(offsetof(GASSharedObject, Name) == 0x68, "GASSharedObject layout");
static_assert(offsetof(GASSharedObject, LocalPath) == 0x70, "GASSharedObject layout");
