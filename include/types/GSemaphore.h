// GSemaphore -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2d418: 1 functions this vtable owns match the Scaleform functions of GSemaphore (matched by code and call graph) (at the slot position of its library vftable of the same length), none of another class;
// fields as its 5-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GSemaphore.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GSemaphore;

struct GSemaphore_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
};
static_assert(sizeof(GSemaphore_vtbl) == 0x28, "GSemaphore vtable");

struct GSemaphore {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GSemaphore();                       // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown
    virtual void vf3();                                 // slot 003  signature unknown
    virtual void vf4();                                 // slot 004  signature unknown

    // flat union member was: const GSemaphore_vtbl* vtbl;                  // classhdr: vtable access

    int32_t RefCount;                         // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    int32_t unk0C;                            // 0C
    void* waitHandlers;                       // 10  // src: GUESS (confidence: low) (ref-counted handler array, its wait handlers are called after release)
    unsigned char _pad_18[0xC];
    int32_t acquiredCount;                    // 24  // src: GUESS (confidence: medium) (release lowers it by the count, never below zero)
    unsigned char mutex[0x28];                // 28  // src: GUESS (confidence: medium) (locked and unlocked as a mutex around the count)
    unsigned char waitCondition[0x8];         // 50  // src: GUESS (confidence: medium) (wait condition notified on release)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool ReleaseSemaphore(int count);        // sub_140d76320
};

static_assert(sizeof(GSemaphore) == 0x58, "GSemaphore layout");
static_assert(offsetof(GSemaphore, RefCount) == 0x08, "GSemaphore layout");
static_assert(offsetof(GSemaphore, unk0C) == 0x0C, "GSemaphore layout");
static_assert(offsetof(GSemaphore, waitHandlers) == 0x10, "GSemaphore layout");
static_assert(offsetof(GSemaphore, acquiredCount) == 0x24, "GSemaphore layout");
static_assert(offsetof(GSemaphore, mutex) == 0x28, "GSemaphore layout");
static_assert(offsetof(GSemaphore, waitCondition) == 0x50, "GSemaphore layout");
