// hkbExtractRagdollPoseModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325eed0), bases from its RTTI.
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
struct hkbExtractRagdollPoseModifier;

struct hkbExtractRagdollPoseModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbExtractRagdollPoseModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbExtractRagdollPoseModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbExtractRagdollPoseModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbExtractRagdollPoseModifier* self, void* context);
    /* 005 */ void (*Update)(hkbExtractRagdollPoseModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbExtractRagdollPoseModifier* self, void* context);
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
static_assert(sizeof(hkbExtractRagdollPoseModifier_vtbl) == 0xC8, "hkbExtractRagdollPoseModifier vtable");

struct hkbExtractRagdollPoseModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbExtractRagdollPoseModifier();    // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140b15c60
    virtual void isValid() override;                    // slot 00A  retail: sub_140b15c70
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b15de0
    virtual void modify() override;                     // slot 017  retail: sub_140b15e50

    // flat union member was: const hkbExtractRagdollPoseModifier_vtbl* vtbl; // classhdr: vtable access

    int16_t poseMatchingBone0;                // 50
    int16_t poseMatchingBone1;                // 52
    int16_t poseMatchingBone2;                // 54
    bool enableComputeWorldFromModel;         // 56
    unsigned char _pad_57[0x1];

    // ---- class methods ----
    SKD_METHOD hkbExtractRagdollPoseModifier* Construct_140b15b70(); // sub_140b15b70
};

static_assert(sizeof(hkbExtractRagdollPoseModifier) == 0x58, "hkbExtractRagdollPoseModifier layout");
static_assert(offsetof(hkbExtractRagdollPoseModifier, memSizeAndFlags) == 0x08, "hkbExtractRagdollPoseModifier layout");
static_assert(offsetof(hkbExtractRagdollPoseModifier, referenceCount) == 0x0A, "hkbExtractRagdollPoseModifier layout");
static_assert(offsetof(hkbExtractRagdollPoseModifier, variableBindingSet) == 0x10, "hkbExtractRagdollPoseModifier layout");
static_assert(offsetof(hkbExtractRagdollPoseModifier, cachedBindables) == 0x18, "hkbExtractRagdollPoseModifier layout");
static_assert(offsetof(hkbExtractRagdollPoseModifier, areBindablesCached) == 0x28, "hkbExtractRagdollPoseModifier layout");
static_assert(offsetof(hkbExtractRagdollPoseModifier, userData) == 0x30, "hkbExtractRagdollPoseModifier layout");
static_assert(offsetof(hkbExtractRagdollPoseModifier, name) == 0x38, "hkbExtractRagdollPoseModifier layout");
static_assert(offsetof(hkbExtractRagdollPoseModifier, id) == 0x40, "hkbExtractRagdollPoseModifier layout");
static_assert(offsetof(hkbExtractRagdollPoseModifier, cloneState) == 0x42, "hkbExtractRagdollPoseModifier layout");
static_assert(offsetof(hkbExtractRagdollPoseModifier, padNode) == 0x43, "hkbExtractRagdollPoseModifier layout");
static_assert(offsetof(hkbExtractRagdollPoseModifier, enable) == 0x48, "hkbExtractRagdollPoseModifier layout");
static_assert(offsetof(hkbExtractRagdollPoseModifier, padModifier) == 0x49, "hkbExtractRagdollPoseModifier layout");
static_assert(offsetof(hkbExtractRagdollPoseModifier, poseMatchingBone0) == 0x50, "hkbExtractRagdollPoseModifier layout");
static_assert(offsetof(hkbExtractRagdollPoseModifier, poseMatchingBone1) == 0x52, "hkbExtractRagdollPoseModifier layout");
static_assert(offsetof(hkbExtractRagdollPoseModifier, poseMatchingBone2) == 0x54, "hkbExtractRagdollPoseModifier layout");
static_assert(offsetof(hkbExtractRagdollPoseModifier, enableComputeWorldFromModel) == 0x56, "hkbExtractRagdollPoseModifier layout");
