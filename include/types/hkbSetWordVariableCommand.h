// hkbSetWordVariableCommand -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1433391c0), bases from its RTTI.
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
#include "types/hkbVariableValue.h"
#include "types/hkReferencedObject.h"

struct hkbSetWordVariableCommand;

struct hkbSetWordVariableCommand_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbSetWordVariableCommand* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbSetWordVariableCommand* self);
    /* 002 */ void (*calcContentStatistics)(hkbSetWordVariableCommand* self, void* collector, void* class_);
};
static_assert(sizeof(hkbSetWordVariableCommand_vtbl) == 0x18, "hkbSetWordVariableCommand vtable");

struct hkbSetWordVariableCommand : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbSetWordVariableCommand();        // slot 000

    // flat union member was: const hkbSetWordVariableCommand_vtbl* vtbl;   // classhdr: vtable access

    clib::hkVector4f quadValue;               // 10
    uint64_t characterId;                     // 20
    int32_t variableId;                       // 28
    hkbVariableValue value;                   // 2C
    uint8_t type;                             // 30
    bool global;                              // 31
    unsigned char _pad_32[0xE];
};

static_assert(sizeof(hkbSetWordVariableCommand) == 0x40, "hkbSetWordVariableCommand layout");
static_assert(offsetof(hkbSetWordVariableCommand, memSizeAndFlags) == 0x08, "hkbSetWordVariableCommand layout");
static_assert(offsetof(hkbSetWordVariableCommand, referenceCount) == 0x0A, "hkbSetWordVariableCommand layout");
static_assert(offsetof(hkbSetWordVariableCommand, quadValue) == 0x10, "hkbSetWordVariableCommand layout");
static_assert(offsetof(hkbSetWordVariableCommand, characterId) == 0x20, "hkbSetWordVariableCommand layout");
static_assert(offsetof(hkbSetWordVariableCommand, variableId) == 0x28, "hkbSetWordVariableCommand layout");
static_assert(offsetof(hkbSetWordVariableCommand, value) == 0x2C, "hkbSetWordVariableCommand layout");
static_assert(offsetof(hkbSetWordVariableCommand, type) == 0x30, "hkbSetWordVariableCommand layout");
static_assert(offsetof(hkbSetWordVariableCommand, global) == 0x31, "hkbSetWordVariableCommand layout");
