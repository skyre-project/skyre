// hkTrackerArrayLayoutHandler -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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
struct hkTrackerArrayLayoutHandler;

struct hkTrackerArrayLayoutHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkTrackerArrayLayoutHandler* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkTrackerArrayLayoutHandler* self);
    /* 002 */ void (*calcContentStatistics)(hkTrackerArrayLayoutHandler* self, void* collector, void* class_);
    /* 003 */ hkTrackerTypeLayout* (*calcTypeLayout)(hkTrackerArrayLayoutHandler* self, hkTrackerTypeTreeNode* type, hkTrackerLayoutCalculator* calc);
    /* 004 */ void (*calcReferencedTypes)(hkTrackerArrayLayoutHandler* self, hkTrackerTypeLayout* layout, hkTrackerLayoutCalculator* calc, hkTrackerSnapshot* snapshot, void* data, void* infosOut);
    /* 005 */ int32_t (*calcTypeInfo)(hkTrackerArrayLayoutHandler* self, hkTrackerTypeTreeNode* type, hkTrackerLayoutCalculator* calc, hkTrackerLayoutTypeInfo* typeInfo);
};
static_assert(sizeof(hkTrackerArrayLayoutHandler_vtbl) == 0x30, "hkTrackerArrayLayoutHandler vtable");

struct hkTrackerArrayLayoutHandler : public hkTrackerLayoutHandler {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkTrackerArrayLayoutHandler();      // slot 000
    virtual hkTrackerTypeLayout* calcTypeLayout(hkTrackerTypeTreeNode* type, hkTrackerLayoutCalculator* calc) override; // slot 003  retail: sub_140ac5d70
    virtual void calcReferencedTypes(hkTrackerTypeLayout* layout, hkTrackerLayoutCalculator* calc, hkTrackerSnapshot* snapshot, void* data, void* infosOut) override; // slot 004  retail: sub_140ac5f00
    virtual int32_t calcTypeInfo(hkTrackerTypeTreeNode* type, hkTrackerLayoutCalculator* calc, hkTrackerLayoutTypeInfo* typeInfo) override; // slot 005  retail: sub_140ac6020

    // flat union member was: const hkTrackerArrayLayoutHandler_vtbl* vtbl; // classhdr: vtable access


    // ---- class methods ----
    SKD_METHOD void calcReferencedTypes_140ac5f00(void* a2__p, void* a3__p, void* a4__p, void* a5__p, void* a6__p); // sub_140ac5f00
    SKD_METHOD uint64_t calcTypeInfo_140ac6020(void* a2__p, void* a3__p, void* a4__p); // sub_140ac6020
};

static_assert(sizeof(hkTrackerArrayLayoutHandler) == 0x10, "hkTrackerArrayLayoutHandler layout");
static_assert(offsetof(hkTrackerArrayLayoutHandler, memSizeAndFlags) == 0x08, "hkTrackerArrayLayoutHandler layout");
static_assert(offsetof(hkTrackerArrayLayoutHandler, referenceCount) == 0x0A, "hkTrackerArrayLayoutHandler layout");
