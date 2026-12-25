// hkbSetWorldFromModelModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325f3f0), bases from its RTTI.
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
struct hkbSetWorldFromModelModifier;

struct hkbSetWorldFromModelModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbSetWorldFromModelModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbSetWorldFromModelModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbSetWorldFromModelModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbSetWorldFromModelModifier* self, void* context);
    /* 005 */ void (*Update)(hkbSetWorldFromModelModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbSetWorldFromModelModifier* self, void* context);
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
static_assert(sizeof(hkbSetWorldFromModelModifier_vtbl) == 0xC8, "hkbSetWorldFromModelModifier vtable");

struct hkbSetWorldFromModelModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbSetWorldFromModelModifier();     // slot 000
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b18e00
    virtual void modify() override;                     // slot 017  retail: sub_140b18e50

    // flat union member was: const hkbSetWorldFromModelModifier_vtbl* vtbl; // classhdr: vtable access

    clib::hkVector4f translation;             // 50
    clib::hkQuaternionf rotation;             // 60
    bool setTranslation;                      // 70
    bool setRotation;                         // 71
    unsigned char _pad_72[0xE];

    // ---- class methods ----
    SKD_METHOD void modify_140b18e50(void* context, void* output__p); // sub_140b18e50
};

static_assert(sizeof(hkbSetWorldFromModelModifier) == 0x80, "hkbSetWorldFromModelModifier layout");
static_assert(offsetof(hkbSetWorldFromModelModifier, memSizeAndFlags) == 0x08, "hkbSetWorldFromModelModifier layout");
static_assert(offsetof(hkbSetWorldFromModelModifier, referenceCount) == 0x0A, "hkbSetWorldFromModelModifier layout");
static_assert(offsetof(hkbSetWorldFromModelModifier, variableBindingSet) == 0x10, "hkbSetWorldFromModelModifier layout");
static_assert(offsetof(hkbSetWorldFromModelModifier, cachedBindables) == 0x18, "hkbSetWorldFromModelModifier layout");
static_assert(offsetof(hkbSetWorldFromModelModifier, areBindablesCached) == 0x28, "hkbSetWorldFromModelModifier layout");
static_assert(offsetof(hkbSetWorldFromModelModifier, userData) == 0x30, "hkbSetWorldFromModelModifier layout");
static_assert(offsetof(hkbSetWorldFromModelModifier, name) == 0x38, "hkbSetWorldFromModelModifier layout");
static_assert(offsetof(hkbSetWorldFromModelModifier, id) == 0x40, "hkbSetWorldFromModelModifier layout");
static_assert(offsetof(hkbSetWorldFromModelModifier, cloneState) == 0x42, "hkbSetWorldFromModelModifier layout");
static_assert(offsetof(hkbSetWorldFromModelModifier, padNode) == 0x43, "hkbSetWorldFromModelModifier layout");
static_assert(offsetof(hkbSetWorldFromModelModifier, enable) == 0x48, "hkbSetWorldFromModelModifier layout");
static_assert(offsetof(hkbSetWorldFromModelModifier, padModifier) == 0x49, "hkbSetWorldFromModelModifier layout");
static_assert(offsetof(hkbSetWorldFromModelModifier, translation) == 0x50, "hkbSetWorldFromModelModifier layout");
static_assert(offsetof(hkbSetWorldFromModelModifier, rotation) == 0x60, "hkbSetWorldFromModelModifier layout");
static_assert(offsetof(hkbSetWorldFromModelModifier, setTranslation) == 0x70, "hkbSetWorldFromModelModifier layout");
static_assert(offsetof(hkbSetWorldFromModelModifier, setRotation) == 0x71, "hkbSetWorldFromModelModifier layout");
