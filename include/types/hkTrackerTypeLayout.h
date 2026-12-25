// hkTrackerTypeLayout -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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
#include "types/hkReferencedObject.h"

struct hkTrackerTypeLayout__Member;
struct hkTrackerTypeTreeNode;
struct hkTrackerTypeLayout;

struct hkTrackerTypeLayout_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkTrackerTypeLayout* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkTrackerTypeLayout* self);
    /* 002 */ void (*calcContentStatistics)(hkTrackerTypeLayout* self, void* collector, void* class_);
};
static_assert(sizeof(hkTrackerTypeLayout_vtbl) == 0x18, "hkTrackerTypeLayout vtable");

struct hkTrackerTypeLayout : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkTrackerTypeLayout();              // slot 000

    // flat union member was: const hkTrackerTypeLayout_vtbl* vtbl;         // classhdr: vtable access

    hkTrackerTypeTreeNode* type;              // 10
    clib::hkArrayOf<hkTrackerTypeLayout__Member> members; // 18
    clib::hkArrayOf<char> nameBuffer;         // 28
    uint8_t alignment;                        // 38
    unsigned char _pad_39[0x1];
    uint16_t size;                            // 3A
    bool isVirtual;                           // 3C
    bool fullScan;                            // 3D
    bool hasReferenceInfo;                    // 3E
    unsigned char _pad_3F[0x1];
};

static_assert(sizeof(hkTrackerTypeLayout) == 0x40, "hkTrackerTypeLayout layout");
static_assert(offsetof(hkTrackerTypeLayout, memSizeAndFlags) == 0x08, "hkTrackerTypeLayout layout");
static_assert(offsetof(hkTrackerTypeLayout, referenceCount) == 0x0A, "hkTrackerTypeLayout layout");
static_assert(offsetof(hkTrackerTypeLayout, type) == 0x10, "hkTrackerTypeLayout layout");
static_assert(offsetof(hkTrackerTypeLayout, members) == 0x18, "hkTrackerTypeLayout layout");
static_assert(offsetof(hkTrackerTypeLayout, nameBuffer) == 0x28, "hkTrackerTypeLayout layout");
static_assert(offsetof(hkTrackerTypeLayout, alignment) == 0x38, "hkTrackerTypeLayout layout");
static_assert(offsetof(hkTrackerTypeLayout, size) == 0x3A, "hkTrackerTypeLayout layout");
static_assert(offsetof(hkTrackerTypeLayout, isVirtual) == 0x3C, "hkTrackerTypeLayout layout");
static_assert(offsetof(hkTrackerTypeLayout, fullScan) == 0x3D, "hkTrackerTypeLayout layout");
static_assert(offsetof(hkTrackerTypeLayout, hasReferenceInfo) == 0x3E, "hkTrackerTypeLayout layout");
