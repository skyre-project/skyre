// hkbTwistModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325f670), bases from its RTTI.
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
struct hkbTwistModifier;

struct hkbTwistModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbTwistModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbTwistModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbTwistModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbTwistModifier* self, void* context);
    /* 005 */ void (*Update)(hkbTwistModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbTwistModifier* self, void* context);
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
static_assert(sizeof(hkbTwistModifier_vtbl) == 0xC8, "hkbTwistModifier vtable");

struct hkbTwistModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbTwistModifier();                 // slot 000
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140b194d0
    virtual void Deactivate(void* context) override;    // slot 007  retail: sub_140b195a0
    virtual void isValid() override;                    // slot 00A  retail: sub_140b195c0
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b196a0
    virtual void modify() override;                     // slot 017  retail: sub_140b196f0

    // flat union member was: const hkbTwistModifier_vtbl* vtbl;            // classhdr: vtable access

    clib::hkVector4f axisOfRotation;          // 50
    float twistAngle;                         // 60
    int16_t startBoneIndex;                   // 64
    int16_t endBoneIndex;                     // 66
    int8_t setAngleMethod;                    // 68
    int8_t rotationAxisCoordinates;           // 69
    bool isAdditive;                          // 6A
    unsigned char _pad_6B[0x5];
    clib::hkArrayOf<void> boneChainIndices;   // 70
    clib::hkArrayOf<void> parentBoneIndices;  // 80
};

static_assert(sizeof(hkbTwistModifier) == 0x90, "hkbTwistModifier layout");
static_assert(offsetof(hkbTwistModifier, memSizeAndFlags) == 0x08, "hkbTwistModifier layout");
static_assert(offsetof(hkbTwistModifier, referenceCount) == 0x0A, "hkbTwistModifier layout");
static_assert(offsetof(hkbTwistModifier, variableBindingSet) == 0x10, "hkbTwistModifier layout");
static_assert(offsetof(hkbTwistModifier, cachedBindables) == 0x18, "hkbTwistModifier layout");
static_assert(offsetof(hkbTwistModifier, areBindablesCached) == 0x28, "hkbTwistModifier layout");
static_assert(offsetof(hkbTwistModifier, userData) == 0x30, "hkbTwistModifier layout");
static_assert(offsetof(hkbTwistModifier, name) == 0x38, "hkbTwistModifier layout");
static_assert(offsetof(hkbTwistModifier, id) == 0x40, "hkbTwistModifier layout");
static_assert(offsetof(hkbTwistModifier, cloneState) == 0x42, "hkbTwistModifier layout");
static_assert(offsetof(hkbTwistModifier, padNode) == 0x43, "hkbTwistModifier layout");
static_assert(offsetof(hkbTwistModifier, enable) == 0x48, "hkbTwistModifier layout");
static_assert(offsetof(hkbTwistModifier, padModifier) == 0x49, "hkbTwistModifier layout");
static_assert(offsetof(hkbTwistModifier, axisOfRotation) == 0x50, "hkbTwistModifier layout");
static_assert(offsetof(hkbTwistModifier, twistAngle) == 0x60, "hkbTwistModifier layout");
static_assert(offsetof(hkbTwistModifier, startBoneIndex) == 0x64, "hkbTwistModifier layout");
static_assert(offsetof(hkbTwistModifier, endBoneIndex) == 0x66, "hkbTwistModifier layout");
static_assert(offsetof(hkbTwistModifier, setAngleMethod) == 0x68, "hkbTwistModifier layout");
static_assert(offsetof(hkbTwistModifier, rotationAxisCoordinates) == 0x69, "hkbTwistModifier layout");
static_assert(offsetof(hkbTwistModifier, isAdditive) == 0x6A, "hkbTwistModifier layout");
static_assert(offsetof(hkbTwistModifier, boneChainIndices) == 0x70, "hkbTwistModifier layout");
static_assert(offsetof(hkbTwistModifier, parentBoneIndices) == 0x80, "hkbTwistModifier layout");
