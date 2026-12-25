// hkbGetWorldFromModelModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325e810), bases from its RTTI.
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
struct hkbGetWorldFromModelModifier;

struct hkbGetWorldFromModelModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbGetWorldFromModelModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbGetWorldFromModelModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbGetWorldFromModelModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbGetWorldFromModelModifier* self, void* context);
    /* 005 */ void (*Update)(hkbGetWorldFromModelModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbGetWorldFromModelModifier* self, void* context);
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
static_assert(sizeof(hkbGetWorldFromModelModifier_vtbl) == 0xC8, "hkbGetWorldFromModelModifier vtable");

struct hkbGetWorldFromModelModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbGetWorldFromModelModifier();     // slot 000
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b10790
    virtual void createInternalState() override;        // slot 00D  retail: sub_140b10810
    virtual void getInternalState() override;           // slot 00E  retail: sub_140b10850
    virtual void setInternalState() override;           // slot 010  retail: sub_140b10870
    virtual void modify() override;                     // slot 017  retail: sub_140b107e0

    // flat union member was: const hkbGetWorldFromModelModifier_vtbl* vtbl; // classhdr: vtable access

    clib::hkVector4f translationOut;          // 50
    clib::hkQuaternionf rotationOut;          // 60

    // ---- class methods ----
    SKD_METHOD void modify_140b107e0(void* context, void* output__p); // sub_140b107e0
};

static_assert(sizeof(hkbGetWorldFromModelModifier) == 0x70, "hkbGetWorldFromModelModifier layout");
static_assert(offsetof(hkbGetWorldFromModelModifier, memSizeAndFlags) == 0x08, "hkbGetWorldFromModelModifier layout");
static_assert(offsetof(hkbGetWorldFromModelModifier, referenceCount) == 0x0A, "hkbGetWorldFromModelModifier layout");
static_assert(offsetof(hkbGetWorldFromModelModifier, variableBindingSet) == 0x10, "hkbGetWorldFromModelModifier layout");
static_assert(offsetof(hkbGetWorldFromModelModifier, cachedBindables) == 0x18, "hkbGetWorldFromModelModifier layout");
static_assert(offsetof(hkbGetWorldFromModelModifier, areBindablesCached) == 0x28, "hkbGetWorldFromModelModifier layout");
static_assert(offsetof(hkbGetWorldFromModelModifier, userData) == 0x30, "hkbGetWorldFromModelModifier layout");
static_assert(offsetof(hkbGetWorldFromModelModifier, name) == 0x38, "hkbGetWorldFromModelModifier layout");
static_assert(offsetof(hkbGetWorldFromModelModifier, id) == 0x40, "hkbGetWorldFromModelModifier layout");
static_assert(offsetof(hkbGetWorldFromModelModifier, cloneState) == 0x42, "hkbGetWorldFromModelModifier layout");
static_assert(offsetof(hkbGetWorldFromModelModifier, padNode) == 0x43, "hkbGetWorldFromModelModifier layout");
static_assert(offsetof(hkbGetWorldFromModelModifier, enable) == 0x48, "hkbGetWorldFromModelModifier layout");
static_assert(offsetof(hkbGetWorldFromModelModifier, padModifier) == 0x49, "hkbGetWorldFromModelModifier layout");
static_assert(offsetof(hkbGetWorldFromModelModifier, translationOut) == 0x50, "hkbGetWorldFromModelModifier layout");
static_assert(offsetof(hkbGetWorldFromModelModifier, rotationOut) == 0x60, "hkbGetWorldFromModelModifier layout");
