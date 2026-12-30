// hkbEvaluateHandleModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325e0b0), bases from its RTTI.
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
#include "types/hkbHandle.h"
#include "types/hkbModifier.h"

struct hkbVariableBindingSet;
struct hkbEvaluateHandleModifier;

struct hkbEvaluateHandleModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbEvaluateHandleModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbEvaluateHandleModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbEvaluateHandleModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbEvaluateHandleModifier* self, void* context);
    /* 005 */ void (*Update)(hkbEvaluateHandleModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbEvaluateHandleModifier* self, void* context);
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
static_assert(sizeof(hkbEvaluateHandleModifier_vtbl) == 0xC8, "hkbEvaluateHandleModifier vtable");

struct hkbEvaluateHandleModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbEvaluateHandleModifier();        // slot 000
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140b095a0
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140b095f0
    virtual void Deactivate(void* context) override;    // slot 007  retail: sub_140b09610
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b09640
    virtual void modify() override;                     // slot 017  retail: sub_140b09690

    // flat union member was: const hkbEvaluateHandleModifier_vtbl* vtbl;   // classhdr: vtable access

    hkbHandle* handle;                        // 50
    unsigned char _pad_58[0x8];
    clib::hkVector4f handlePositionOut;       // 60
    clib::hkQuaternionf handleRotationOut;    // 70
    bool isValidOut;                          // 80
    unsigned char _pad_81[0x3];
    float extrapolationTimeStep;              // 84
    float handleChangeSpeed;                  // 88
    int8_t handleChangeMode;                  // 8C
    unsigned char _pad_8D[0x3];
    hkbHandle oldHandle;                      // 90
    clib::hkVector4f oldHandlePosition;       // C0
    clib::hkQuaternionf oldHandleRotation;    // D0
    float timeSinceLastModify;                // E0
    bool smoothlyChangingHandles;             // E4
    unsigned char _pad_E5[0xB];

    // ---- class methods ----
    SKD_METHOD void Activate_140b095a0();               // sub_140b095a0
    SKD_METHOD void modify_140b09690(unsigned long long* characterRef /* src: GUESS (medium) */, void* a3__p); // sub_140b09690
};

static_assert(sizeof(hkbEvaluateHandleModifier) == 0xF0, "hkbEvaluateHandleModifier layout");
static_assert(offsetof(hkbEvaluateHandleModifier, memSizeAndFlags) == 0x08, "hkbEvaluateHandleModifier layout");
static_assert(offsetof(hkbEvaluateHandleModifier, referenceCount) == 0x0A, "hkbEvaluateHandleModifier layout");
static_assert(offsetof(hkbEvaluateHandleModifier, variableBindingSet) == 0x10, "hkbEvaluateHandleModifier layout");
static_assert(offsetof(hkbEvaluateHandleModifier, cachedBindables) == 0x18, "hkbEvaluateHandleModifier layout");
static_assert(offsetof(hkbEvaluateHandleModifier, areBindablesCached) == 0x28, "hkbEvaluateHandleModifier layout");
static_assert(offsetof(hkbEvaluateHandleModifier, userData) == 0x30, "hkbEvaluateHandleModifier layout");
static_assert(offsetof(hkbEvaluateHandleModifier, name) == 0x38, "hkbEvaluateHandleModifier layout");
static_assert(offsetof(hkbEvaluateHandleModifier, id) == 0x40, "hkbEvaluateHandleModifier layout");
static_assert(offsetof(hkbEvaluateHandleModifier, cloneState) == 0x42, "hkbEvaluateHandleModifier layout");
static_assert(offsetof(hkbEvaluateHandleModifier, padNode) == 0x43, "hkbEvaluateHandleModifier layout");
static_assert(offsetof(hkbEvaluateHandleModifier, enable) == 0x48, "hkbEvaluateHandleModifier layout");
static_assert(offsetof(hkbEvaluateHandleModifier, padModifier) == 0x49, "hkbEvaluateHandleModifier layout");
static_assert(offsetof(hkbEvaluateHandleModifier, handle) == 0x50, "hkbEvaluateHandleModifier layout");
static_assert(offsetof(hkbEvaluateHandleModifier, handlePositionOut) == 0x60, "hkbEvaluateHandleModifier layout");
static_assert(offsetof(hkbEvaluateHandleModifier, handleRotationOut) == 0x70, "hkbEvaluateHandleModifier layout");
static_assert(offsetof(hkbEvaluateHandleModifier, isValidOut) == 0x80, "hkbEvaluateHandleModifier layout");
static_assert(offsetof(hkbEvaluateHandleModifier, extrapolationTimeStep) == 0x84, "hkbEvaluateHandleModifier layout");
static_assert(offsetof(hkbEvaluateHandleModifier, handleChangeSpeed) == 0x88, "hkbEvaluateHandleModifier layout");
static_assert(offsetof(hkbEvaluateHandleModifier, handleChangeMode) == 0x8C, "hkbEvaluateHandleModifier layout");
static_assert(offsetof(hkbEvaluateHandleModifier, oldHandle) == 0x90, "hkbEvaluateHandleModifier layout");
static_assert(offsetof(hkbEvaluateHandleModifier, oldHandlePosition) == 0xC0, "hkbEvaluateHandleModifier layout");
static_assert(offsetof(hkbEvaluateHandleModifier, oldHandleRotation) == 0xD0, "hkbEvaluateHandleModifier layout");
static_assert(offsetof(hkbEvaluateHandleModifier, timeSinceLastModify) == 0xE0, "hkbEvaluateHandleModifier layout");
static_assert(offsetof(hkbEvaluateHandleModifier, smoothlyChangingHandles) == 0xE4, "hkbEvaluateHandleModifier layout");
