// hkpCharacterState -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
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

struct hkpCharacterContext;
struct hkpCharacterState;

struct hkpCharacterState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpCharacterState* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpCharacterState* self);
    /* 002 */ void (*calcContentStatistics)(hkpCharacterState* self, void* collector, void* class_);
    /* 003 */ void* GetType;
    /* 004 */ void* EnterState;
    /* 005 */ void* LeaveState;
    /* 006 */ void (*Update)(hkpCharacterState* self, hkpCharacterContext* context, void* input, void* output);
    /* 007 */ void (*Change)(hkpCharacterState* self, hkpCharacterContext* context, void* input, void* output);
};
static_assert(sizeof(hkpCharacterState_vtbl) == 0x40, "hkpCharacterState vtable");

struct hkpCharacterState : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpCharacterState();                // slot 000
    virtual void GetType();                             // slot 003  signature unknown
    virtual void EnterState();                          // slot 004  signature unknown
    virtual void LeaveState();                          // slot 005  signature unknown
    virtual void Update(hkpCharacterContext* context, void* input, void* output); // slot 006
    virtual void Change(hkpCharacterContext* context, void* input, void* output); // slot 007

    // flat union member was: const hkpCharacterState_vtbl* vtbl;           // classhdr: vtable access

};

static_assert(sizeof(hkpCharacterState) == 0x10, "hkpCharacterState layout");
static_assert(offsetof(hkpCharacterState, memSizeAndFlags) == 0x08, "hkpCharacterState layout");
static_assert(offsetof(hkpCharacterState, referenceCount) == 0x0A, "hkpCharacterState layout");
