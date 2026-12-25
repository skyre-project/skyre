// hkbTestStateChooser -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143338f40), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkbStateChooser at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbStateChooser=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkbStateChooser.h"

struct hkbTestStateChooser;

struct hkbTestStateChooser_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbTestStateChooser* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbTestStateChooser* self);
    /* 002 */ void (*calcContentStatistics)(hkbTestStateChooser* self, void* collector, void* class_);
    /* 003 */ void* chooseStateId;  // src: LE_MAP
};
static_assert(sizeof(hkbTestStateChooser_vtbl) == 0x20, "hkbTestStateChooser vtable");

struct hkbTestStateChooser : public hkbStateChooser {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbTestStateChooser();              // slot 000
    virtual void chooseStateId() override;              // slot 003  retail: sub_1410d23b0

    // flat union member was: const hkbTestStateChooser_vtbl* vtbl;         // classhdr: vtable access

    int32_t int_;                             // 10
    float real;                               // 14
    clib::hkStringPtr string;                 // 18
};

static_assert(sizeof(hkbTestStateChooser) == 0x20, "hkbTestStateChooser layout");
static_assert(offsetof(hkbTestStateChooser, memSizeAndFlags) == 0x08, "hkbTestStateChooser layout");
static_assert(offsetof(hkbTestStateChooser, referenceCount) == 0x0A, "hkbTestStateChooser layout");
static_assert(offsetof(hkbTestStateChooser, int_) == 0x10, "hkbTestStateChooser layout");
static_assert(offsetof(hkbTestStateChooser, real) == 0x14, "hkbTestStateChooser layout");
static_assert(offsetof(hkbTestStateChooser, string) == 0x18, "hkbTestStateChooser layout");
