// hkTrackerSerializableScanSnapshot -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325ac00), bases from its RTTI.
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

struct hkTrackerSerializableScanSnapshot__Allocation;
struct hkTrackerSerializableScanSnapshot__Block;
struct hkTrackerSerializableScanSnapshot;

struct hkTrackerSerializableScanSnapshot_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkTrackerSerializableScanSnapshot* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkTrackerSerializableScanSnapshot* self);
    /* 002 */ void (*calcContentStatistics)(hkTrackerSerializableScanSnapshot* self, void* collector, void* class_);
};
static_assert(sizeof(hkTrackerSerializableScanSnapshot_vtbl) == 0x18, "hkTrackerSerializableScanSnapshot vtable");

struct hkTrackerSerializableScanSnapshot : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkTrackerSerializableScanSnapshot(); // slot 000

    // flat union member was: const hkTrackerSerializableScanSnapshot_vtbl* vtbl; // classhdr: vtable access

    clib::hkArrayOf<hkTrackerSerializableScanSnapshot__Allocation> allocations; // 10
    clib::hkArrayOf<hkTrackerSerializableScanSnapshot__Block> blocks; // 20
    clib::hkArrayOf<int32_t> refs;            // 30
    clib::hkArrayOf<uint8_t> typeNames;       // 40
    clib::hkArrayOf<uint8_t> traceText;       // 50
    clib::hkArrayOf<uint64_t> traceAddrs;     // 60
    clib::hkArrayOf<int32_t> traceParents;    // 70
};

static_assert(sizeof(hkTrackerSerializableScanSnapshot) == 0x80, "hkTrackerSerializableScanSnapshot layout");
static_assert(offsetof(hkTrackerSerializableScanSnapshot, memSizeAndFlags) == 0x08, "hkTrackerSerializableScanSnapshot layout");
static_assert(offsetof(hkTrackerSerializableScanSnapshot, referenceCount) == 0x0A, "hkTrackerSerializableScanSnapshot layout");
static_assert(offsetof(hkTrackerSerializableScanSnapshot, allocations) == 0x10, "hkTrackerSerializableScanSnapshot layout");
static_assert(offsetof(hkTrackerSerializableScanSnapshot, blocks) == 0x20, "hkTrackerSerializableScanSnapshot layout");
static_assert(offsetof(hkTrackerSerializableScanSnapshot, refs) == 0x30, "hkTrackerSerializableScanSnapshot layout");
static_assert(offsetof(hkTrackerSerializableScanSnapshot, typeNames) == 0x40, "hkTrackerSerializableScanSnapshot layout");
static_assert(offsetof(hkTrackerSerializableScanSnapshot, traceText) == 0x50, "hkTrackerSerializableScanSnapshot layout");
static_assert(offsetof(hkTrackerSerializableScanSnapshot, traceAddrs) == 0x60, "hkTrackerSerializableScanSnapshot layout");
static_assert(offsetof(hkTrackerSerializableScanSnapshot, traceParents) == 0x70, "hkTrackerSerializableScanSnapshot layout");
