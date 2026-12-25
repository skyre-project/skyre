// hkbFootIkModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325e610), bases from its RTTI.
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
#include "types/hkbFootIkGains.h"
#include "types/hkbModifier.h"

struct hkbFootIkModifierInternalLegData;
struct hkbFootIkModifierLeg;
struct hkbVariableBindingSet;
struct hkbFootIkModifier;

struct hkbFootIkModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbFootIkModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbFootIkModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbFootIkModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbFootIkModifier* self, void* context);
    /* 005 */ void (*Update)(hkbFootIkModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbFootIkModifier* self, void* context);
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
static_assert(sizeof(hkbFootIkModifier_vtbl) == 0xC8, "hkbFootIkModifier vtable");

struct hkbFootIkModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbFootIkModifier();                // slot 000
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140b0aee0
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140b0b0a0
    virtual void Deactivate(void* context) override;    // slot 007  retail: sub_140b0b2b0
    virtual void isValid() override;                    // slot 00A  retail: sub_140b0b370
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b0b620
    virtual void modify() override;                     // slot 017  retail: sub_140b0b670

    // flat union member was: const hkbFootIkModifier_vtbl* vtbl;           // classhdr: vtable access

    hkbFootIkGains gains;                     // 50
    clib::hkArrayOf<hkbFootIkModifierLeg> legs; // 80
    float raycastDistanceUp;                  // 90
    float raycastDistanceDown;                // 94
    float originalGroundHeightMS;             // 98
    float errorOut;                           // 9C
    clib::hkVector4f errorOutTranslation;     // A0
    clib::hkQuaternionf alignWithGroundRotation; // B0
    float verticalOffset;                     // C0
    uint32_t collisionFilterInfo;             // C4
    float forwardAlignFraction;               // C8
    float sidewaysAlignFraction;              // CC
    float sidewaysSampleWidth;                // D0
    bool useTrackData;                        // D4
    bool lockFeetWhenPlanted;                 // D5
    bool useCharacterUpVector;                // D6
    int8_t alignMode;                         // D7
    clib::hkArrayOf<hkbFootIkModifierInternalLegData> internalLegData; // D8
    float prevIsFootIkEnabled;                // E8
    bool isSetUp;                             // EC
    bool isGroundPositionValid;               // ED
    unsigned char _pad_EE[0x2];
    float timeStep;                           // F0
    unsigned char _pad_F4[0xC];
};

static_assert(sizeof(hkbFootIkModifier) == 0x100, "hkbFootIkModifier layout");
static_assert(offsetof(hkbFootIkModifier, memSizeAndFlags) == 0x08, "hkbFootIkModifier layout");
static_assert(offsetof(hkbFootIkModifier, referenceCount) == 0x0A, "hkbFootIkModifier layout");
static_assert(offsetof(hkbFootIkModifier, variableBindingSet) == 0x10, "hkbFootIkModifier layout");
static_assert(offsetof(hkbFootIkModifier, cachedBindables) == 0x18, "hkbFootIkModifier layout");
static_assert(offsetof(hkbFootIkModifier, areBindablesCached) == 0x28, "hkbFootIkModifier layout");
static_assert(offsetof(hkbFootIkModifier, userData) == 0x30, "hkbFootIkModifier layout");
static_assert(offsetof(hkbFootIkModifier, name) == 0x38, "hkbFootIkModifier layout");
static_assert(offsetof(hkbFootIkModifier, id) == 0x40, "hkbFootIkModifier layout");
static_assert(offsetof(hkbFootIkModifier, cloneState) == 0x42, "hkbFootIkModifier layout");
static_assert(offsetof(hkbFootIkModifier, padNode) == 0x43, "hkbFootIkModifier layout");
static_assert(offsetof(hkbFootIkModifier, enable) == 0x48, "hkbFootIkModifier layout");
static_assert(offsetof(hkbFootIkModifier, padModifier) == 0x49, "hkbFootIkModifier layout");
static_assert(offsetof(hkbFootIkModifier, gains) == 0x50, "hkbFootIkModifier layout");
static_assert(offsetof(hkbFootIkModifier, legs) == 0x80, "hkbFootIkModifier layout");
static_assert(offsetof(hkbFootIkModifier, raycastDistanceUp) == 0x90, "hkbFootIkModifier layout");
static_assert(offsetof(hkbFootIkModifier, raycastDistanceDown) == 0x94, "hkbFootIkModifier layout");
static_assert(offsetof(hkbFootIkModifier, originalGroundHeightMS) == 0x98, "hkbFootIkModifier layout");
static_assert(offsetof(hkbFootIkModifier, errorOut) == 0x9C, "hkbFootIkModifier layout");
static_assert(offsetof(hkbFootIkModifier, errorOutTranslation) == 0xA0, "hkbFootIkModifier layout");
static_assert(offsetof(hkbFootIkModifier, alignWithGroundRotation) == 0xB0, "hkbFootIkModifier layout");
static_assert(offsetof(hkbFootIkModifier, verticalOffset) == 0xC0, "hkbFootIkModifier layout");
static_assert(offsetof(hkbFootIkModifier, collisionFilterInfo) == 0xC4, "hkbFootIkModifier layout");
static_assert(offsetof(hkbFootIkModifier, forwardAlignFraction) == 0xC8, "hkbFootIkModifier layout");
static_assert(offsetof(hkbFootIkModifier, sidewaysAlignFraction) == 0xCC, "hkbFootIkModifier layout");
static_assert(offsetof(hkbFootIkModifier, sidewaysSampleWidth) == 0xD0, "hkbFootIkModifier layout");
static_assert(offsetof(hkbFootIkModifier, useTrackData) == 0xD4, "hkbFootIkModifier layout");
static_assert(offsetof(hkbFootIkModifier, lockFeetWhenPlanted) == 0xD5, "hkbFootIkModifier layout");
static_assert(offsetof(hkbFootIkModifier, useCharacterUpVector) == 0xD6, "hkbFootIkModifier layout");
static_assert(offsetof(hkbFootIkModifier, alignMode) == 0xD7, "hkbFootIkModifier layout");
static_assert(offsetof(hkbFootIkModifier, internalLegData) == 0xD8, "hkbFootIkModifier layout");
static_assert(offsetof(hkbFootIkModifier, prevIsFootIkEnabled) == 0xE8, "hkbFootIkModifier layout");
static_assert(offsetof(hkbFootIkModifier, isSetUp) == 0xEC, "hkbFootIkModifier layout");
static_assert(offsetof(hkbFootIkModifier, isGroundPositionValid) == 0xED, "hkbFootIkModifier layout");
static_assert(offsetof(hkbFootIkModifier, timeStep) == 0xF0, "hkbFootIkModifier layout");
