// hkbProxyModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325ee50), bases from its RTTI.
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
#include "types/hkbProxyModifierProxyInfo.h"
#include "types/hkbModifier.h"

struct hkbVariableBindingSet;
struct hkbProxyModifier;

struct hkbProxyModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbProxyModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbProxyModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbProxyModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbProxyModifier* self, void* context);
    /* 005 */ void (*Update)(hkbProxyModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbProxyModifier* self, void* context);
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
static_assert(sizeof(hkbProxyModifier_vtbl) == 0xC8, "hkbProxyModifier vtable");

struct hkbProxyModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbProxyModifier();                 // slot 000
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140b14b50
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140b14eb0
    virtual void Deactivate(void* context) override;    // slot 007  retail: sub_140b14ed0
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b14f60
    virtual void modify() override;                     // slot 017  retail: sub_140b14fb0

    // flat union member was: const hkbProxyModifier_vtbl* vtbl;            // classhdr: vtable access

    hkbProxyModifierProxyInfo proxyInfo;      // 50
    clib::hkVector4f linearVelocity;          // A0
    float horizontalGain;                     // B0
    float verticalGain;                       // B4
    float maxHorizontalSeparation;            // B8
    float maxVerticalSeparation;              // BC
    float verticalDisplacementError;          // C0
    float verticalDisplacementErrorGain;      // C4
    float maxVerticalDisplacement;            // C8
    float minVerticalDisplacement;            // CC
    float capsuleHeight;                      // D0
    float capsuleRadius;                      // D4
    float maxSlopeForRotation;                // D8
    uint32_t collisionFilterInfo;             // DC
    int8_t phantomType;                       // E0
    int8_t linearVelocityMode;                // E1
    bool ignoreIncomingRotation;              // E2
    bool ignoreCollisionDuringRotation;       // E3
    bool ignoreIncomingTranslation;           // E4
    bool includeDownwardMomentum;             // E5
    bool followWorldFromModel;                // E6
    bool isTouchingGround;                    // E7
    void* characterProxy;                     // E8
    void* phantom;                            // F0
    void* phantomShape;                       // F8
    clib::hkVector4f horizontalDisplacement;  // 100
    float verticalDisplacement;               // 110
    float timestep;                           // 114
    bool previousFrameFollowWorldFromModel;   // 118
    unsigned char _pad_119[0x7];
};

static_assert(sizeof(hkbProxyModifier) == 0x120, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, memSizeAndFlags) == 0x08, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, referenceCount) == 0x0A, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, variableBindingSet) == 0x10, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, cachedBindables) == 0x18, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, areBindablesCached) == 0x28, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, userData) == 0x30, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, name) == 0x38, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, id) == 0x40, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, cloneState) == 0x42, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, padNode) == 0x43, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, enable) == 0x48, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, padModifier) == 0x49, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, proxyInfo) == 0x50, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, linearVelocity) == 0xA0, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, horizontalGain) == 0xB0, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, verticalGain) == 0xB4, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, maxHorizontalSeparation) == 0xB8, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, maxVerticalSeparation) == 0xBC, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, verticalDisplacementError) == 0xC0, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, verticalDisplacementErrorGain) == 0xC4, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, maxVerticalDisplacement) == 0xC8, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, minVerticalDisplacement) == 0xCC, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, capsuleHeight) == 0xD0, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, capsuleRadius) == 0xD4, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, maxSlopeForRotation) == 0xD8, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, collisionFilterInfo) == 0xDC, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, phantomType) == 0xE0, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, linearVelocityMode) == 0xE1, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, ignoreIncomingRotation) == 0xE2, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, ignoreCollisionDuringRotation) == 0xE3, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, ignoreIncomingTranslation) == 0xE4, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, includeDownwardMomentum) == 0xE5, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, followWorldFromModel) == 0xE6, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, isTouchingGround) == 0xE7, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, characterProxy) == 0xE8, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, phantom) == 0xF0, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, phantomShape) == 0xF8, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, horizontalDisplacement) == 0x100, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, verticalDisplacement) == 0x110, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, timestep) == 0x114, "hkbProxyModifier layout");
static_assert(offsetof(hkbProxyModifier, previousFrameFollowWorldFromModel) == 0x118, "hkbProxyModifier layout");
