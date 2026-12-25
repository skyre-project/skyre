// hkbLookAtModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325eb80), bases from its RTTI.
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
struct hkbLookAtModifier;

struct hkbLookAtModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbLookAtModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbLookAtModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbLookAtModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbLookAtModifier* self, void* context);
    /* 005 */ void (*Update)(hkbLookAtModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbLookAtModifier* self, void* context);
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
static_assert(sizeof(hkbLookAtModifier_vtbl) == 0xC8, "hkbLookAtModifier vtable");

struct hkbLookAtModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbLookAtModifier();                // slot 000
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140b13af0
    virtual void isValid() override;                    // slot 00A  retail: sub_140b13b20
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b13bd0
    virtual void createInternalState() override;        // slot 00D  retail: sub_140b14490
    virtual void getInternalState() override;           // slot 00E  retail: sub_140b144d0
    virtual void setInternalState() override;           // slot 010  retail: sub_140b14500
    virtual void modify() override;                     // slot 017  retail: sub_140b13c20

    // flat union member was: const hkbLookAtModifier_vtbl* vtbl;           // classhdr: vtable access

    clib::hkVector4f targetWS;                // 50
    clib::hkVector4f headForwardLS;           // 60
    clib::hkVector4f neckForwardLS;           // 70
    clib::hkVector4f neckRightLS;             // 80
    clib::hkVector4f eyePositionHS;           // 90
    float newTargetGain;                      // A0
    float onGain;                             // A4
    float offGain;                            // A8
    float limitAngleDegrees;                  // AC
    float limitAngleLeft;                     // B0
    float limitAngleRight;                    // B4
    float limitAngleUp;                       // B8
    float limitAngleDown;                     // BC
    int16_t headIndex;                        // C0
    int16_t neckIndex;                        // C2
    bool isOn;                                // C4
    bool individualLimitsOn;                  // C5
    bool isTargetInsideLimitCone;             // C6
    unsigned char _pad_C7[0x9];
    clib::hkVector4f lookAtLastTargetWS;      // D0
    float lookAtWeight;                       // E0
    unsigned char _pad_E4[0xC];

    // ---- class methods ----
    SKD_METHOD void Activate_140b13af0();               // sub_140b13af0
    SKD_METHOD void getInternalState_140b144d0(void* object__p); // sub_140b144d0
    SKD_METHOD void setInternalState_140b14500(void* src__p); // sub_140b14500
};

static_assert(sizeof(hkbLookAtModifier) == 0xF0, "hkbLookAtModifier layout");
static_assert(offsetof(hkbLookAtModifier, memSizeAndFlags) == 0x08, "hkbLookAtModifier layout");
static_assert(offsetof(hkbLookAtModifier, referenceCount) == 0x0A, "hkbLookAtModifier layout");
static_assert(offsetof(hkbLookAtModifier, variableBindingSet) == 0x10, "hkbLookAtModifier layout");
static_assert(offsetof(hkbLookAtModifier, cachedBindables) == 0x18, "hkbLookAtModifier layout");
static_assert(offsetof(hkbLookAtModifier, areBindablesCached) == 0x28, "hkbLookAtModifier layout");
static_assert(offsetof(hkbLookAtModifier, userData) == 0x30, "hkbLookAtModifier layout");
static_assert(offsetof(hkbLookAtModifier, name) == 0x38, "hkbLookAtModifier layout");
static_assert(offsetof(hkbLookAtModifier, id) == 0x40, "hkbLookAtModifier layout");
static_assert(offsetof(hkbLookAtModifier, cloneState) == 0x42, "hkbLookAtModifier layout");
static_assert(offsetof(hkbLookAtModifier, padNode) == 0x43, "hkbLookAtModifier layout");
static_assert(offsetof(hkbLookAtModifier, enable) == 0x48, "hkbLookAtModifier layout");
static_assert(offsetof(hkbLookAtModifier, padModifier) == 0x49, "hkbLookAtModifier layout");
static_assert(offsetof(hkbLookAtModifier, targetWS) == 0x50, "hkbLookAtModifier layout");
static_assert(offsetof(hkbLookAtModifier, headForwardLS) == 0x60, "hkbLookAtModifier layout");
static_assert(offsetof(hkbLookAtModifier, neckForwardLS) == 0x70, "hkbLookAtModifier layout");
static_assert(offsetof(hkbLookAtModifier, neckRightLS) == 0x80, "hkbLookAtModifier layout");
static_assert(offsetof(hkbLookAtModifier, eyePositionHS) == 0x90, "hkbLookAtModifier layout");
static_assert(offsetof(hkbLookAtModifier, newTargetGain) == 0xA0, "hkbLookAtModifier layout");
static_assert(offsetof(hkbLookAtModifier, onGain) == 0xA4, "hkbLookAtModifier layout");
static_assert(offsetof(hkbLookAtModifier, offGain) == 0xA8, "hkbLookAtModifier layout");
static_assert(offsetof(hkbLookAtModifier, limitAngleDegrees) == 0xAC, "hkbLookAtModifier layout");
static_assert(offsetof(hkbLookAtModifier, limitAngleLeft) == 0xB0, "hkbLookAtModifier layout");
static_assert(offsetof(hkbLookAtModifier, limitAngleRight) == 0xB4, "hkbLookAtModifier layout");
static_assert(offsetof(hkbLookAtModifier, limitAngleUp) == 0xB8, "hkbLookAtModifier layout");
static_assert(offsetof(hkbLookAtModifier, limitAngleDown) == 0xBC, "hkbLookAtModifier layout");
static_assert(offsetof(hkbLookAtModifier, headIndex) == 0xC0, "hkbLookAtModifier layout");
static_assert(offsetof(hkbLookAtModifier, neckIndex) == 0xC2, "hkbLookAtModifier layout");
static_assert(offsetof(hkbLookAtModifier, isOn) == 0xC4, "hkbLookAtModifier layout");
static_assert(offsetof(hkbLookAtModifier, individualLimitsOn) == 0xC5, "hkbLookAtModifier layout");
static_assert(offsetof(hkbLookAtModifier, isTargetInsideLimitCone) == 0xC6, "hkbLookAtModifier layout");
static_assert(offsetof(hkbLookAtModifier, lookAtLastTargetWS) == 0xD0, "hkbLookAtModifier layout");
static_assert(offsetof(hkbLookAtModifier, lookAtWeight) == 0xE0, "hkbLookAtModifier layout");
