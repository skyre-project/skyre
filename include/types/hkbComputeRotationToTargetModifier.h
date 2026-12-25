// hkbComputeRotationToTargetModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325da90), bases from its RTTI.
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
struct hkbComputeRotationToTargetModifier;

struct hkbComputeRotationToTargetModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbComputeRotationToTargetModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbComputeRotationToTargetModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbComputeRotationToTargetModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbComputeRotationToTargetModifier* self, void* context);
    /* 005 */ void (*Update)(hkbComputeRotationToTargetModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbComputeRotationToTargetModifier* self, void* context);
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
static_assert(sizeof(hkbComputeRotationToTargetModifier_vtbl) == 0xC8, "hkbComputeRotationToTargetModifier vtable");

struct hkbComputeRotationToTargetModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbComputeRotationToTargetModifier(); // slot 000
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140b06ee0
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b06f00
    virtual void createInternalState() override;        // slot 00D  retail: sub_140b06f60
    virtual void getInternalState() override;           // slot 00E  retail: sub_140b06fa0
    virtual void setInternalState() override;           // slot 010  retail: sub_140b06fb0
    virtual void modify() override;                     // slot 017  retail: sub_140b06f50

    // flat union member was: const hkbComputeRotationToTargetModifier_vtbl* vtbl; // classhdr: vtable access

    clib::hkQuaternionf rotationOut;          // 50
    clib::hkVector4f targetPosition;          // 60
    clib::hkVector4f currentPosition;         // 70
    clib::hkQuaternionf currentRotation;      // 80
    clib::hkVector4f localAxisOfRotation;     // 90
    clib::hkVector4f localFacingDirection;    // A0
    bool resultIsDelta;                       // B0
    unsigned char _pad_B1[0xF];

    // ---- class methods ----
    SKD_METHOD void Activate_140b06ee0();               // sub_140b06ee0
};

static_assert(sizeof(hkbComputeRotationToTargetModifier) == 0xC0, "hkbComputeRotationToTargetModifier layout");
static_assert(offsetof(hkbComputeRotationToTargetModifier, memSizeAndFlags) == 0x08, "hkbComputeRotationToTargetModifier layout");
static_assert(offsetof(hkbComputeRotationToTargetModifier, referenceCount) == 0x0A, "hkbComputeRotationToTargetModifier layout");
static_assert(offsetof(hkbComputeRotationToTargetModifier, variableBindingSet) == 0x10, "hkbComputeRotationToTargetModifier layout");
static_assert(offsetof(hkbComputeRotationToTargetModifier, cachedBindables) == 0x18, "hkbComputeRotationToTargetModifier layout");
static_assert(offsetof(hkbComputeRotationToTargetModifier, areBindablesCached) == 0x28, "hkbComputeRotationToTargetModifier layout");
static_assert(offsetof(hkbComputeRotationToTargetModifier, userData) == 0x30, "hkbComputeRotationToTargetModifier layout");
static_assert(offsetof(hkbComputeRotationToTargetModifier, name) == 0x38, "hkbComputeRotationToTargetModifier layout");
static_assert(offsetof(hkbComputeRotationToTargetModifier, id) == 0x40, "hkbComputeRotationToTargetModifier layout");
static_assert(offsetof(hkbComputeRotationToTargetModifier, cloneState) == 0x42, "hkbComputeRotationToTargetModifier layout");
static_assert(offsetof(hkbComputeRotationToTargetModifier, padNode) == 0x43, "hkbComputeRotationToTargetModifier layout");
static_assert(offsetof(hkbComputeRotationToTargetModifier, enable) == 0x48, "hkbComputeRotationToTargetModifier layout");
static_assert(offsetof(hkbComputeRotationToTargetModifier, padModifier) == 0x49, "hkbComputeRotationToTargetModifier layout");
static_assert(offsetof(hkbComputeRotationToTargetModifier, rotationOut) == 0x50, "hkbComputeRotationToTargetModifier layout");
static_assert(offsetof(hkbComputeRotationToTargetModifier, targetPosition) == 0x60, "hkbComputeRotationToTargetModifier layout");
static_assert(offsetof(hkbComputeRotationToTargetModifier, currentPosition) == 0x70, "hkbComputeRotationToTargetModifier layout");
static_assert(offsetof(hkbComputeRotationToTargetModifier, currentRotation) == 0x80, "hkbComputeRotationToTargetModifier layout");
static_assert(offsetof(hkbComputeRotationToTargetModifier, localAxisOfRotation) == 0x90, "hkbComputeRotationToTargetModifier layout");
static_assert(offsetof(hkbComputeRotationToTargetModifier, localFacingDirection) == 0xA0, "hkbComputeRotationToTargetModifier layout");
static_assert(offsetof(hkbComputeRotationToTargetModifier, resultIsDelta) == 0xB0, "hkbComputeRotationToTargetModifier layout");
