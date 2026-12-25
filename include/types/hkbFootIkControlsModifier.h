// hkbFootIkControlsModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325e4a0), bases from its RTTI.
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
#include "types/hkbFootIkControlData.h"
#include "types/hkbModifier.h"

struct hkbFootIkControlsModifierLeg;
struct hkbVariableBindingSet;
struct hkbFootIkControlsModifier;

struct hkbFootIkControlsModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbFootIkControlsModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbFootIkControlsModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbFootIkControlsModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbFootIkControlsModifier* self, void* context);
    /* 005 */ void (*Update)(hkbFootIkControlsModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbFootIkControlsModifier* self, void* context);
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
static_assert(sizeof(hkbFootIkControlsModifier_vtbl) == 0xC8, "hkbFootIkControlsModifier vtable");

struct hkbFootIkControlsModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbFootIkControlsModifier();        // slot 000
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140b0a710
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140b0a750
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b0a6a0
    virtual void modify() override;                     // slot 017  retail: sub_140b0a8d0

    // flat union member was: const hkbFootIkControlsModifier_vtbl* vtbl;   // classhdr: vtable access

    hkbFootIkControlData controlData;         // 50
    clib::hkArrayOf<hkbFootIkControlsModifierLeg> legs; // 80
    clib::hkVector4f errorOutTranslation;     // 90
    clib::hkQuaternionf alignWithGroundRotation; // A0
};

static_assert(sizeof(hkbFootIkControlsModifier) == 0xB0, "hkbFootIkControlsModifier layout");
static_assert(offsetof(hkbFootIkControlsModifier, memSizeAndFlags) == 0x08, "hkbFootIkControlsModifier layout");
static_assert(offsetof(hkbFootIkControlsModifier, referenceCount) == 0x0A, "hkbFootIkControlsModifier layout");
static_assert(offsetof(hkbFootIkControlsModifier, variableBindingSet) == 0x10, "hkbFootIkControlsModifier layout");
static_assert(offsetof(hkbFootIkControlsModifier, cachedBindables) == 0x18, "hkbFootIkControlsModifier layout");
static_assert(offsetof(hkbFootIkControlsModifier, areBindablesCached) == 0x28, "hkbFootIkControlsModifier layout");
static_assert(offsetof(hkbFootIkControlsModifier, userData) == 0x30, "hkbFootIkControlsModifier layout");
static_assert(offsetof(hkbFootIkControlsModifier, name) == 0x38, "hkbFootIkControlsModifier layout");
static_assert(offsetof(hkbFootIkControlsModifier, id) == 0x40, "hkbFootIkControlsModifier layout");
static_assert(offsetof(hkbFootIkControlsModifier, cloneState) == 0x42, "hkbFootIkControlsModifier layout");
static_assert(offsetof(hkbFootIkControlsModifier, padNode) == 0x43, "hkbFootIkControlsModifier layout");
static_assert(offsetof(hkbFootIkControlsModifier, enable) == 0x48, "hkbFootIkControlsModifier layout");
static_assert(offsetof(hkbFootIkControlsModifier, padModifier) == 0x49, "hkbFootIkControlsModifier layout");
static_assert(offsetof(hkbFootIkControlsModifier, controlData) == 0x50, "hkbFootIkControlsModifier layout");
static_assert(offsetof(hkbFootIkControlsModifier, legs) == 0x80, "hkbFootIkControlsModifier layout");
static_assert(offsetof(hkbFootIkControlsModifier, errorOutTranslation) == 0x90, "hkbFootIkControlsModifier layout");
static_assert(offsetof(hkbFootIkControlsModifier, alignWithGroundRotation) == 0xA0, "hkbFootIkControlsModifier layout");
