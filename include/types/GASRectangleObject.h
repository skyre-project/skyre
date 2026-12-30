// GASRectangleObject -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a31950: stored by GASRectangleObject::GASRectangleObject (constructor / destructor of that class by matching code) and by no unrelated class; 9 slots, as many as the library's GASRectangleObject table;
// fields as its 9-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GASRectangleObject.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GASRectangleObject;

struct GASEnvironment;  // classhdr: method type
struct GASRectangleObject_vtbl {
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
static_assert(sizeof(GASRectangleObject_vtbl) == 0x48, "GASRectangleObject vtable");

struct GASRectangleObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GASRectangleObject();               // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown
    virtual void vf3();                                 // slot 003  signature unknown
    virtual void vf4();                                 // slot 004  signature unknown
    virtual void vf5();                                 // slot 005  signature unknown
    virtual void vf6();                                 // slot 006  signature unknown
    virtual void vf7();                                 // slot 007  signature unknown
    virtual void vf8();                                 // slot 008  signature unknown

    // flat union member was: const GASRectangleObject_vtbl* vtbl;          // classhdr: vtable access

    unsigned char _pad_8[0x18];
    void* objectInterface;                    // 20  // src: GUESS (confidence: medium) (embedded object interface through which members are read and set)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** GetProperties(GASEnvironment* ctx); // sub_140dac1e0
};

static_assert(sizeof(GASRectangleObject) == 0x28, "GASRectangleObject layout");
static_assert(offsetof(GASRectangleObject, objectInterface) == 0x20, "GASRectangleObject layout");
