// hkbEventSequencedData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325fc10), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkbSequencedData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbSequencedData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkbSequencedData.h"

struct hkbEventSequencedDataSequencedEvent;
struct hkbEventSequencedData;

struct hkbEventSequencedData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbEventSequencedData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbEventSequencedData* self);
    /* 002 */ void (*calcContentStatistics)(hkbEventSequencedData* self, void* collector, void* class_);
    /* 003 */ void* update;  // src: LE_MAP
};
static_assert(sizeof(hkbEventSequencedData_vtbl) == 0x20, "hkbEventSequencedData vtable");

struct hkbEventSequencedData : public hkbSequencedData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbEventSequencedData();            // slot 000
    virtual void update() override;                     // slot 003  retail: sub_140b1ade0

    // flat union member was: const hkbEventSequencedData_vtbl* vtbl;       // classhdr: vtable access

    clib::hkArrayOf<hkbEventSequencedDataSequencedEvent> events; // 10
};

static_assert(sizeof(hkbEventSequencedData) == 0x20, "hkbEventSequencedData layout");
static_assert(offsetof(hkbEventSequencedData, memSizeAndFlags) == 0x08, "hkbEventSequencedData layout");
static_assert(offsetof(hkbEventSequencedData, referenceCount) == 0x0A, "hkbEventSequencedData layout");
static_assert(offsetof(hkbEventSequencedData, events) == 0x10, "hkbEventSequencedData layout");
