// hkbBehaviorGraphData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325bcf0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsanimation/hkbBehaviorGraphData.cpp;
// keep it in step with the class file.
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

struct hkbBehaviorGraphStringData;
struct hkbEventInfo;
struct hkbVariableInfo;
struct hkbVariableValue;
struct hkbVariableValueSet;
struct hkbBehaviorGraphData;

struct hkbBehaviorGraphData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbBehaviorGraphData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbBehaviorGraphData* self);
    /* 002 */ void (*calcContentStatistics)(hkbBehaviorGraphData* self, void* collector, void* class_);
};
static_assert(sizeof(hkbBehaviorGraphData_vtbl) == 0x18, "hkbBehaviorGraphData vtable");

struct hkbBehaviorGraphData : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbBehaviorGraphData();             // slot 000

    // flat union member was: const hkbBehaviorGraphData_vtbl* vtbl;        // classhdr: vtable access

    clib::hkArrayOf<float> attributeDefaults; // 10
    clib::hkArrayOf<hkbVariableInfo> variableInfos; // 20
    clib::hkArrayOf<hkbVariableInfo> characterPropertyInfos; // 30
    clib::hkArrayOf<hkbEventInfo> eventInfos; // 40
    clib::hkArrayOf<hkbVariableValue> wordMinVariableValues; // 50
    clib::hkArrayOf<hkbVariableValue> wordMaxVariableValues; // 60
    hkbVariableValueSet* variableInitialValues; // 70
    hkbBehaviorGraphStringData* stringData;   // 78

    // ---- class methods (classhdr.py) ----
    SKD_METHOD hkbBehaviorGraphData* Construct();           // sub_140b004c0
};

static_assert(sizeof(hkbBehaviorGraphData) == 0x80, "hkbBehaviorGraphData layout");
static_assert(offsetof(hkbBehaviorGraphData, memSizeAndFlags) == 0x08, "hkbBehaviorGraphData layout");
static_assert(offsetof(hkbBehaviorGraphData, referenceCount) == 0x0A, "hkbBehaviorGraphData layout");
static_assert(offsetof(hkbBehaviorGraphData, attributeDefaults) == 0x10, "hkbBehaviorGraphData layout");
static_assert(offsetof(hkbBehaviorGraphData, variableInfos) == 0x20, "hkbBehaviorGraphData layout");
static_assert(offsetof(hkbBehaviorGraphData, characterPropertyInfos) == 0x30, "hkbBehaviorGraphData layout");
static_assert(offsetof(hkbBehaviorGraphData, eventInfos) == 0x40, "hkbBehaviorGraphData layout");
static_assert(offsetof(hkbBehaviorGraphData, wordMinVariableValues) == 0x50, "hkbBehaviorGraphData layout");
static_assert(offsetof(hkbBehaviorGraphData, wordMaxVariableValues) == 0x60, "hkbBehaviorGraphData layout");
static_assert(offsetof(hkbBehaviorGraphData, variableInitialValues) == 0x70, "hkbBehaviorGraphData layout");
static_assert(offsetof(hkbBehaviorGraphData, stringData) == 0x78, "hkbBehaviorGraphData layout");
