// hkbEventsFromRangeModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325e300), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkbModifier at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbModifier=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkbModifier.h"

struct hkbEventRangeDataArray;
struct hkbVariableBindingSet;
struct hkbEventsFromRangeModifier;

struct hkbEventsFromRangeModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbEventsFromRangeModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbEventsFromRangeModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbEventsFromRangeModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbEventsFromRangeModifier* self, void* context);
    /* 005 */ void (*Update)(hkbEventsFromRangeModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbEventsFromRangeModifier* self, void* context);
    /* 008 */ void* getMaxNumChildren;  // src: LE_MAP
    /* 009 */ void* getChildren;  // src: LE_MAP
    /* 00A */ void* isValid;  // src: LE_MAP
    /* 00B */ void* precompute;  // src: LE_MAP
    /* 00C */ void* cloneNode;  // src: LE_MAP
    /* 00D */ void* createInternalState;  // src: LE_MAP
    /* 00E */ void* getInternalState;  // src: LE_MAP
    /* 00F */ void* getInternalStateUser;  // src: LE_MAP
    /* 010 */ void* setInternalState;  // src: LE_MAP
    /* 011 */ void* setInternalStateUser;  // src: LE_MAP
    /* 012 */ void* getActiveEvents;  // src: LE_MAP
    /* 013 */ void* isTransitionEffect;  // src: LE_MAP
    /* 014 */ void* getActiveVariablesSpecial;  // src: LE_MAP
    /* 015 */ void* Unk_15;
    /* 016 */ void* Unk_16;
    /* 017 */ void* modify;  // src: HAVOK_SDK
    /* 018 */ void* modifySyncInfo;  // src: LE_MAP
};
static_assert(sizeof(hkbEventsFromRangeModifier_vtbl) == 0xC8, "hkbEventsFromRangeModifier vtable");

struct hkbEventsFromRangeModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbEventsFromRangeModifier();       // slot 000
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140b0a030
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140b0a110
    virtual void isValid() override;                    // slot 00A  retail: sub_140b0a2f0
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b0a390
    virtual void createInternalState() override;        // slot 00D  retail: sub_140b0a3e0
    virtual void getInternalState() override;           // slot 00E  retail: sub_140b0a430
    virtual void setInternalState() override;           // slot 010  retail: sub_140b0a4e0

    // flat union member was: const hkbEventsFromRangeModifier_vtbl* vtbl;  // classhdr: vtable access

    float inputValue;                         // 50
    float lowerBound;                         // 54
    hkbEventRangeDataArray* eventRanges;      // 58
    clib::hkArrayOf<void> wasActiveInPreviousFrame; // 60
};

static_assert(sizeof(hkbEventsFromRangeModifier) == 0x70, "hkbEventsFromRangeModifier layout");
static_assert(offsetof(hkbEventsFromRangeModifier, memSizeAndFlags) == 0x08, "hkbEventsFromRangeModifier layout");
static_assert(offsetof(hkbEventsFromRangeModifier, referenceCount) == 0x0A, "hkbEventsFromRangeModifier layout");
static_assert(offsetof(hkbEventsFromRangeModifier, variableBindingSet) == 0x10, "hkbEventsFromRangeModifier layout");
static_assert(offsetof(hkbEventsFromRangeModifier, cachedBindables) == 0x18, "hkbEventsFromRangeModifier layout");
static_assert(offsetof(hkbEventsFromRangeModifier, areBindablesCached) == 0x28, "hkbEventsFromRangeModifier layout");
static_assert(offsetof(hkbEventsFromRangeModifier, userData) == 0x30, "hkbEventsFromRangeModifier layout");
static_assert(offsetof(hkbEventsFromRangeModifier, name) == 0x38, "hkbEventsFromRangeModifier layout");
static_assert(offsetof(hkbEventsFromRangeModifier, id) == 0x40, "hkbEventsFromRangeModifier layout");
static_assert(offsetof(hkbEventsFromRangeModifier, cloneState) == 0x42, "hkbEventsFromRangeModifier layout");
static_assert(offsetof(hkbEventsFromRangeModifier, padNode) == 0x43, "hkbEventsFromRangeModifier layout");
static_assert(offsetof(hkbEventsFromRangeModifier, enable) == 0x48, "hkbEventsFromRangeModifier layout");
static_assert(offsetof(hkbEventsFromRangeModifier, padModifier) == 0x49, "hkbEventsFromRangeModifier layout");
static_assert(offsetof(hkbEventsFromRangeModifier, inputValue) == 0x50, "hkbEventsFromRangeModifier layout");
static_assert(offsetof(hkbEventsFromRangeModifier, lowerBound) == 0x54, "hkbEventsFromRangeModifier layout");
static_assert(offsetof(hkbEventsFromRangeModifier, eventRanges) == 0x58, "hkbEventsFromRangeModifier layout");
static_assert(offsetof(hkbEventsFromRangeModifier, wasActiveInPreviousFrame) == 0x60, "hkbEventsFromRangeModifier layout");
