// hkbSetLocalTimeOfClipGeneratorCommand -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143339240), bases from its RTTI.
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

struct hkbSetLocalTimeOfClipGeneratorCommand;

struct hkbSetLocalTimeOfClipGeneratorCommand_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbSetLocalTimeOfClipGeneratorCommand* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbSetLocalTimeOfClipGeneratorCommand* self);
    /* 002 */ void (*calcContentStatistics)(hkbSetLocalTimeOfClipGeneratorCommand* self, void* collector, void* class_);
};
static_assert(sizeof(hkbSetLocalTimeOfClipGeneratorCommand_vtbl) == 0x18, "hkbSetLocalTimeOfClipGeneratorCommand vtable");

struct hkbSetLocalTimeOfClipGeneratorCommand : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbSetLocalTimeOfClipGeneratorCommand(); // slot 000

    // flat union member was: const hkbSetLocalTimeOfClipGeneratorCommand_vtbl* vtbl; // classhdr: vtable access

    uint64_t characterId;                     // 10
    float localTime;                          // 18
    int16_t nodeId;                           // 1C
    unsigned char _pad_1E[0x2];
};

static_assert(sizeof(hkbSetLocalTimeOfClipGeneratorCommand) == 0x20, "hkbSetLocalTimeOfClipGeneratorCommand layout");
static_assert(offsetof(hkbSetLocalTimeOfClipGeneratorCommand, memSizeAndFlags) == 0x08, "hkbSetLocalTimeOfClipGeneratorCommand layout");
static_assert(offsetof(hkbSetLocalTimeOfClipGeneratorCommand, referenceCount) == 0x0A, "hkbSetLocalTimeOfClipGeneratorCommand layout");
static_assert(offsetof(hkbSetLocalTimeOfClipGeneratorCommand, characterId) == 0x10, "hkbSetLocalTimeOfClipGeneratorCommand layout");
static_assert(offsetof(hkbSetLocalTimeOfClipGeneratorCommand, localTime) == 0x18, "hkbSetLocalTimeOfClipGeneratorCommand layout");
static_assert(offsetof(hkbSetLocalTimeOfClipGeneratorCommand, nodeId) == 0x1C, "hkbSetLocalTimeOfClipGeneratorCommand layout");
