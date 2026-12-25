// hkTrackerStringPtrLayoutHandler -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkTrackerLayoutHandler at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkTrackerLayoutHandler=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkTrackerLayoutHandler.h"

struct hkTrackerLayoutCalculator;
struct hkTrackerLayoutTypeInfo;
struct hkTrackerSnapshot;
struct hkTrackerTypeLayout;
struct hkTrackerTypeTreeNode;
struct hkTrackerStringPtrLayoutHandler;

struct hkTrackerStringPtrLayoutHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkTrackerStringPtrLayoutHandler* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkTrackerStringPtrLayoutHandler* self);
    /* 002 */ void (*calcContentStatistics)(hkTrackerStringPtrLayoutHandler* self, void* collector, void* class_);
    /* 003 */ hkTrackerTypeLayout* (*calcTypeLayout)(hkTrackerStringPtrLayoutHandler* self, hkTrackerTypeTreeNode* type, hkTrackerLayoutCalculator* calc);
    /* 004 */ void (*calcReferencedTypes)(hkTrackerStringPtrLayoutHandler* self, hkTrackerTypeLayout* layout, hkTrackerLayoutCalculator* calc, hkTrackerSnapshot* snapshot, void* data, void* infosOut);
    /* 005 */ int32_t (*calcTypeInfo)(hkTrackerStringPtrLayoutHandler* self, hkTrackerTypeTreeNode* type, hkTrackerLayoutCalculator* calc, hkTrackerLayoutTypeInfo* typeInfo);
};
static_assert(sizeof(hkTrackerStringPtrLayoutHandler_vtbl) == 0x30, "hkTrackerStringPtrLayoutHandler vtable");

struct hkTrackerStringPtrLayoutHandler : public hkTrackerLayoutHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkTrackerStringPtrLayoutHandler();  // slot 000
    virtual hkTrackerTypeLayout* calcTypeLayout(hkTrackerTypeTreeNode* type, hkTrackerLayoutCalculator* calc) override; // slot 003  retail: sub_140ac6180
    virtual void calcReferencedTypes(hkTrackerTypeLayout* layout, hkTrackerLayoutCalculator* calc, hkTrackerSnapshot* snapshot, void* data, void* infosOut) override; // slot 004  retail: sub_140ac6290
    virtual int32_t calcTypeInfo(hkTrackerTypeTreeNode* type, hkTrackerLayoutCalculator* calc, hkTrackerLayoutTypeInfo* typeInfo) override; // slot 005  retail: sub_140ac6380

    // flat union member was: const hkTrackerStringPtrLayoutHandler_vtbl* vtbl; // classhdr: vtable access


    // ---- class methods ----
    SKD_METHOD uint64_t calcTypeInfo_140ac6380(void* a2__p, void* a3__p, void* a4__p); // sub_140ac6380
};

static_assert(sizeof(hkTrackerStringPtrLayoutHandler) == 0x10, "hkTrackerStringPtrLayoutHandler layout");
static_assert(offsetof(hkTrackerStringPtrLayoutHandler, memSizeAndFlags) == 0x08, "hkTrackerStringPtrLayoutHandler layout");
static_assert(offsetof(hkTrackerStringPtrLayoutHandler, referenceCount) == 0x0A, "hkTrackerStringPtrLayoutHandler layout");
