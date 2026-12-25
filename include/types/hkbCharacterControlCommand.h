// hkbCharacterControlCommand -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1433390c0), bases from its RTTI.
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

struct hkbCharacterControlCommand;

struct hkbCharacterControlCommand_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbCharacterControlCommand* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbCharacterControlCommand* self);
    /* 002 */ void (*calcContentStatistics)(hkbCharacterControlCommand* self, void* collector, void* class_);
};
static_assert(sizeof(hkbCharacterControlCommand_vtbl) == 0x18, "hkbCharacterControlCommand vtable");

struct hkbCharacterControlCommand : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbCharacterControlCommand();       // slot 000

    // flat union member was: const hkbCharacterControlCommand_vtbl* vtbl;  // classhdr: vtable access

    uint64_t characterId;                     // 10
    uint8_t command;                          // 18
    unsigned char _pad_19[0x3];
    int32_t padding;                          // 1C
};

static_assert(sizeof(hkbCharacterControlCommand) == 0x20, "hkbCharacterControlCommand layout");
static_assert(offsetof(hkbCharacterControlCommand, memSizeAndFlags) == 0x08, "hkbCharacterControlCommand layout");
static_assert(offsetof(hkbCharacterControlCommand, referenceCount) == 0x0A, "hkbCharacterControlCommand layout");
static_assert(offsetof(hkbCharacterControlCommand, characterId) == 0x10, "hkbCharacterControlCommand layout");
static_assert(offsetof(hkbCharacterControlCommand, command) == 0x18, "hkbCharacterControlCommand layout");
static_assert(offsetof(hkbCharacterControlCommand, padding) == 0x1C, "hkbCharacterControlCommand layout");
