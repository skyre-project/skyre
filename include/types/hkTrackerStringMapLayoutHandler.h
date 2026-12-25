// hkTrackerStringMapLayoutHandler -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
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
struct hkTrackerStringMapLayoutHandler;

struct hkTrackerStringMapLayoutHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkTrackerStringMapLayoutHandler* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkTrackerStringMapLayoutHandler* self);
    /* 002 */ void (*calcContentStatistics)(hkTrackerStringMapLayoutHandler* self, void* collector, void* class_);
    /* 003 */ hkTrackerTypeLayout* (*calcTypeLayout)(hkTrackerStringMapLayoutHandler* self, hkTrackerTypeTreeNode* type, hkTrackerLayoutCalculator* calc);
    /* 004 */ void (*calcReferencedTypes)(hkTrackerStringMapLayoutHandler* self, hkTrackerTypeLayout* layout, hkTrackerLayoutCalculator* calc, hkTrackerSnapshot* snapshot, void* data, void* infosOut);
    /* 005 */ int32_t (*calcTypeInfo)(hkTrackerStringMapLayoutHandler* self, hkTrackerTypeTreeNode* type, hkTrackerLayoutCalculator* calc, hkTrackerLayoutTypeInfo* typeInfo);
};
static_assert(sizeof(hkTrackerStringMapLayoutHandler_vtbl) == 0x30, "hkTrackerStringMapLayoutHandler vtable");

struct hkTrackerStringMapLayoutHandler : public hkTrackerLayoutHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkTrackerStringMapLayoutHandler();  // slot 000
    virtual hkTrackerTypeLayout* calcTypeLayout(hkTrackerTypeTreeNode* type, hkTrackerLayoutCalculator* calc) override; // slot 003  retail: sub_140ac6660
    virtual void calcReferencedTypes(hkTrackerTypeLayout* layout, hkTrackerLayoutCalculator* calc, hkTrackerSnapshot* snapshot, void* data, void* infosOut) override; // slot 004  retail: sub_140ac6770
    virtual int32_t calcTypeInfo(hkTrackerTypeTreeNode* type, hkTrackerLayoutCalculator* calc, hkTrackerLayoutTypeInfo* typeInfo) override; // slot 005  retail: sub_140ac68f0

    // flat union member was: const hkTrackerStringMapLayoutHandler_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(hkTrackerStringMapLayoutHandler) == 0x10, "hkTrackerStringMapLayoutHandler layout");
static_assert(offsetof(hkTrackerStringMapLayoutHandler, memSizeAndFlags) == 0x08, "hkTrackerStringMapLayoutHandler layout");
static_assert(offsetof(hkTrackerStringMapLayoutHandler, referenceCount) == 0x0A, "hkTrackerStringMapLayoutHandler layout");
