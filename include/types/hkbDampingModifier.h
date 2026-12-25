// hkbDampingModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325db90), bases from its RTTI.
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
struct hkbDampingModifier;

struct hkbDampingModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbDampingModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbDampingModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbDampingModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbDampingModifier* self, void* context);
    /* 005 */ void (*Update)(hkbDampingModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbDampingModifier* self, void* context);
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
static_assert(sizeof(hkbDampingModifier_vtbl) == 0xC8, "hkbDampingModifier vtable");

struct hkbDampingModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbDampingModifier();               // slot 000
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140b07130
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b07160
    virtual void createInternalState() override;        // slot 00D  retail: sub_140b07240
    virtual void getInternalState() override;           // slot 00E  retail: sub_140b07280
    virtual void setInternalState() override;           // slot 010  retail: sub_140b072c0
    virtual void modify() override;                     // slot 017  retail: sub_140b071b0

    // flat union member was: const hkbDampingModifier_vtbl* vtbl;          // classhdr: vtable access

    float kP;                                 // 50
    float kI;                                 // 54
    float kD;                                 // 58
    bool enableScalarDamping;                 // 5C
    bool enableVectorDamping;                 // 5D
    unsigned char _pad_5E[0x2];
    float rawValue;                           // 60
    float dampedValue;                        // 64
    unsigned char _pad_68[0x8];
    clib::hkVector4f rawVector;               // 70
    clib::hkVector4f dampedVector;            // 80
    clib::hkVector4f vecErrorSum;             // 90
    clib::hkVector4f vecPreviousError;        // A0
    float errorSum;                           // B0
    float previousError;                      // B4
    unsigned char _pad_B8[0x8];

    // ---- class methods ----
    SKD_METHOD uint64_t Activate_140b07130();           // sub_140b07130
    SKD_METHOD void getInternalState_140b07280(void* a2__p); // sub_140b07280
    SKD_METHOD void setInternalState_140b072c0(void* src__p); // sub_140b072c0
};

static_assert(sizeof(hkbDampingModifier) == 0xC0, "hkbDampingModifier layout");
static_assert(offsetof(hkbDampingModifier, memSizeAndFlags) == 0x08, "hkbDampingModifier layout");
static_assert(offsetof(hkbDampingModifier, referenceCount) == 0x0A, "hkbDampingModifier layout");
static_assert(offsetof(hkbDampingModifier, variableBindingSet) == 0x10, "hkbDampingModifier layout");
static_assert(offsetof(hkbDampingModifier, cachedBindables) == 0x18, "hkbDampingModifier layout");
static_assert(offsetof(hkbDampingModifier, areBindablesCached) == 0x28, "hkbDampingModifier layout");
static_assert(offsetof(hkbDampingModifier, userData) == 0x30, "hkbDampingModifier layout");
static_assert(offsetof(hkbDampingModifier, name) == 0x38, "hkbDampingModifier layout");
static_assert(offsetof(hkbDampingModifier, id) == 0x40, "hkbDampingModifier layout");
static_assert(offsetof(hkbDampingModifier, cloneState) == 0x42, "hkbDampingModifier layout");
static_assert(offsetof(hkbDampingModifier, padNode) == 0x43, "hkbDampingModifier layout");
static_assert(offsetof(hkbDampingModifier, enable) == 0x48, "hkbDampingModifier layout");
static_assert(offsetof(hkbDampingModifier, padModifier) == 0x49, "hkbDampingModifier layout");
static_assert(offsetof(hkbDampingModifier, kP) == 0x50, "hkbDampingModifier layout");
static_assert(offsetof(hkbDampingModifier, kI) == 0x54, "hkbDampingModifier layout");
static_assert(offsetof(hkbDampingModifier, kD) == 0x58, "hkbDampingModifier layout");
static_assert(offsetof(hkbDampingModifier, enableScalarDamping) == 0x5C, "hkbDampingModifier layout");
static_assert(offsetof(hkbDampingModifier, enableVectorDamping) == 0x5D, "hkbDampingModifier layout");
static_assert(offsetof(hkbDampingModifier, rawValue) == 0x60, "hkbDampingModifier layout");
static_assert(offsetof(hkbDampingModifier, dampedValue) == 0x64, "hkbDampingModifier layout");
static_assert(offsetof(hkbDampingModifier, rawVector) == 0x70, "hkbDampingModifier layout");
static_assert(offsetof(hkbDampingModifier, dampedVector) == 0x80, "hkbDampingModifier layout");
static_assert(offsetof(hkbDampingModifier, vecErrorSum) == 0x90, "hkbDampingModifier layout");
static_assert(offsetof(hkbDampingModifier, vecPreviousError) == 0xA0, "hkbDampingModifier layout");
static_assert(offsetof(hkbDampingModifier, errorSum) == 0xB0, "hkbDampingModifier layout");
static_assert(offsetof(hkbDampingModifier, previousError) == 0xB4, "hkbDampingModifier layout");
