// hkbAttributeModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325d5c0), bases from its RTTI.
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

struct hkbAttributeModifierAssignment;
struct hkbVariableBindingSet;
struct hkbAttributeModifier;

struct hkbAttributeModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbAttributeModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbAttributeModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbAttributeModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbAttributeModifier* self, void* context);
    /* 005 */ void (*Update)(hkbAttributeModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbAttributeModifier* self, void* context);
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
static_assert(sizeof(hkbAttributeModifier_vtbl) == 0xC8, "hkbAttributeModifier vtable");

struct hkbAttributeModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbAttributeModifier();             // slot 000
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b05e80
    virtual void modify() override;                     // slot 017  retail: sub_140b05ef0

    // flat union member was: const hkbAttributeModifier_vtbl* vtbl;        // classhdr: vtable access

    clib::hkArrayOf<hkbAttributeModifierAssignment> assignments; // 50
};

static_assert(sizeof(hkbAttributeModifier) == 0x60, "hkbAttributeModifier layout");
static_assert(offsetof(hkbAttributeModifier, memSizeAndFlags) == 0x08, "hkbAttributeModifier layout");
static_assert(offsetof(hkbAttributeModifier, referenceCount) == 0x0A, "hkbAttributeModifier layout");
static_assert(offsetof(hkbAttributeModifier, variableBindingSet) == 0x10, "hkbAttributeModifier layout");
static_assert(offsetof(hkbAttributeModifier, cachedBindables) == 0x18, "hkbAttributeModifier layout");
static_assert(offsetof(hkbAttributeModifier, areBindablesCached) == 0x28, "hkbAttributeModifier layout");
static_assert(offsetof(hkbAttributeModifier, userData) == 0x30, "hkbAttributeModifier layout");
static_assert(offsetof(hkbAttributeModifier, name) == 0x38, "hkbAttributeModifier layout");
static_assert(offsetof(hkbAttributeModifier, id) == 0x40, "hkbAttributeModifier layout");
static_assert(offsetof(hkbAttributeModifier, cloneState) == 0x42, "hkbAttributeModifier layout");
static_assert(offsetof(hkbAttributeModifier, padNode) == 0x43, "hkbAttributeModifier layout");
static_assert(offsetof(hkbAttributeModifier, enable) == 0x48, "hkbAttributeModifier layout");
static_assert(offsetof(hkbAttributeModifier, padModifier) == 0x49, "hkbAttributeModifier layout");
static_assert(offsetof(hkbAttributeModifier, assignments) == 0x50, "hkbAttributeModifier layout");
