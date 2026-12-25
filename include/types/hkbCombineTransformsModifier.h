// hkbCombineTransformsModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325d790), bases from its RTTI.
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
struct hkbCombineTransformsModifier;

struct hkbCombineTransformsModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbCombineTransformsModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbCombineTransformsModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbCombineTransformsModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbCombineTransformsModifier* self, void* context);
    /* 005 */ void (*Update)(hkbCombineTransformsModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbCombineTransformsModifier* self, void* context);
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
static_assert(sizeof(hkbCombineTransformsModifier_vtbl) == 0xC8, "hkbCombineTransformsModifier vtable");

struct hkbCombineTransformsModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbCombineTransformsModifier();     // slot 000
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140b06840
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b06860
    virtual void createInternalState() override;        // slot 00D  retail: sub_140b068c0
    virtual void getInternalState() override;           // slot 00E  retail: sub_140b06900
    virtual void setInternalState() override;           // slot 010  retail: sub_140b06920
    virtual void modify() override;                     // slot 017  retail: sub_140b068b0

    // flat union member was: const hkbCombineTransformsModifier_vtbl* vtbl; // classhdr: vtable access

    clib::hkVector4f translationOut;          // 50
    clib::hkQuaternionf rotationOut;          // 60
    clib::hkVector4f leftTranslation;         // 70
    clib::hkQuaternionf leftRotation;         // 80
    clib::hkVector4f rightTranslation;        // 90
    clib::hkQuaternionf rightRotation;        // A0
    bool invertLeftTransform;                 // B0
    bool invertRightTransform;                // B1
    bool invertResult;                        // B2
    unsigned char _pad_B3[0xD];

    // ---- class methods ----
    SKD_METHOD void Activate_140b06840();               // sub_140b06840
};

static_assert(sizeof(hkbCombineTransformsModifier) == 0xC0, "hkbCombineTransformsModifier layout");
static_assert(offsetof(hkbCombineTransformsModifier, memSizeAndFlags) == 0x08, "hkbCombineTransformsModifier layout");
static_assert(offsetof(hkbCombineTransformsModifier, referenceCount) == 0x0A, "hkbCombineTransformsModifier layout");
static_assert(offsetof(hkbCombineTransformsModifier, variableBindingSet) == 0x10, "hkbCombineTransformsModifier layout");
static_assert(offsetof(hkbCombineTransformsModifier, cachedBindables) == 0x18, "hkbCombineTransformsModifier layout");
static_assert(offsetof(hkbCombineTransformsModifier, areBindablesCached) == 0x28, "hkbCombineTransformsModifier layout");
static_assert(offsetof(hkbCombineTransformsModifier, userData) == 0x30, "hkbCombineTransformsModifier layout");
static_assert(offsetof(hkbCombineTransformsModifier, name) == 0x38, "hkbCombineTransformsModifier layout");
static_assert(offsetof(hkbCombineTransformsModifier, id) == 0x40, "hkbCombineTransformsModifier layout");
static_assert(offsetof(hkbCombineTransformsModifier, cloneState) == 0x42, "hkbCombineTransformsModifier layout");
static_assert(offsetof(hkbCombineTransformsModifier, padNode) == 0x43, "hkbCombineTransformsModifier layout");
static_assert(offsetof(hkbCombineTransformsModifier, enable) == 0x48, "hkbCombineTransformsModifier layout");
static_assert(offsetof(hkbCombineTransformsModifier, padModifier) == 0x49, "hkbCombineTransformsModifier layout");
static_assert(offsetof(hkbCombineTransformsModifier, translationOut) == 0x50, "hkbCombineTransformsModifier layout");
static_assert(offsetof(hkbCombineTransformsModifier, rotationOut) == 0x60, "hkbCombineTransformsModifier layout");
static_assert(offsetof(hkbCombineTransformsModifier, leftTranslation) == 0x70, "hkbCombineTransformsModifier layout");
static_assert(offsetof(hkbCombineTransformsModifier, leftRotation) == 0x80, "hkbCombineTransformsModifier layout");
static_assert(offsetof(hkbCombineTransformsModifier, rightTranslation) == 0x90, "hkbCombineTransformsModifier layout");
static_assert(offsetof(hkbCombineTransformsModifier, rightRotation) == 0xA0, "hkbCombineTransformsModifier layout");
static_assert(offsetof(hkbCombineTransformsModifier, invertLeftTransform) == 0xB0, "hkbCombineTransformsModifier layout");
static_assert(offsetof(hkbCombineTransformsModifier, invertRightTransform) == 0xB1, "hkbCombineTransformsModifier layout");
static_assert(offsetof(hkbCombineTransformsModifier, invertResult) == 0xB2, "hkbCombineTransformsModifier layout");
