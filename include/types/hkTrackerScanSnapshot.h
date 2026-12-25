// hkTrackerScanSnapshot -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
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
#include "types/hkStackTracer__CallTree.h"
#include "types/hkFreeList.h"
#include "types/hkReferencedObject.h"

struct hkTrackerLayoutCalculator;
struct hkTrackerScanSnapshot__Block;
struct hkTrackerSnapshot__Allocation;
struct hkTrackerScanSnapshot;

struct hkTrackerScanSnapshot_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkTrackerScanSnapshot* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkTrackerScanSnapshot* self);
    /* 002 */ void (*calcContentStatistics)(hkTrackerScanSnapshot* self, void* collector, void* class_);
};
static_assert(sizeof(hkTrackerScanSnapshot_vtbl) == 0x18, "hkTrackerScanSnapshot vtable");

struct hkTrackerScanSnapshot : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkTrackerScanSnapshot();            // slot 000

    // flat union member was: const hkTrackerScanSnapshot_vtbl* vtbl;       // classhdr: vtable access

    clib::hkArrayOf<hkTrackerScanSnapshot__Block*> blocks; // 10
    clib::hkMapOf blockMap;                   // 20
    clib::hkArrayOf<hkTrackerSnapshot__Allocation> allocations; // 30
    clib::hkArrayOf<hkTrackerScanSnapshot__Block*> references; // 40
    hkStackTracer__CallTree callTree;         // 50
    hkFreeList blockFreeList;                 // 70
    hkTrackerLayoutCalculator* layoutCalc;    // E0
    clib::hkMapOf traceMap;                   // E8
    clib::hkArrayOf<char> traceText;          // F8
    clib::hkArrayOf<char> typeText;           // 108

    // ---- class methods ----
    SKD_METHOD int findReferenceIndex(void* a2__p, void* a3__p); // sub_140ab8d40
};

static_assert(sizeof(hkTrackerScanSnapshot) == 0x118, "hkTrackerScanSnapshot layout");
static_assert(offsetof(hkTrackerScanSnapshot, memSizeAndFlags) == 0x08, "hkTrackerScanSnapshot layout");
static_assert(offsetof(hkTrackerScanSnapshot, referenceCount) == 0x0A, "hkTrackerScanSnapshot layout");
static_assert(offsetof(hkTrackerScanSnapshot, blocks) == 0x10, "hkTrackerScanSnapshot layout");
static_assert(offsetof(hkTrackerScanSnapshot, blockMap) == 0x20, "hkTrackerScanSnapshot layout");
static_assert(offsetof(hkTrackerScanSnapshot, allocations) == 0x30, "hkTrackerScanSnapshot layout");
static_assert(offsetof(hkTrackerScanSnapshot, references) == 0x40, "hkTrackerScanSnapshot layout");
static_assert(offsetof(hkTrackerScanSnapshot, callTree) == 0x50, "hkTrackerScanSnapshot layout");
static_assert(offsetof(hkTrackerScanSnapshot, blockFreeList) == 0x70, "hkTrackerScanSnapshot layout");
static_assert(offsetof(hkTrackerScanSnapshot, layoutCalc) == 0xE0, "hkTrackerScanSnapshot layout");
static_assert(offsetof(hkTrackerScanSnapshot, traceMap) == 0xE8, "hkTrackerScanSnapshot layout");
static_assert(offsetof(hkTrackerScanSnapshot, traceText) == 0xF8, "hkTrackerScanSnapshot layout");
static_assert(offsetof(hkTrackerScanSnapshot, typeText) == 0x108, "hkTrackerScanSnapshot layout");
