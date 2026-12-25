// hkbSetNodePropertyCommand -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143339340), bases from its RTTI.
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

struct hkbSetNodePropertyCommand;

struct hkbSetNodePropertyCommand_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbSetNodePropertyCommand* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbSetNodePropertyCommand* self);
    /* 002 */ void (*calcContentStatistics)(hkbSetNodePropertyCommand* self, void* collector, void* class_);
};
static_assert(sizeof(hkbSetNodePropertyCommand_vtbl) == 0x18, "hkbSetNodePropertyCommand vtable");

struct hkbSetNodePropertyCommand : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbSetNodePropertyCommand();        // slot 000

    // flat union member was: const hkbSetNodePropertyCommand_vtbl* vtbl;   // classhdr: vtable access

    uint64_t characterId;                     // 10
    clib::hkStringPtr nodeName;               // 18
    clib::hkStringPtr propertyName;           // 20
    hkbVariableValue propertyValue;           // 28
    int32_t padding;                          // 2C
};

static_assert(sizeof(hkbSetNodePropertyCommand) == 0x30, "hkbSetNodePropertyCommand layout");
static_assert(offsetof(hkbSetNodePropertyCommand, memSizeAndFlags) == 0x08, "hkbSetNodePropertyCommand layout");
static_assert(offsetof(hkbSetNodePropertyCommand, referenceCount) == 0x0A, "hkbSetNodePropertyCommand layout");
static_assert(offsetof(hkbSetNodePropertyCommand, characterId) == 0x10, "hkbSetNodePropertyCommand layout");
static_assert(offsetof(hkbSetNodePropertyCommand, nodeName) == 0x18, "hkbSetNodePropertyCommand layout");
static_assert(offsetof(hkbSetNodePropertyCommand, propertyName) == 0x20, "hkbSetNodePropertyCommand layout");
static_assert(offsetof(hkbSetNodePropertyCommand, propertyValue) == 0x28, "hkbSetNodePropertyCommand layout");
static_assert(offsetof(hkbSetNodePropertyCommand, padding) == 0x2C, "hkbSetNodePropertyCommand layout");
