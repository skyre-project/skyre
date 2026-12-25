// hkbGetHandleOnBoneModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325e690), bases from its RTTI.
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

struct hkbHandle;
struct hkbVariableBindingSet;
struct hkbGetHandleOnBoneModifier;

struct hkbGetHandleOnBoneModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbGetHandleOnBoneModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbGetHandleOnBoneModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbGetHandleOnBoneModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbGetHandleOnBoneModifier* self, void* context);
    /* 005 */ void (*Update)(hkbGetHandleOnBoneModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbGetHandleOnBoneModifier* self, void* context);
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
static_assert(sizeof(hkbGetHandleOnBoneModifier_vtbl) == 0xC8, "hkbGetHandleOnBoneModifier vtable");

struct hkbGetHandleOnBoneModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbGetHandleOnBoneModifier();       // slot 000
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140b0f910
    virtual void Deactivate(void* context) override;    // slot 007  retail: sub_140b0fc20
    virtual void isValid() override;                    // slot 00A  retail: sub_140b0fc50
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b0fd00

    // flat union member was: const hkbGetHandleOnBoneModifier_vtbl* vtbl;  // classhdr: vtable access

    hkbHandle* handleOut;                     // 50
    clib::hkStringPtr localFrameName;         // 58
    int16_t ragdollBoneIndex;                 // 60
    int16_t animationBoneIndex;               // 62
    unsigned char _pad_64[0x4];
};

static_assert(sizeof(hkbGetHandleOnBoneModifier) == 0x68, "hkbGetHandleOnBoneModifier layout");
static_assert(offsetof(hkbGetHandleOnBoneModifier, memSizeAndFlags) == 0x08, "hkbGetHandleOnBoneModifier layout");
static_assert(offsetof(hkbGetHandleOnBoneModifier, referenceCount) == 0x0A, "hkbGetHandleOnBoneModifier layout");
static_assert(offsetof(hkbGetHandleOnBoneModifier, variableBindingSet) == 0x10, "hkbGetHandleOnBoneModifier layout");
static_assert(offsetof(hkbGetHandleOnBoneModifier, cachedBindables) == 0x18, "hkbGetHandleOnBoneModifier layout");
static_assert(offsetof(hkbGetHandleOnBoneModifier, areBindablesCached) == 0x28, "hkbGetHandleOnBoneModifier layout");
static_assert(offsetof(hkbGetHandleOnBoneModifier, userData) == 0x30, "hkbGetHandleOnBoneModifier layout");
static_assert(offsetof(hkbGetHandleOnBoneModifier, name) == 0x38, "hkbGetHandleOnBoneModifier layout");
static_assert(offsetof(hkbGetHandleOnBoneModifier, id) == 0x40, "hkbGetHandleOnBoneModifier layout");
static_assert(offsetof(hkbGetHandleOnBoneModifier, cloneState) == 0x42, "hkbGetHandleOnBoneModifier layout");
static_assert(offsetof(hkbGetHandleOnBoneModifier, padNode) == 0x43, "hkbGetHandleOnBoneModifier layout");
static_assert(offsetof(hkbGetHandleOnBoneModifier, enable) == 0x48, "hkbGetHandleOnBoneModifier layout");
static_assert(offsetof(hkbGetHandleOnBoneModifier, padModifier) == 0x49, "hkbGetHandleOnBoneModifier layout");
static_assert(offsetof(hkbGetHandleOnBoneModifier, handleOut) == 0x50, "hkbGetHandleOnBoneModifier layout");
static_assert(offsetof(hkbGetHandleOnBoneModifier, localFrameName) == 0x58, "hkbGetHandleOnBoneModifier layout");
static_assert(offsetof(hkbGetHandleOnBoneModifier, ragdollBoneIndex) == 0x60, "hkbGetHandleOnBoneModifier layout");
static_assert(offsetof(hkbGetHandleOnBoneModifier, animationBoneIndex) == 0x62, "hkbGetHandleOnBoneModifier layout");
