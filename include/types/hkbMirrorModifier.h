// hkbMirrorModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325ec80), bases from its RTTI.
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

struct hkbVariableBindingSet;
struct hkbMirrorModifier;

struct hkbMirrorModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbMirrorModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbMirrorModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbMirrorModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbMirrorModifier* self, void* context);
    /* 005 */ void (*Update)(hkbMirrorModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbMirrorModifier* self, void* context);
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
static_assert(sizeof(hkbMirrorModifier_vtbl) == 0xC8, "hkbMirrorModifier vtable");

struct hkbMirrorModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbMirrorModifier();                // slot 000
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b145e0
    virtual void modify() override;                     // slot 017  retail: sub_140b14650
    virtual void modifySyncInfo() override;             // slot 018  retail: sub_140b146c0

    // flat union member was: const hkbMirrorModifier_vtbl* vtbl;           // classhdr: vtable access

    bool isAdditive;                          // 50
    unsigned char _pad_51[0x7];
};

static_assert(sizeof(hkbMirrorModifier) == 0x58, "hkbMirrorModifier layout");
static_assert(offsetof(hkbMirrorModifier, memSizeAndFlags) == 0x08, "hkbMirrorModifier layout");
static_assert(offsetof(hkbMirrorModifier, referenceCount) == 0x0A, "hkbMirrorModifier layout");
static_assert(offsetof(hkbMirrorModifier, variableBindingSet) == 0x10, "hkbMirrorModifier layout");
static_assert(offsetof(hkbMirrorModifier, cachedBindables) == 0x18, "hkbMirrorModifier layout");
static_assert(offsetof(hkbMirrorModifier, areBindablesCached) == 0x28, "hkbMirrorModifier layout");
static_assert(offsetof(hkbMirrorModifier, userData) == 0x30, "hkbMirrorModifier layout");
static_assert(offsetof(hkbMirrorModifier, name) == 0x38, "hkbMirrorModifier layout");
static_assert(offsetof(hkbMirrorModifier, id) == 0x40, "hkbMirrorModifier layout");
static_assert(offsetof(hkbMirrorModifier, cloneState) == 0x42, "hkbMirrorModifier layout");
static_assert(offsetof(hkbMirrorModifier, padNode) == 0x43, "hkbMirrorModifier layout");
static_assert(offsetof(hkbMirrorModifier, enable) == 0x48, "hkbMirrorModifier layout");
static_assert(offsetof(hkbMirrorModifier, padModifier) == 0x49, "hkbMirrorModifier layout");
static_assert(offsetof(hkbMirrorModifier, isAdditive) == 0x50, "hkbMirrorModifier layout");
