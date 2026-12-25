// hkbModifierList -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325eb00), bases from its RTTI.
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
struct hkbModifierList;

struct hkbModifierList_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbModifierList* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbModifierList* self);
    /* 002 */ void (*calcContentStatistics)(hkbModifierList* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbModifierList* self, void* context);
    /* 005 */ void (*Update)(hkbModifierList* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbModifierList* self, void* context);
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
static_assert(sizeof(hkbModifierList_vtbl) == 0xC8, "hkbModifierList vtable");

struct hkbModifierList : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbModifierList();                  // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140b13620
    virtual void getMaxNumChildren() override;          // slot 008  retail: sub_140b13630
    virtual void getChildren() override;                // slot 009  retail: sub_140b13650
    virtual void isValid() override;                    // slot 00A  retail: sub_140b13700
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b13750
    virtual void modify() override;                     // slot 017  retail: sub_140b137c0
    virtual void modifySyncInfo() override;             // slot 018  retail: sub_140b13830

    // flat union member was: const hkbModifierList_vtbl* vtbl;             // classhdr: vtable access

    clib::hkArrayOf<hkbModifier*> modifiers;  // 50
};

static_assert(sizeof(hkbModifierList) == 0x60, "hkbModifierList layout");
static_assert(offsetof(hkbModifierList, memSizeAndFlags) == 0x08, "hkbModifierList layout");
static_assert(offsetof(hkbModifierList, referenceCount) == 0x0A, "hkbModifierList layout");
static_assert(offsetof(hkbModifierList, variableBindingSet) == 0x10, "hkbModifierList layout");
static_assert(offsetof(hkbModifierList, cachedBindables) == 0x18, "hkbModifierList layout");
static_assert(offsetof(hkbModifierList, areBindablesCached) == 0x28, "hkbModifierList layout");
static_assert(offsetof(hkbModifierList, userData) == 0x30, "hkbModifierList layout");
static_assert(offsetof(hkbModifierList, name) == 0x38, "hkbModifierList layout");
static_assert(offsetof(hkbModifierList, id) == 0x40, "hkbModifierList layout");
static_assert(offsetof(hkbModifierList, cloneState) == 0x42, "hkbModifierList layout");
static_assert(offsetof(hkbModifierList, padNode) == 0x43, "hkbModifierList layout");
static_assert(offsetof(hkbModifierList, enable) == 0x48, "hkbModifierList layout");
static_assert(offsetof(hkbModifierList, padModifier) == 0x49, "hkbModifierList layout");
static_assert(offsetof(hkbModifierList, modifiers) == 0x50, "hkbModifierList layout");
