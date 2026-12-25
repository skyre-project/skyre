// hkbModifierWrapper -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325f6f0), bases from its RTTI.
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

struct hkbModifier;
struct hkbVariableBindingSet;
struct hkbModifierWrapper;

struct hkbModifierWrapper_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbModifierWrapper* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbModifierWrapper* self);
    /* 002 */ void (*calcContentStatistics)(hkbModifierWrapper* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbModifierWrapper* self, void* context);
    /* 005 */ void (*Update)(hkbModifierWrapper* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbModifierWrapper* self, void* context);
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
static_assert(sizeof(hkbModifierWrapper_vtbl) == 0xC8, "hkbModifierWrapper vtable");

struct hkbModifierWrapper : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbModifierWrapper();               // slot 000
    virtual void getChildren() override;                // slot 009  retail: sub_140b073e0
    virtual void isValid() override;                    // slot 00A  retail: sub_140b07460
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b074a0

    // flat union member was: const hkbModifierWrapper_vtbl* vtbl;          // classhdr: vtable access

    hkbModifier* modifier;                    // 50
};

static_assert(sizeof(hkbModifierWrapper) == 0x58, "hkbModifierWrapper layout");
static_assert(offsetof(hkbModifierWrapper, memSizeAndFlags) == 0x08, "hkbModifierWrapper layout");
static_assert(offsetof(hkbModifierWrapper, referenceCount) == 0x0A, "hkbModifierWrapper layout");
static_assert(offsetof(hkbModifierWrapper, variableBindingSet) == 0x10, "hkbModifierWrapper layout");
static_assert(offsetof(hkbModifierWrapper, cachedBindables) == 0x18, "hkbModifierWrapper layout");
static_assert(offsetof(hkbModifierWrapper, areBindablesCached) == 0x28, "hkbModifierWrapper layout");
static_assert(offsetof(hkbModifierWrapper, userData) == 0x30, "hkbModifierWrapper layout");
static_assert(offsetof(hkbModifierWrapper, name) == 0x38, "hkbModifierWrapper layout");
static_assert(offsetof(hkbModifierWrapper, id) == 0x40, "hkbModifierWrapper layout");
static_assert(offsetof(hkbModifierWrapper, cloneState) == 0x42, "hkbModifierWrapper layout");
static_assert(offsetof(hkbModifierWrapper, padNode) == 0x43, "hkbModifierWrapper layout");
static_assert(offsetof(hkbModifierWrapper, enable) == 0x48, "hkbModifierWrapper layout");
static_assert(offsetof(hkbModifierWrapper, padModifier) == 0x49, "hkbModifierWrapper layout");
static_assert(offsetof(hkbModifierWrapper, modifier) == 0x50, "hkbModifierWrapper layout");
