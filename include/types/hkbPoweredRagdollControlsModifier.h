// hkbPoweredRagdollControlsModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325f070), bases from its RTTI.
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
#include "types/hkbPoweredRagdollControlData.h"
#include "types/hkbWorldFromModelModeData.h"
#include "types/hkbModifier.h"

struct hkbBoneIndexArray;
struct hkbBoneWeightArray;
struct hkbVariableBindingSet;
struct hkbPoweredRagdollControlsModifier;

struct hkbPoweredRagdollControlsModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbPoweredRagdollControlsModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbPoweredRagdollControlsModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbPoweredRagdollControlsModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbPoweredRagdollControlsModifier* self, void* context);
    /* 005 */ void (*Update)(hkbPoweredRagdollControlsModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbPoweredRagdollControlsModifier* self, void* context);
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
static_assert(sizeof(hkbPoweredRagdollControlsModifier_vtbl) == 0xC8, "hkbPoweredRagdollControlsModifier vtable");

struct hkbPoweredRagdollControlsModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbPoweredRagdollControlsModifier(); // slot 000
    virtual void collectBindables() override;           // slot 003  retail: sub_140b16b90
    virtual void isValid() override;                    // slot 00A  retail: sub_140b16bf0
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b16da0
    virtual void modify() override;                     // slot 017  retail: sub_140b16e30

    // flat union member was: const hkbPoweredRagdollControlsModifier_vtbl* vtbl; // classhdr: vtable access

    hkbPoweredRagdollControlData controlData; // 50
    hkbBoneIndexArray* bones;                 // 70
    hkbWorldFromModelModeData worldFromModelModeData; // 78
    hkbBoneWeightArray* boneWeights;          // 80
    unsigned char _pad_88[0x8];
};

static_assert(sizeof(hkbPoweredRagdollControlsModifier) == 0x90, "hkbPoweredRagdollControlsModifier layout");
static_assert(offsetof(hkbPoweredRagdollControlsModifier, memSizeAndFlags) == 0x08, "hkbPoweredRagdollControlsModifier layout");
static_assert(offsetof(hkbPoweredRagdollControlsModifier, referenceCount) == 0x0A, "hkbPoweredRagdollControlsModifier layout");
static_assert(offsetof(hkbPoweredRagdollControlsModifier, variableBindingSet) == 0x10, "hkbPoweredRagdollControlsModifier layout");
static_assert(offsetof(hkbPoweredRagdollControlsModifier, cachedBindables) == 0x18, "hkbPoweredRagdollControlsModifier layout");
static_assert(offsetof(hkbPoweredRagdollControlsModifier, areBindablesCached) == 0x28, "hkbPoweredRagdollControlsModifier layout");
static_assert(offsetof(hkbPoweredRagdollControlsModifier, userData) == 0x30, "hkbPoweredRagdollControlsModifier layout");
static_assert(offsetof(hkbPoweredRagdollControlsModifier, name) == 0x38, "hkbPoweredRagdollControlsModifier layout");
static_assert(offsetof(hkbPoweredRagdollControlsModifier, id) == 0x40, "hkbPoweredRagdollControlsModifier layout");
static_assert(offsetof(hkbPoweredRagdollControlsModifier, cloneState) == 0x42, "hkbPoweredRagdollControlsModifier layout");
static_assert(offsetof(hkbPoweredRagdollControlsModifier, padNode) == 0x43, "hkbPoweredRagdollControlsModifier layout");
static_assert(offsetof(hkbPoweredRagdollControlsModifier, enable) == 0x48, "hkbPoweredRagdollControlsModifier layout");
static_assert(offsetof(hkbPoweredRagdollControlsModifier, padModifier) == 0x49, "hkbPoweredRagdollControlsModifier layout");
static_assert(offsetof(hkbPoweredRagdollControlsModifier, controlData) == 0x50, "hkbPoweredRagdollControlsModifier layout");
static_assert(offsetof(hkbPoweredRagdollControlsModifier, bones) == 0x70, "hkbPoweredRagdollControlsModifier layout");
static_assert(offsetof(hkbPoweredRagdollControlsModifier, worldFromModelModeData) == 0x78, "hkbPoweredRagdollControlsModifier layout");
static_assert(offsetof(hkbPoweredRagdollControlsModifier, boneWeights) == 0x80, "hkbPoweredRagdollControlsModifier layout");
