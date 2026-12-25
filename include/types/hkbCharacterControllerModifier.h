// hkbCharacterControllerModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325d690), bases from its RTTI.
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
#include "types/hkbCharacterControllerControlData.h"
#include "types/hkbModifier.h"

struct hkbVariableBindingSet;
struct hkbCharacterControllerModifier;

struct hkbCharacterControllerModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbCharacterControllerModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbCharacterControllerModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbCharacterControllerModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbCharacterControllerModifier* self, void* context);
    /* 005 */ void (*Update)(hkbCharacterControllerModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbCharacterControllerModifier* self, void* context);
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
static_assert(sizeof(hkbCharacterControllerModifier_vtbl) == 0xC8, "hkbCharacterControllerModifier vtable");

struct hkbCharacterControllerModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbCharacterControllerModifier();   // slot 000
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140b06080
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140b060f0
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b06130
    virtual void createInternalState() override;        // slot 00D  retail: sub_140b06620
    virtual void getInternalState() override;           // slot 00E  retail: sub_140b06660
    virtual void setInternalState() override;           // slot 010  retail: sub_140b06690
    virtual void modify() override;                     // slot 017  retail: sub_140b06180

    // flat union member was: const hkbCharacterControllerModifier_vtbl* vtbl; // classhdr: vtable access

    hkbCharacterControllerControlData controlData; // 50
    clib::hkVector4f initialVelocity;         // 70
    int8_t initialVelocityCoordinates;        // 80
    int8_t motionMode;                        // 81
    bool forceDownwardMomentum;               // 82
    bool applyGravity;                        // 83
    bool setInitialVelocity;                  // 84
    bool isTouchingGround;                    // 85
    unsigned char _pad_86[0xA];
    clib::hkVector4f gravity;                 // 90
    float timestep;                           // A0
    bool isInitialVelocityAdded;              // A4
    unsigned char _pad_A5[0xB];

    // ---- class methods ----
    SKD_METHOD void getInternalState_140b06660(void* object__p); // sub_140b06660
    SKD_METHOD void setInternalState_140b06690(void* object__p); // sub_140b06690
};

static_assert(sizeof(hkbCharacterControllerModifier) == 0xB0, "hkbCharacterControllerModifier layout");
static_assert(offsetof(hkbCharacterControllerModifier, memSizeAndFlags) == 0x08, "hkbCharacterControllerModifier layout");
static_assert(offsetof(hkbCharacterControllerModifier, referenceCount) == 0x0A, "hkbCharacterControllerModifier layout");
static_assert(offsetof(hkbCharacterControllerModifier, variableBindingSet) == 0x10, "hkbCharacterControllerModifier layout");
static_assert(offsetof(hkbCharacterControllerModifier, cachedBindables) == 0x18, "hkbCharacterControllerModifier layout");
static_assert(offsetof(hkbCharacterControllerModifier, areBindablesCached) == 0x28, "hkbCharacterControllerModifier layout");
static_assert(offsetof(hkbCharacterControllerModifier, userData) == 0x30, "hkbCharacterControllerModifier layout");
static_assert(offsetof(hkbCharacterControllerModifier, name) == 0x38, "hkbCharacterControllerModifier layout");
static_assert(offsetof(hkbCharacterControllerModifier, id) == 0x40, "hkbCharacterControllerModifier layout");
static_assert(offsetof(hkbCharacterControllerModifier, cloneState) == 0x42, "hkbCharacterControllerModifier layout");
static_assert(offsetof(hkbCharacterControllerModifier, padNode) == 0x43, "hkbCharacterControllerModifier layout");
static_assert(offsetof(hkbCharacterControllerModifier, enable) == 0x48, "hkbCharacterControllerModifier layout");
static_assert(offsetof(hkbCharacterControllerModifier, padModifier) == 0x49, "hkbCharacterControllerModifier layout");
static_assert(offsetof(hkbCharacterControllerModifier, controlData) == 0x50, "hkbCharacterControllerModifier layout");
static_assert(offsetof(hkbCharacterControllerModifier, initialVelocity) == 0x70, "hkbCharacterControllerModifier layout");
static_assert(offsetof(hkbCharacterControllerModifier, initialVelocityCoordinates) == 0x80, "hkbCharacterControllerModifier layout");
static_assert(offsetof(hkbCharacterControllerModifier, motionMode) == 0x81, "hkbCharacterControllerModifier layout");
static_assert(offsetof(hkbCharacterControllerModifier, forceDownwardMomentum) == 0x82, "hkbCharacterControllerModifier layout");
static_assert(offsetof(hkbCharacterControllerModifier, applyGravity) == 0x83, "hkbCharacterControllerModifier layout");
static_assert(offsetof(hkbCharacterControllerModifier, setInitialVelocity) == 0x84, "hkbCharacterControllerModifier layout");
static_assert(offsetof(hkbCharacterControllerModifier, isTouchingGround) == 0x85, "hkbCharacterControllerModifier layout");
static_assert(offsetof(hkbCharacterControllerModifier, gravity) == 0x90, "hkbCharacterControllerModifier layout");
static_assert(offsetof(hkbCharacterControllerModifier, timestep) == 0xA0, "hkbCharacterControllerModifier layout");
static_assert(offsetof(hkbCharacterControllerModifier, isInitialVelocityAdded) == 0xA4, "hkbCharacterControllerModifier layout");
