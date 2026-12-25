// hkbKeyframeBonesModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325efa0), bases from its RTTI.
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

struct hkbBoneIndexArray;
struct hkbKeyframeBonesModifierKeyframeInfo;
struct hkbVariableBindingSet;
struct hkbKeyframeBonesModifier;

struct hkbKeyframeBonesModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbKeyframeBonesModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbKeyframeBonesModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbKeyframeBonesModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbKeyframeBonesModifier* self, void* context);
    /* 005 */ void (*Update)(hkbKeyframeBonesModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbKeyframeBonesModifier* self, void* context);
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
static_assert(sizeof(hkbKeyframeBonesModifier_vtbl) == 0xC8, "hkbKeyframeBonesModifier vtable");

struct hkbKeyframeBonesModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbKeyframeBonesModifier();         // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140b160c0
    virtual void collectBindables() override;           // slot 003  retail: sub_140b16110
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140b16150
    virtual void isValid() override;                    // slot 00A  retail: sub_140b16180
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b16640
    virtual void modify() override;                     // slot 017  retail: sub_140b166c0

    // flat union member was: const hkbKeyframeBonesModifier_vtbl* vtbl;    // classhdr: vtable access

    clib::hkArrayOf<hkbKeyframeBonesModifierKeyframeInfo> keyframeInfo; // 50
    hkbBoneIndexArray* keyframedBonesList;    // 60
};

static_assert(sizeof(hkbKeyframeBonesModifier) == 0x68, "hkbKeyframeBonesModifier layout");
static_assert(offsetof(hkbKeyframeBonesModifier, memSizeAndFlags) == 0x08, "hkbKeyframeBonesModifier layout");
static_assert(offsetof(hkbKeyframeBonesModifier, referenceCount) == 0x0A, "hkbKeyframeBonesModifier layout");
static_assert(offsetof(hkbKeyframeBonesModifier, variableBindingSet) == 0x10, "hkbKeyframeBonesModifier layout");
static_assert(offsetof(hkbKeyframeBonesModifier, cachedBindables) == 0x18, "hkbKeyframeBonesModifier layout");
static_assert(offsetof(hkbKeyframeBonesModifier, areBindablesCached) == 0x28, "hkbKeyframeBonesModifier layout");
static_assert(offsetof(hkbKeyframeBonesModifier, userData) == 0x30, "hkbKeyframeBonesModifier layout");
static_assert(offsetof(hkbKeyframeBonesModifier, name) == 0x38, "hkbKeyframeBonesModifier layout");
static_assert(offsetof(hkbKeyframeBonesModifier, id) == 0x40, "hkbKeyframeBonesModifier layout");
static_assert(offsetof(hkbKeyframeBonesModifier, cloneState) == 0x42, "hkbKeyframeBonesModifier layout");
static_assert(offsetof(hkbKeyframeBonesModifier, padNode) == 0x43, "hkbKeyframeBonesModifier layout");
static_assert(offsetof(hkbKeyframeBonesModifier, enable) == 0x48, "hkbKeyframeBonesModifier layout");
static_assert(offsetof(hkbKeyframeBonesModifier, padModifier) == 0x49, "hkbKeyframeBonesModifier layout");
static_assert(offsetof(hkbKeyframeBonesModifier, keyframeInfo) == 0x50, "hkbKeyframeBonesModifier layout");
static_assert(offsetof(hkbKeyframeBonesModifier, keyframedBonesList) == 0x60, "hkbKeyframeBonesModifier layout");
