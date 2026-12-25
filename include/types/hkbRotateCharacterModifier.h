// hkbRotateCharacterModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325f210), bases from its RTTI.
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
struct hkbRotateCharacterModifier;

struct hkbRotateCharacterModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbRotateCharacterModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbRotateCharacterModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbRotateCharacterModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbRotateCharacterModifier* self, void* context);
    /* 005 */ void (*Update)(hkbRotateCharacterModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbRotateCharacterModifier* self, void* context);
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
static_assert(sizeof(hkbRotateCharacterModifier_vtbl) == 0xC8, "hkbRotateCharacterModifier vtable");

struct hkbRotateCharacterModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbRotateCharacterModifier();       // slot 000
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140b172a0
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140b172b0
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b172e0
    virtual void createInternalState() override;        // slot 00D  retail: sub_140b173f0
    virtual void getInternalState() override;           // slot 00E  retail: sub_140b17430
    virtual void setInternalState() override;           // slot 010  retail: sub_140b17440
    virtual void modify() override;                     // slot 017  retail: sub_140b17330

    // flat union member was: const hkbRotateCharacterModifier_vtbl* vtbl;  // classhdr: vtable access

    float degreesPerSecond;                   // 50
    float speedMultiplier;                    // 54
    unsigned char _pad_58[0x8];
    clib::hkVector4f axisOfRotation;          // 60
    float angle;                              // 70
    unsigned char _pad_74[0xC];

    // ---- class methods ----
    SKD_METHOD void Update_140b172b0(void* context__p, float timestep); // sub_140b172b0
};

static_assert(sizeof(hkbRotateCharacterModifier) == 0x80, "hkbRotateCharacterModifier layout");
static_assert(offsetof(hkbRotateCharacterModifier, memSizeAndFlags) == 0x08, "hkbRotateCharacterModifier layout");
static_assert(offsetof(hkbRotateCharacterModifier, referenceCount) == 0x0A, "hkbRotateCharacterModifier layout");
static_assert(offsetof(hkbRotateCharacterModifier, variableBindingSet) == 0x10, "hkbRotateCharacterModifier layout");
static_assert(offsetof(hkbRotateCharacterModifier, cachedBindables) == 0x18, "hkbRotateCharacterModifier layout");
static_assert(offsetof(hkbRotateCharacterModifier, areBindablesCached) == 0x28, "hkbRotateCharacterModifier layout");
static_assert(offsetof(hkbRotateCharacterModifier, userData) == 0x30, "hkbRotateCharacterModifier layout");
static_assert(offsetof(hkbRotateCharacterModifier, name) == 0x38, "hkbRotateCharacterModifier layout");
static_assert(offsetof(hkbRotateCharacterModifier, id) == 0x40, "hkbRotateCharacterModifier layout");
static_assert(offsetof(hkbRotateCharacterModifier, cloneState) == 0x42, "hkbRotateCharacterModifier layout");
static_assert(offsetof(hkbRotateCharacterModifier, padNode) == 0x43, "hkbRotateCharacterModifier layout");
static_assert(offsetof(hkbRotateCharacterModifier, enable) == 0x48, "hkbRotateCharacterModifier layout");
static_assert(offsetof(hkbRotateCharacterModifier, padModifier) == 0x49, "hkbRotateCharacterModifier layout");
static_assert(offsetof(hkbRotateCharacterModifier, degreesPerSecond) == 0x50, "hkbRotateCharacterModifier layout");
static_assert(offsetof(hkbRotateCharacterModifier, speedMultiplier) == 0x54, "hkbRotateCharacterModifier layout");
static_assert(offsetof(hkbRotateCharacterModifier, axisOfRotation) == 0x60, "hkbRotateCharacterModifier layout");
static_assert(offsetof(hkbRotateCharacterModifier, angle) == 0x70, "hkbRotateCharacterModifier layout");
