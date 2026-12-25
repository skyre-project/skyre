// hkbRigidBodyRagdollControlsModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325f140), bases from its RTTI.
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
#include "types/hkbRigidBodyRagdollControlData.h"
#include "types/hkbModifier.h"

struct hkbBoneIndexArray;
struct hkbVariableBindingSet;
struct hkbRigidBodyRagdollControlsModifier;

struct hkbRigidBodyRagdollControlsModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbRigidBodyRagdollControlsModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbRigidBodyRagdollControlsModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbRigidBodyRagdollControlsModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbRigidBodyRagdollControlsModifier* self, void* context);
    /* 005 */ void (*Update)(hkbRigidBodyRagdollControlsModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbRigidBodyRagdollControlsModifier* self, void* context);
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
static_assert(sizeof(hkbRigidBodyRagdollControlsModifier_vtbl) == 0xC8, "hkbRigidBodyRagdollControlsModifier vtable");

struct hkbRigidBodyRagdollControlsModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbRigidBodyRagdollControlsModifier(); // slot 000
    virtual void collectBindables() override;           // slot 003  retail: sub_140b17040
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b17090
    virtual void modify() override;                     // slot 017  retail: sub_140b17110

    // flat union member was: const hkbRigidBodyRagdollControlsModifier_vtbl* vtbl; // classhdr: vtable access

    hkbRigidBodyRagdollControlData controlData; // 50
    hkbBoneIndexArray* bones;                 // 90
    unsigned char _pad_98[0x8];
};

static_assert(sizeof(hkbRigidBodyRagdollControlsModifier) == 0xA0, "hkbRigidBodyRagdollControlsModifier layout");
static_assert(offsetof(hkbRigidBodyRagdollControlsModifier, memSizeAndFlags) == 0x08, "hkbRigidBodyRagdollControlsModifier layout");
static_assert(offsetof(hkbRigidBodyRagdollControlsModifier, referenceCount) == 0x0A, "hkbRigidBodyRagdollControlsModifier layout");
static_assert(offsetof(hkbRigidBodyRagdollControlsModifier, variableBindingSet) == 0x10, "hkbRigidBodyRagdollControlsModifier layout");
static_assert(offsetof(hkbRigidBodyRagdollControlsModifier, cachedBindables) == 0x18, "hkbRigidBodyRagdollControlsModifier layout");
static_assert(offsetof(hkbRigidBodyRagdollControlsModifier, areBindablesCached) == 0x28, "hkbRigidBodyRagdollControlsModifier layout");
static_assert(offsetof(hkbRigidBodyRagdollControlsModifier, userData) == 0x30, "hkbRigidBodyRagdollControlsModifier layout");
static_assert(offsetof(hkbRigidBodyRagdollControlsModifier, name) == 0x38, "hkbRigidBodyRagdollControlsModifier layout");
static_assert(offsetof(hkbRigidBodyRagdollControlsModifier, id) == 0x40, "hkbRigidBodyRagdollControlsModifier layout");
static_assert(offsetof(hkbRigidBodyRagdollControlsModifier, cloneState) == 0x42, "hkbRigidBodyRagdollControlsModifier layout");
static_assert(offsetof(hkbRigidBodyRagdollControlsModifier, padNode) == 0x43, "hkbRigidBodyRagdollControlsModifier layout");
static_assert(offsetof(hkbRigidBodyRagdollControlsModifier, enable) == 0x48, "hkbRigidBodyRagdollControlsModifier layout");
static_assert(offsetof(hkbRigidBodyRagdollControlsModifier, padModifier) == 0x49, "hkbRigidBodyRagdollControlsModifier layout");
static_assert(offsetof(hkbRigidBodyRagdollControlsModifier, controlData) == 0x50, "hkbRigidBodyRagdollControlsModifier layout");
static_assert(offsetof(hkbRigidBodyRagdollControlsModifier, bones) == 0x90, "hkbRigidBodyRagdollControlsModifier layout");
