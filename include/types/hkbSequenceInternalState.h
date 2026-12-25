// hkbSequenceInternalState -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325fa70), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkReferencedObject.h"

struct hkbSequenceInternalState;

struct hkbSequenceInternalState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbSequenceInternalState* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbSequenceInternalState* self);
    /* 002 */ void (*calcContentStatistics)(hkbSequenceInternalState* self, void* collector, void* class_);
};
static_assert(sizeof(hkbSequenceInternalState_vtbl) == 0x18, "hkbSequenceInternalState vtable");

struct hkbSequenceInternalState : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbSequenceInternalState();         // slot 000

    // flat union member was: const hkbSequenceInternalState_vtbl* vtbl;    // classhdr: vtable access

    clib::hkArrayOf<int32_t> nextSampleEvents; // 10
    clib::hkArrayOf<int32_t> nextSampleReals; // 20
    clib::hkArrayOf<int32_t> nextSampleBools; // 30
    clib::hkArrayOf<int32_t> nextSampleInts;  // 40
    float time;                               // 50
    bool isEnabled;                           // 54
    unsigned char _pad_55[0x3];
};

static_assert(sizeof(hkbSequenceInternalState) == 0x58, "hkbSequenceInternalState layout");
static_assert(offsetof(hkbSequenceInternalState, memSizeAndFlags) == 0x08, "hkbSequenceInternalState layout");
static_assert(offsetof(hkbSequenceInternalState, referenceCount) == 0x0A, "hkbSequenceInternalState layout");
static_assert(offsetof(hkbSequenceInternalState, nextSampleEvents) == 0x10, "hkbSequenceInternalState layout");
static_assert(offsetof(hkbSequenceInternalState, nextSampleReals) == 0x20, "hkbSequenceInternalState layout");
static_assert(offsetof(hkbSequenceInternalState, nextSampleBools) == 0x30, "hkbSequenceInternalState layout");
static_assert(offsetof(hkbSequenceInternalState, nextSampleInts) == 0x40, "hkbSequenceInternalState layout");
static_assert(offsetof(hkbSequenceInternalState, time) == 0x50, "hkbSequenceInternalState layout");
static_assert(offsetof(hkbSequenceInternalState, isEnabled) == 0x54, "hkbSequenceInternalState layout");
