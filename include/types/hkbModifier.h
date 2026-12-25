// hkbModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325f770), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkbNode at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbNode=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkbNode.h"

struct hkbVariableBindingSet;
struct hkbModifier;

struct hkbModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbModifier* self, void* context);
    /* 005 */ void (*Update)(hkbModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbModifier* self, void* context);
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
static_assert(sizeof(hkbModifier_vtbl) == 0xC8, "hkbModifier vtable");

struct hkbModifier : public hkbNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbModifier();                      // slot 000
    virtual void modify();                              // slot 017  signature unknown
    virtual void modifySyncInfo();                      // slot 018  signature unknown

    // flat union member was: const hkbModifier_vtbl* vtbl;                 // classhdr: vtable access

    bool enable;                              // 48
    bool padModifier[3];                      // 49
    unsigned char _pad_4C[0x4];
};

static_assert(sizeof(hkbModifier) == 0x50, "hkbModifier layout");
static_assert(offsetof(hkbModifier, memSizeAndFlags) == 0x08, "hkbModifier layout");
static_assert(offsetof(hkbModifier, referenceCount) == 0x0A, "hkbModifier layout");
static_assert(offsetof(hkbModifier, variableBindingSet) == 0x10, "hkbModifier layout");
static_assert(offsetof(hkbModifier, cachedBindables) == 0x18, "hkbModifier layout");
static_assert(offsetof(hkbModifier, areBindablesCached) == 0x28, "hkbModifier layout");
static_assert(offsetof(hkbModifier, userData) == 0x30, "hkbModifier layout");
static_assert(offsetof(hkbModifier, name) == 0x38, "hkbModifier layout");
static_assert(offsetof(hkbModifier, id) == 0x40, "hkbModifier layout");
static_assert(offsetof(hkbModifier, cloneState) == 0x42, "hkbModifier layout");
static_assert(offsetof(hkbModifier, padNode) == 0x43, "hkbModifier layout");
static_assert(offsetof(hkbModifier, enable) == 0x48, "hkbModifier layout");
static_assert(offsetof(hkbModifier, padModifier) == 0x49, "hkbModifier layout");
