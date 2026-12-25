// hkTrackerRefPtrLayoutHandler -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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
struct hkTrackerRefPtrLayoutHandler;

struct hkTrackerRefPtrLayoutHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkTrackerRefPtrLayoutHandler* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkTrackerRefPtrLayoutHandler* self);
    /* 002 */ void (*calcContentStatistics)(hkTrackerRefPtrLayoutHandler* self, void* collector, void* class_);
    /* 003 */ hkTrackerTypeLayout* (*calcTypeLayout)(hkTrackerRefPtrLayoutHandler* self, hkTrackerTypeTreeNode* type, hkTrackerLayoutCalculator* calc);
    /* 004 */ void (*calcReferencedTypes)(hkTrackerRefPtrLayoutHandler* self, hkTrackerTypeLayout* layout, hkTrackerLayoutCalculator* calc, hkTrackerSnapshot* snapshot, void* data, void* infosOut);
    /* 005 */ int32_t (*calcTypeInfo)(hkTrackerRefPtrLayoutHandler* self, hkTrackerTypeTreeNode* type, hkTrackerLayoutCalculator* calc, hkTrackerLayoutTypeInfo* typeInfo);
};
static_assert(sizeof(hkTrackerRefPtrLayoutHandler_vtbl) == 0x30, "hkTrackerRefPtrLayoutHandler vtable");

struct hkTrackerRefPtrLayoutHandler : public hkTrackerLayoutHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkTrackerRefPtrLayoutHandler();     // slot 000
    virtual hkTrackerTypeLayout* calcTypeLayout(hkTrackerTypeTreeNode* type, hkTrackerLayoutCalculator* calc) override; // slot 003  retail: sub_140ac6040
    virtual void calcReferencedTypes(hkTrackerTypeLayout* layout, hkTrackerLayoutCalculator* calc, hkTrackerSnapshot* snapshot, void* data, void* infosOut) override; // slot 004  retail: sub_140ac6150
    virtual int32_t calcTypeInfo(hkTrackerTypeTreeNode* type, hkTrackerLayoutCalculator* calc, hkTrackerLayoutTypeInfo* typeInfo) override; // slot 005  retail: sub_140ac6160

    // flat union member was: const hkTrackerRefPtrLayoutHandler_vtbl* vtbl; // classhdr: vtable access


    // ---- class methods ----
    SKD_METHOD uint64_t calcTypeInfo_140ac6160(void* a2__p, void* a3__p, void* a4__p); // sub_140ac6160
};

static_assert(sizeof(hkTrackerRefPtrLayoutHandler) == 0x10, "hkTrackerRefPtrLayoutHandler layout");
static_assert(offsetof(hkTrackerRefPtrLayoutHandler, memSizeAndFlags) == 0x08, "hkTrackerRefPtrLayoutHandler layout");
static_assert(offsetof(hkTrackerRefPtrLayoutHandler, referenceCount) == 0x0A, "hkTrackerRefPtrLayoutHandler layout");
