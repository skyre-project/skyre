// hkbSimulationControlCommand -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143339040), bases from its RTTI.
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

struct hkbSimulationControlCommand;

struct hkbSimulationControlCommand_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbSimulationControlCommand* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbSimulationControlCommand* self);
    /* 002 */ void (*calcContentStatistics)(hkbSimulationControlCommand* self, void* collector, void* class_);
};
static_assert(sizeof(hkbSimulationControlCommand_vtbl) == 0x18, "hkbSimulationControlCommand vtable");

struct hkbSimulationControlCommand : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbSimulationControlCommand();      // slot 000

    // flat union member was: const hkbSimulationControlCommand_vtbl* vtbl; // classhdr: vtable access

    uint8_t command;                          // 10
    unsigned char _pad_11[0x7];
};

static_assert(sizeof(hkbSimulationControlCommand) == 0x18, "hkbSimulationControlCommand layout");
static_assert(offsetof(hkbSimulationControlCommand, memSizeAndFlags) == 0x08, "hkbSimulationControlCommand layout");
static_assert(offsetof(hkbSimulationControlCommand, referenceCount) == 0x0A, "hkbSimulationControlCommand layout");
static_assert(offsetof(hkbSimulationControlCommand, command) == 0x10, "hkbSimulationControlCommand layout");
