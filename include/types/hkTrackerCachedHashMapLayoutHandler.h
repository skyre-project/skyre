// hkTrackerCachedHashMapLayoutHandler -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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
struct hkTrackerCachedHashMapLayoutHandler;

struct hkTrackerCachedHashMapLayoutHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkTrackerCachedHashMapLayoutHandler* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkTrackerCachedHashMapLayoutHandler* self);
    /* 002 */ void (*calcContentStatistics)(hkTrackerCachedHashMapLayoutHandler* self, void* collector, void* class_);
    /* 003 */ hkTrackerTypeLayout* (*calcTypeLayout)(hkTrackerCachedHashMapLayoutHandler* self, hkTrackerTypeTreeNode* type, hkTrackerLayoutCalculator* calc);
    /* 004 */ void (*calcReferencedTypes)(hkTrackerCachedHashMapLayoutHandler* self, hkTrackerTypeLayout* layout, hkTrackerLayoutCalculator* calc, hkTrackerSnapshot* snapshot, void* data, void* infosOut);
    /* 005 */ int32_t (*calcTypeInfo)(hkTrackerCachedHashMapLayoutHandler* self, hkTrackerTypeTreeNode* type, hkTrackerLayoutCalculator* calc, hkTrackerLayoutTypeInfo* typeInfo);
};
static_assert(sizeof(hkTrackerCachedHashMapLayoutHandler_vtbl) == 0x30, "hkTrackerCachedHashMapLayoutHandler vtable");

struct hkTrackerCachedHashMapLayoutHandler : public hkTrackerLayoutHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkTrackerCachedHashMapLayoutHandler(); // slot 000
    virtual hkTrackerTypeLayout* calcTypeLayout(hkTrackerTypeTreeNode* type, hkTrackerLayoutCalculator* calc) override; // slot 003  retail: sub_140ac63a0
    virtual void calcReferencedTypes(hkTrackerTypeLayout* layout, hkTrackerLayoutCalculator* calc, hkTrackerSnapshot* snapshot, void* data, void* infosOut) override; // slot 004  retail: sub_140ac6580
    virtual int32_t calcTypeInfo(hkTrackerTypeTreeNode* type, hkTrackerLayoutCalculator* calc, hkTrackerLayoutTypeInfo* typeInfo) override; // slot 005  retail: sub_140ac6640

    // flat union member was: const hkTrackerCachedHashMapLayoutHandler_vtbl* vtbl; // classhdr: vtable access


    // ---- class methods ----
    SKD_METHOD uint64_t calcTypeInfo_140ac6640(void* a2__p, void* a3__p, void* a4__p); // sub_140ac6640
};

static_assert(sizeof(hkTrackerCachedHashMapLayoutHandler) == 0x10, "hkTrackerCachedHashMapLayoutHandler layout");
static_assert(offsetof(hkTrackerCachedHashMapLayoutHandler, memSizeAndFlags) == 0x08, "hkTrackerCachedHashMapLayoutHandler layout");
static_assert(offsetof(hkTrackerCachedHashMapLayoutHandler, referenceCount) == 0x0A, "hkTrackerCachedHashMapLayoutHandler layout");
