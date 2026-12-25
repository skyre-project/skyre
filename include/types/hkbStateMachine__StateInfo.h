// hkbStateMachine::StateInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143260260), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkbBindable at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbBindable=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkbBindable.h"

struct hkbGenerator;
struct hkbStateListener;
struct hkbStateMachine__EventPropertyArray;
struct hkbStateMachine__TransitionInfoArray;
struct hkbVariableBindingSet;
struct hkbStateMachine__StateInfo;

struct hkbStateMachine__StateInfo_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbStateMachine__StateInfo* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbStateMachine__StateInfo* self);
    /* 002 */ void (*calcContentStatistics)(hkbStateMachine__StateInfo* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
};
static_assert(sizeof(hkbStateMachine__StateInfo_vtbl) == 0x20, "hkbStateMachine__StateInfo vtable");

struct hkbStateMachine__StateInfo : public hkbBindable {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbStateMachine__StateInfo();       // slot 000

    // flat union member was: const hkbStateMachine__StateInfo_vtbl* vtbl;  // classhdr: vtable access

    clib::hkArrayOf<hkbStateListener*> listeners; // 30
    hkbStateMachine__EventPropertyArray* enterNotifyEvents; // 40
    hkbStateMachine__EventPropertyArray* exitNotifyEvents; // 48
    hkbStateMachine__TransitionInfoArray* transitions; // 50
    hkbGenerator* generator;                  // 58
    clib::hkStringPtr name;                   // 60
    int32_t stateId;                          // 68
    float probability;                        // 6C
    bool enable;                              // 70
    unsigned char _pad_71[0x7];
};

static_assert(sizeof(hkbStateMachine__StateInfo) == 0x78, "hkbStateMachine__StateInfo layout");
static_assert(offsetof(hkbStateMachine__StateInfo, memSizeAndFlags) == 0x08, "hkbStateMachine__StateInfo layout");
static_assert(offsetof(hkbStateMachine__StateInfo, referenceCount) == 0x0A, "hkbStateMachine__StateInfo layout");
static_assert(offsetof(hkbStateMachine__StateInfo, variableBindingSet) == 0x10, "hkbStateMachine__StateInfo layout");
static_assert(offsetof(hkbStateMachine__StateInfo, cachedBindables) == 0x18, "hkbStateMachine__StateInfo layout");
static_assert(offsetof(hkbStateMachine__StateInfo, areBindablesCached) == 0x28, "hkbStateMachine__StateInfo layout");
static_assert(offsetof(hkbStateMachine__StateInfo, listeners) == 0x30, "hkbStateMachine__StateInfo layout");
static_assert(offsetof(hkbStateMachine__StateInfo, enterNotifyEvents) == 0x40, "hkbStateMachine__StateInfo layout");
static_assert(offsetof(hkbStateMachine__StateInfo, exitNotifyEvents) == 0x48, "hkbStateMachine__StateInfo layout");
static_assert(offsetof(hkbStateMachine__StateInfo, transitions) == 0x50, "hkbStateMachine__StateInfo layout");
static_assert(offsetof(hkbStateMachine__StateInfo, generator) == 0x58, "hkbStateMachine__StateInfo layout");
static_assert(offsetof(hkbStateMachine__StateInfo, name) == 0x60, "hkbStateMachine__StateInfo layout");
static_assert(offsetof(hkbStateMachine__StateInfo, stateId) == 0x68, "hkbStateMachine__StateInfo layout");
static_assert(offsetof(hkbStateMachine__StateInfo, probability) == 0x6C, "hkbStateMachine__StateInfo layout");
static_assert(offsetof(hkbStateMachine__StateInfo, enable) == 0x70, "hkbStateMachine__StateInfo layout");
