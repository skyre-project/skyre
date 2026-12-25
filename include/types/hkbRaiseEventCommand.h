// hkbRaiseEventCommand -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143339140), bases from its RTTI.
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

struct hkbRaiseEventCommand;

struct hkbRaiseEventCommand_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbRaiseEventCommand* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbRaiseEventCommand* self);
    /* 002 */ void (*calcContentStatistics)(hkbRaiseEventCommand* self, void* collector, void* class_);
};
static_assert(sizeof(hkbRaiseEventCommand_vtbl) == 0x18, "hkbRaiseEventCommand vtable");

struct hkbRaiseEventCommand : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbRaiseEventCommand();             // slot 000

    // flat union member was: const hkbRaiseEventCommand_vtbl* vtbl;        // classhdr: vtable access

    uint64_t characterId;                     // 10
    bool global;                              // 18
    unsigned char _pad_19[0x3];
    int32_t externalId;                       // 1C
};

static_assert(sizeof(hkbRaiseEventCommand) == 0x20, "hkbRaiseEventCommand layout");
static_assert(offsetof(hkbRaiseEventCommand, memSizeAndFlags) == 0x08, "hkbRaiseEventCommand layout");
static_assert(offsetof(hkbRaiseEventCommand, referenceCount) == 0x0A, "hkbRaiseEventCommand layout");
static_assert(offsetof(hkbRaiseEventCommand, characterId) == 0x10, "hkbRaiseEventCommand layout");
static_assert(offsetof(hkbRaiseEventCommand, global) == 0x18, "hkbRaiseEventCommand layout");
static_assert(offsetof(hkbRaiseEventCommand, externalId) == 0x1C, "hkbRaiseEventCommand layout");
