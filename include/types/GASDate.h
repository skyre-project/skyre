// GASDate -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a35058: stored by GASDate::GASDate (constructor / destructor of that class by matching code) and by no unrelated class; 9 slots, as many as the library's GASDate table;
// fields as its 9-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GASDate.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GASDate;

struct GASDate_vtbl {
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
static_assert(sizeof(GASDate_vtbl) == 0x48, "GASDate vtable");

struct GASDate {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GASDate();                          // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown
    virtual void vf3();                                 // slot 003  signature unknown
    virtual void vf4();                                 // slot 004  signature unknown
    virtual void vf5();                                 // slot 005  signature unknown
    virtual void vf6();                                 // slot 006  signature unknown
    virtual void vf7();                                 // slot 007  signature unknown
    virtual void vf8();                                 // slot 008  signature unknown

    // flat union member was: const GASDate_vtbl* vtbl;                     // classhdr: vtable access

    unsigned char _pad_8[0x18];
    void* objectInterface;                    // 20  // src: GUESS (confidence: medium) (embedded script object interface, prototype is set through it)
    unsigned char _pad_28[0x40];
    uint64_t Date;                            // 68  // src: SCALEFORM_SDK +0x68 (old: unk68)
    uint64_t Time;                            // 70  // src: SCALEFORM_SDK +0x70 (old: unk70)
    uint32_t JDate;                           // 78  // src: SCALEFORM_SDK +0x78 (old: unk78)
    unsigned char _pad_7C[0x4];
    uint64_t LDate;                           // 80  // src: SCALEFORM_SDK +0x80 (old: unk80)
    uint64_t LTime;                           // 88  // src: SCALEFORM_SDK +0x88 (old: unk88)
    uint64_t LJDate;                          // 90  // src: SCALEFORM_SDK +0x90 (old: unk90)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long SetFromMilliseconds(int64_t ms); // sub_140dbd9c0
};

static_assert(sizeof(GASDate) == 0x98, "GASDate layout");
static_assert(offsetof(GASDate, objectInterface) == 0x20, "GASDate layout");
static_assert(offsetof(GASDate, Date) == 0x68, "GASDate layout");
static_assert(offsetof(GASDate, Time) == 0x70, "GASDate layout");
static_assert(offsetof(GASDate, JDate) == 0x78, "GASDate layout");
static_assert(offsetof(GASDate, LDate) == 0x80, "GASDate layout");
static_assert(offsetof(GASDate, LTime) == 0x88, "GASDate layout");
static_assert(offsetof(GASDate, LJDate) == 0x90, "GASDate layout");
