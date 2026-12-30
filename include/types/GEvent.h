// GEvent -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2d3d8: 1 functions this vtable owns match the Scaleform functions of GEvent (matched by code and call graph) (at the slot position of its library vftable of the same length), none of another class;
// fields as its 5-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GEvent;

struct GEvent_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
};
static_assert(sizeof(GEvent_vtbl) == 0x28, "GEvent vtable");

struct GEvent {
    union {
    void* __vftable;                          // 00
    const GEvent_vtbl* vtbl;
    };
    char RefCount;                            // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    char unk09;                               // 09
    unsigned char _pad_A[0x6];
    void* waitHandlers;                       // 10  // src: GUESS (confidence: low) (ref-counted handler array, called after the event is set)
    unsigned char _pad_18[0x8];
    char isSet;                               // 20  // src: GUESS (confidence: medium) (set when signalled, waiters loop until it is set)
    char isPulsed;                            // 21  // src: GUESS (confidence: medium) (set by pulse only, the woken waiter then clears the event)
    unsigned char _pad_22[0x6];
    unsigned char mutex[0x28];                // 28  // src: GUESS (confidence: medium) (locked and unlocked around the state, given to the wait)
    unsigned char waitCondition[0x8];         // 50  // src: GUESS (confidence: medium) (notified when set and waited on with the mutex)
};

static_assert(sizeof(GEvent) == 0x58, "GEvent layout");
static_assert(offsetof(GEvent, __vftable) == 0x00, "GEvent layout");
static_assert(offsetof(GEvent, RefCount) == 0x08, "GEvent layout");
static_assert(offsetof(GEvent, unk09) == 0x09, "GEvent layout");
static_assert(offsetof(GEvent, waitHandlers) == 0x10, "GEvent layout");
static_assert(offsetof(GEvent, isSet) == 0x20, "GEvent layout");
static_assert(offsetof(GEvent, isPulsed) == 0x21, "GEvent layout");
static_assert(offsetof(GEvent, mutex) == 0x28, "GEvent layout");
static_assert(offsetof(GEvent, waitCondition) == 0x50, "GEvent layout");
