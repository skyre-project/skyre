// hkbComputeRotationFromAxisAngleModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325d990), bases from its RTTI.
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
struct hkbComputeRotationFromAxisAngleModifier;

struct hkbComputeRotationFromAxisAngleModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbComputeRotationFromAxisAngleModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbComputeRotationFromAxisAngleModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbComputeRotationFromAxisAngleModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbComputeRotationFromAxisAngleModifier* self, void* context);
    /* 005 */ void (*Update)(hkbComputeRotationFromAxisAngleModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbComputeRotationFromAxisAngleModifier* self, void* context);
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
static_assert(sizeof(hkbComputeRotationFromAxisAngleModifier_vtbl) == 0xC8, "hkbComputeRotationFromAxisAngleModifier vtable");

struct hkbComputeRotationFromAxisAngleModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbComputeRotationFromAxisAngleModifier(); // slot 000
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140b06c90
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b06cb0
    virtual void createInternalState() override;        // slot 00D  retail: sub_140b06d20
    virtual void getInternalState() override;           // slot 00E  retail: sub_140b06d60
    virtual void setInternalState() override;           // slot 010  retail: sub_140b06d70
    virtual void modify() override;                     // slot 017  retail: sub_140b06d00

    // flat union member was: const hkbComputeRotationFromAxisAngleModifier_vtbl* vtbl; // classhdr: vtable access

    clib::hkQuaternionf rotationOut;          // 50
    clib::hkVector4f axis;                    // 60
    float angleDegrees;                       // 70
    unsigned char _pad_74[0xC];

    // ---- class methods ----
    SKD_METHOD void Activate_140b06c90();               // sub_140b06c90
    SKD_METHOD void modify_140b06d00();                 // sub_140b06d00
};

static_assert(sizeof(hkbComputeRotationFromAxisAngleModifier) == 0x80, "hkbComputeRotationFromAxisAngleModifier layout");
static_assert(offsetof(hkbComputeRotationFromAxisAngleModifier, memSizeAndFlags) == 0x08, "hkbComputeRotationFromAxisAngleModifier layout");
static_assert(offsetof(hkbComputeRotationFromAxisAngleModifier, referenceCount) == 0x0A, "hkbComputeRotationFromAxisAngleModifier layout");
static_assert(offsetof(hkbComputeRotationFromAxisAngleModifier, variableBindingSet) == 0x10, "hkbComputeRotationFromAxisAngleModifier layout");
static_assert(offsetof(hkbComputeRotationFromAxisAngleModifier, cachedBindables) == 0x18, "hkbComputeRotationFromAxisAngleModifier layout");
static_assert(offsetof(hkbComputeRotationFromAxisAngleModifier, areBindablesCached) == 0x28, "hkbComputeRotationFromAxisAngleModifier layout");
static_assert(offsetof(hkbComputeRotationFromAxisAngleModifier, userData) == 0x30, "hkbComputeRotationFromAxisAngleModifier layout");
static_assert(offsetof(hkbComputeRotationFromAxisAngleModifier, name) == 0x38, "hkbComputeRotationFromAxisAngleModifier layout");
static_assert(offsetof(hkbComputeRotationFromAxisAngleModifier, id) == 0x40, "hkbComputeRotationFromAxisAngleModifier layout");
static_assert(offsetof(hkbComputeRotationFromAxisAngleModifier, cloneState) == 0x42, "hkbComputeRotationFromAxisAngleModifier layout");
static_assert(offsetof(hkbComputeRotationFromAxisAngleModifier, padNode) == 0x43, "hkbComputeRotationFromAxisAngleModifier layout");
static_assert(offsetof(hkbComputeRotationFromAxisAngleModifier, enable) == 0x48, "hkbComputeRotationFromAxisAngleModifier layout");
static_assert(offsetof(hkbComputeRotationFromAxisAngleModifier, padModifier) == 0x49, "hkbComputeRotationFromAxisAngleModifier layout");
static_assert(offsetof(hkbComputeRotationFromAxisAngleModifier, rotationOut) == 0x50, "hkbComputeRotationFromAxisAngleModifier layout");
static_assert(offsetof(hkbComputeRotationFromAxisAngleModifier, axis) == 0x60, "hkbComputeRotationFromAxisAngleModifier layout");
static_assert(offsetof(hkbComputeRotationFromAxisAngleModifier, angleDegrees) == 0x70, "hkbComputeRotationFromAxisAngleModifier layout");
