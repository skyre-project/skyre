// hkbSetBehaviorCommand -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1433392c0), bases from its RTTI.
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

struct hkbBehaviorGraph;
struct hkbGenerator;
struct hkbSetBehaviorCommand;

struct hkbSetBehaviorCommand_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbSetBehaviorCommand* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbSetBehaviorCommand* self);
    /* 002 */ void (*calcContentStatistics)(hkbSetBehaviorCommand* self, void* collector, void* class_);
};
static_assert(sizeof(hkbSetBehaviorCommand_vtbl) == 0x18, "hkbSetBehaviorCommand vtable");

struct hkbSetBehaviorCommand : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbSetBehaviorCommand();            // slot 000

    // flat union member was: const hkbSetBehaviorCommand_vtbl* vtbl;       // classhdr: vtable access

    uint64_t characterId;                     // 10
    hkbBehaviorGraph* behavior;               // 18
    hkbGenerator* rootGenerator;              // 20
    clib::hkArrayOf<hkbBehaviorGraph*> referencedBehaviors; // 28
    int32_t startStateIndex;                  // 38
    bool randomizeSimulation;                 // 3C
    unsigned char _pad_3D[0x3];
    int32_t padding;                          // 40
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(hkbSetBehaviorCommand) == 0x48, "hkbSetBehaviorCommand layout");
static_assert(offsetof(hkbSetBehaviorCommand, memSizeAndFlags) == 0x08, "hkbSetBehaviorCommand layout");
static_assert(offsetof(hkbSetBehaviorCommand, referenceCount) == 0x0A, "hkbSetBehaviorCommand layout");
static_assert(offsetof(hkbSetBehaviorCommand, characterId) == 0x10, "hkbSetBehaviorCommand layout");
static_assert(offsetof(hkbSetBehaviorCommand, behavior) == 0x18, "hkbSetBehaviorCommand layout");
static_assert(offsetof(hkbSetBehaviorCommand, rootGenerator) == 0x20, "hkbSetBehaviorCommand layout");
static_assert(offsetof(hkbSetBehaviorCommand, referencedBehaviors) == 0x28, "hkbSetBehaviorCommand layout");
static_assert(offsetof(hkbSetBehaviorCommand, startStateIndex) == 0x38, "hkbSetBehaviorCommand layout");
static_assert(offsetof(hkbSetBehaviorCommand, randomizeSimulation) == 0x3C, "hkbSetBehaviorCommand layout");
static_assert(offsetof(hkbSetBehaviorCommand, padding) == 0x40, "hkbSetBehaviorCommand layout");
