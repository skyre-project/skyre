// FindMaxMagnitudeVisitor -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/FindMaxMagnitudeVisitor.cpp;
// keep it in step with the class file.
// REAL BASES: MagicTarget__ForEachActiveEffectVisitor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MagicTarget__ForEachActiveEffectVisitor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MagicTarget__ForEachActiveEffectVisitor.h"

struct ActiveEffect;
struct FindMaxMagnitudeVisitor;

struct FindMaxMagnitudeVisitor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(FindMaxMagnitudeVisitor* self, unsigned int flags);
    /* 001 */ void* Accept;
};
static_assert(sizeof(FindMaxMagnitudeVisitor_vtbl) == 0x10, "FindMaxMagnitudeVisitor vtable");

struct FindMaxMagnitudeVisitor : public MagicTarget__ForEachActiveEffectVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FindMaxMagnitudeVisitor();          // slot 000
    virtual SKD_METHOD int32_t Accept(ActiveEffect* effect__p) override; // slot 001  sub_1405ba7b0

    // flat union member was: const FindMaxMagnitudeVisitor_vtbl* vtbl;     // classhdr: vtable access

    ActiveEffect* activeEffect;               // 08
    float maxMagnitude;                       // 10
    unsigned char _pad_14[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD FindMaxMagnitudeVisitor* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1405ba8f0
};

static_assert(sizeof(FindMaxMagnitudeVisitor) == 0x18, "FindMaxMagnitudeVisitor layout");
static_assert(offsetof(FindMaxMagnitudeVisitor, activeEffect) == 0x08, "FindMaxMagnitudeVisitor layout");
static_assert(offsetof(FindMaxMagnitudeVisitor, maxMagnitude) == 0x10, "FindMaxMagnitudeVisitor layout");
