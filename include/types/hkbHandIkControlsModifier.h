// hkbHandIkControlsModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325e9b0), bases from its RTTI.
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

struct hkbHandIkControlsModifierHand;
struct hkbVariableBindingSet;
struct hkbHandIkControlsModifier;

struct hkbHandIkControlsModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbHandIkControlsModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbHandIkControlsModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbHandIkControlsModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbHandIkControlsModifier* self, void* context);
    /* 005 */ void (*Update)(hkbHandIkControlsModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbHandIkControlsModifier* self, void* context);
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
static_assert(sizeof(hkbHandIkControlsModifier_vtbl) == 0xC8, "hkbHandIkControlsModifier vtable");

struct hkbHandIkControlsModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbHandIkControlsModifier();        // slot 000
    virtual void Deactivate(void* context) override;    // slot 007  retail: sub_140b11030
    virtual void isValid() override;                    // slot 00A  retail: sub_140b110a0
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b111f0
    virtual void modify() override;                     // slot 017  retail: sub_140b11260

    // flat union member was: const hkbHandIkControlsModifier_vtbl* vtbl;   // classhdr: vtable access

    clib::hkArrayOf<hkbHandIkControlsModifierHand> hands; // 50
};

static_assert(sizeof(hkbHandIkControlsModifier) == 0x60, "hkbHandIkControlsModifier layout");
static_assert(offsetof(hkbHandIkControlsModifier, memSizeAndFlags) == 0x08, "hkbHandIkControlsModifier layout");
static_assert(offsetof(hkbHandIkControlsModifier, referenceCount) == 0x0A, "hkbHandIkControlsModifier layout");
static_assert(offsetof(hkbHandIkControlsModifier, variableBindingSet) == 0x10, "hkbHandIkControlsModifier layout");
static_assert(offsetof(hkbHandIkControlsModifier, cachedBindables) == 0x18, "hkbHandIkControlsModifier layout");
static_assert(offsetof(hkbHandIkControlsModifier, areBindablesCached) == 0x28, "hkbHandIkControlsModifier layout");
static_assert(offsetof(hkbHandIkControlsModifier, userData) == 0x30, "hkbHandIkControlsModifier layout");
static_assert(offsetof(hkbHandIkControlsModifier, name) == 0x38, "hkbHandIkControlsModifier layout");
static_assert(offsetof(hkbHandIkControlsModifier, id) == 0x40, "hkbHandIkControlsModifier layout");
static_assert(offsetof(hkbHandIkControlsModifier, cloneState) == 0x42, "hkbHandIkControlsModifier layout");
static_assert(offsetof(hkbHandIkControlsModifier, padNode) == 0x43, "hkbHandIkControlsModifier layout");
static_assert(offsetof(hkbHandIkControlsModifier, enable) == 0x48, "hkbHandIkControlsModifier layout");
static_assert(offsetof(hkbHandIkControlsModifier, padModifier) == 0x49, "hkbHandIkControlsModifier layout");
static_assert(offsetof(hkbHandIkControlsModifier, hands) == 0x50, "hkbHandIkControlsModifier layout");
