// hkTrackerLayoutHandler -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkTrackerLayoutCalculator;
struct hkTrackerLayoutTypeInfo;
struct hkTrackerSnapshot;
struct hkTrackerTypeLayout;
struct hkTrackerTypeTreeNode;
struct hkTrackerLayoutHandler;

struct hkTrackerLayoutHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkTrackerLayoutHandler* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkTrackerLayoutHandler* self);
    /* 002 */ void (*calcContentStatistics)(hkTrackerLayoutHandler* self, void* collector, void* class_);
    /* 003 */ hkTrackerTypeLayout* (*calcTypeLayout)(hkTrackerLayoutHandler* self, hkTrackerTypeTreeNode* type, hkTrackerLayoutCalculator* calc);
    /* 004 */ void (*calcReferencedTypes)(hkTrackerLayoutHandler* self, hkTrackerTypeLayout* layout, hkTrackerLayoutCalculator* calc, hkTrackerSnapshot* snapshot, void* data, void* infosOut);
    /* 005 */ int32_t (*calcTypeInfo)(hkTrackerLayoutHandler* self, hkTrackerTypeTreeNode* type, hkTrackerLayoutCalculator* calc, hkTrackerLayoutTypeInfo* typeInfo);
};
static_assert(sizeof(hkTrackerLayoutHandler_vtbl) == 0x30, "hkTrackerLayoutHandler vtable");

struct hkTrackerLayoutHandler : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkTrackerLayoutHandler();           // slot 000
    virtual hkTrackerTypeLayout* calcTypeLayout(hkTrackerTypeTreeNode* type, hkTrackerLayoutCalculator* calc); // slot 003
    virtual void calcReferencedTypes(hkTrackerTypeLayout* layout, hkTrackerLayoutCalculator* calc, hkTrackerSnapshot* snapshot, void* data, void* infosOut); // slot 004
    virtual int32_t calcTypeInfo(hkTrackerTypeTreeNode* type, hkTrackerLayoutCalculator* calc, hkTrackerLayoutTypeInfo* typeInfo); // slot 005

    // flat union member was: const hkTrackerLayoutHandler_vtbl* vtbl;      // classhdr: vtable access

};

static_assert(sizeof(hkTrackerLayoutHandler) == 0x10, "hkTrackerLayoutHandler layout");
static_assert(offsetof(hkTrackerLayoutHandler, memSizeAndFlags) == 0x08, "hkTrackerLayoutHandler layout");
static_assert(offsetof(hkTrackerLayoutHandler, referenceCount) == 0x0A, "hkTrackerLayoutHandler layout");
