// hkKdTreeBuildInput::Mediator -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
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

struct hkKdTreeProjectedEntry;
struct hkKdTreeBuildInput__Mediator;

struct hkKdTreeBuildInput__Mediator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkKdTreeBuildInput__Mediator* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkKdTreeBuildInput__Mediator* self);
    /* 002 */ void (*calcContentStatistics)(hkKdTreeBuildInput__Mediator* self, void* collector, void* class_);
    /* 003 */ int32_t (*getNumPrimitives)(hkKdTreeBuildInput__Mediator* self);
    /* 004 */ uint64_t (*getPrimitiveId)(hkKdTreeBuildInput__Mediator* self, int32_t primitiveIdx);
    /* 005 */ void (*projectPrimitive)(hkKdTreeBuildInput__Mediator* self, uint64_t primitiveId, hkKdTreeProjectedEntry* bounds);
};
static_assert(sizeof(hkKdTreeBuildInput__Mediator_vtbl) == 0x30, "hkKdTreeBuildInput__Mediator vtable");

struct hkKdTreeBuildInput__Mediator : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkKdTreeBuildInput__Mediator();     // slot 000
    virtual int32_t getNumPrimitives();                 // slot 003
    virtual uint64_t getPrimitiveId(int32_t primitiveIdx); // slot 004
    virtual void projectPrimitive(uint64_t primitiveId, hkKdTreeProjectedEntry* bounds); // slot 005

    // flat union member was: const hkKdTreeBuildInput__Mediator_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(hkKdTreeBuildInput__Mediator) == 0x10, "hkKdTreeBuildInput__Mediator layout");
static_assert(offsetof(hkKdTreeBuildInput__Mediator, memSizeAndFlags) == 0x08, "hkKdTreeBuildInput__Mediator layout");
static_assert(offsetof(hkKdTreeBuildInput__Mediator, referenceCount) == 0x0A, "hkKdTreeBuildInput__Mediator layout");
