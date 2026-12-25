// hkbTimerModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325f470), bases from its RTTI.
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
#include "types/hkbEventProperty.h"
#include "types/hkbModifier.h"

struct hkbVariableBindingSet;
struct hkbTimerModifier;

struct hkbTimerModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbTimerModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbTimerModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbTimerModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbTimerModifier* self, void* context);
    /* 005 */ void (*Update)(hkbTimerModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbTimerModifier* self, void* context);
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
static_assert(sizeof(hkbTimerModifier_vtbl) == 0xC8, "hkbTimerModifier vtable");

struct hkbTimerModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbTimerModifier();                 // slot 000
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140b18f90
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140b18fa0
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b190d0
    virtual void createInternalState() override;        // slot 00D  retail: sub_140b19120
    virtual void getInternalState() override;           // slot 00E  retail: sub_140b19160
    virtual void setInternalState() override;           // slot 010  retail: sub_140b19170

    // flat union member was: const hkbTimerModifier_vtbl* vtbl;            // classhdr: vtable access

    float alarmTimeSeconds;                   // 50
    unsigned char _pad_54[0x4];
    hkbEventProperty alarmEvent;              // 58
    float secondsElapsed;                     // 68
    unsigned char _pad_6C[0x4];
};

static_assert(sizeof(hkbTimerModifier) == 0x70, "hkbTimerModifier layout");
static_assert(offsetof(hkbTimerModifier, memSizeAndFlags) == 0x08, "hkbTimerModifier layout");
static_assert(offsetof(hkbTimerModifier, referenceCount) == 0x0A, "hkbTimerModifier layout");
static_assert(offsetof(hkbTimerModifier, variableBindingSet) == 0x10, "hkbTimerModifier layout");
static_assert(offsetof(hkbTimerModifier, cachedBindables) == 0x18, "hkbTimerModifier layout");
static_assert(offsetof(hkbTimerModifier, areBindablesCached) == 0x28, "hkbTimerModifier layout");
static_assert(offsetof(hkbTimerModifier, userData) == 0x30, "hkbTimerModifier layout");
static_assert(offsetof(hkbTimerModifier, name) == 0x38, "hkbTimerModifier layout");
static_assert(offsetof(hkbTimerModifier, id) == 0x40, "hkbTimerModifier layout");
static_assert(offsetof(hkbTimerModifier, cloneState) == 0x42, "hkbTimerModifier layout");
static_assert(offsetof(hkbTimerModifier, padNode) == 0x43, "hkbTimerModifier layout");
static_assert(offsetof(hkbTimerModifier, enable) == 0x48, "hkbTimerModifier layout");
static_assert(offsetof(hkbTimerModifier, padModifier) == 0x49, "hkbTimerModifier layout");
static_assert(offsetof(hkbTimerModifier, alarmTimeSeconds) == 0x50, "hkbTimerModifier layout");
static_assert(offsetof(hkbTimerModifier, alarmEvent) == 0x58, "hkbTimerModifier layout");
static_assert(offsetof(hkbTimerModifier, secondsElapsed) == 0x68, "hkbTimerModifier layout");
