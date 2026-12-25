// hkbSenseHandleModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325f370), bases from its RTTI.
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

struct hkbSenseHandleModifierRange;
struct hkbVariableBindingSet;
struct hkbSenseHandleModifier;

struct hkbSenseHandleModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbSenseHandleModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbSenseHandleModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbSenseHandleModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbSenseHandleModifier* self, void* context);
    /* 005 */ void (*Update)(hkbSenseHandleModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbSenseHandleModifier* self, void* context);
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
static_assert(sizeof(hkbSenseHandleModifier_vtbl) == 0xC8, "hkbSenseHandleModifier vtable");

struct hkbSenseHandleModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbSenseHandleModifier();           // slot 000
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140b17820
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140b17860
    virtual void Deactivate(void* context) override;    // slot 007  retail: sub_140b17980
    virtual void isValid() override;                    // slot 00A  retail: sub_140b179f0
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b17b20
    virtual void modify() override;                     // slot 017  retail: sub_140b17b70

    // flat union member was: const hkbSenseHandleModifier_vtbl* vtbl;      // classhdr: vtable access

    hkbHandle handle;                         // 50
    clib::hkVector4f sensorLocalOffset;       // 80
    clib::hkArrayOf<hkbSenseHandleModifierRange> ranges; // 90
    hkbHandle* handleOut;                     // A0
    hkbHandle* handleIn;                      // A8
    clib::hkStringPtr localFrameName;         // B0
    clib::hkStringPtr sensorLocalFrameName;   // B8
    float minDistance;                        // C0
    float maxDistance;                        // C4
    float distanceOut;                        // C8
    uint32_t collisionFilterInfo;             // CC
    int16_t sensorRagdollBoneIndex;           // D0
    int16_t sensorAnimationBoneIndex;         // D2
    int8_t sensingMode;                       // D4
    bool extrapolateSensorPosition;           // D5
    bool keepFirstSensedHandle;               // D6
    bool foundHandleOut;                      // D7
    float timeSinceLastModify;                // D8
    int32_t rangeIndexForEventToSendNextUpdate; // DC
};

static_assert(sizeof(hkbSenseHandleModifier) == 0xE0, "hkbSenseHandleModifier layout");
static_assert(offsetof(hkbSenseHandleModifier, memSizeAndFlags) == 0x08, "hkbSenseHandleModifier layout");
static_assert(offsetof(hkbSenseHandleModifier, referenceCount) == 0x0A, "hkbSenseHandleModifier layout");
static_assert(offsetof(hkbSenseHandleModifier, variableBindingSet) == 0x10, "hkbSenseHandleModifier layout");
static_assert(offsetof(hkbSenseHandleModifier, cachedBindables) == 0x18, "hkbSenseHandleModifier layout");
static_assert(offsetof(hkbSenseHandleModifier, areBindablesCached) == 0x28, "hkbSenseHandleModifier layout");
static_assert(offsetof(hkbSenseHandleModifier, userData) == 0x30, "hkbSenseHandleModifier layout");
static_assert(offsetof(hkbSenseHandleModifier, name) == 0x38, "hkbSenseHandleModifier layout");
static_assert(offsetof(hkbSenseHandleModifier, id) == 0x40, "hkbSenseHandleModifier layout");
static_assert(offsetof(hkbSenseHandleModifier, cloneState) == 0x42, "hkbSenseHandleModifier layout");
static_assert(offsetof(hkbSenseHandleModifier, padNode) == 0x43, "hkbSenseHandleModifier layout");
static_assert(offsetof(hkbSenseHandleModifier, enable) == 0x48, "hkbSenseHandleModifier layout");
static_assert(offsetof(hkbSenseHandleModifier, padModifier) == 0x49, "hkbSenseHandleModifier layout");
static_assert(offsetof(hkbSenseHandleModifier, handle) == 0x50, "hkbSenseHandleModifier layout");
static_assert(offsetof(hkbSenseHandleModifier, sensorLocalOffset) == 0x80, "hkbSenseHandleModifier layout");
static_assert(offsetof(hkbSenseHandleModifier, ranges) == 0x90, "hkbSenseHandleModifier layout");
static_assert(offsetof(hkbSenseHandleModifier, handleOut) == 0xA0, "hkbSenseHandleModifier layout");
static_assert(offsetof(hkbSenseHandleModifier, handleIn) == 0xA8, "hkbSenseHandleModifier layout");
static_assert(offsetof(hkbSenseHandleModifier, localFrameName) == 0xB0, "hkbSenseHandleModifier layout");
static_assert(offsetof(hkbSenseHandleModifier, sensorLocalFrameName) == 0xB8, "hkbSenseHandleModifier layout");
static_assert(offsetof(hkbSenseHandleModifier, minDistance) == 0xC0, "hkbSenseHandleModifier layout");
static_assert(offsetof(hkbSenseHandleModifier, maxDistance) == 0xC4, "hkbSenseHandleModifier layout");
static_assert(offsetof(hkbSenseHandleModifier, distanceOut) == 0xC8, "hkbSenseHandleModifier layout");
static_assert(offsetof(hkbSenseHandleModifier, collisionFilterInfo) == 0xCC, "hkbSenseHandleModifier layout");
static_assert(offsetof(hkbSenseHandleModifier, sensorRagdollBoneIndex) == 0xD0, "hkbSenseHandleModifier layout");
static_assert(offsetof(hkbSenseHandleModifier, sensorAnimationBoneIndex) == 0xD2, "hkbSenseHandleModifier layout");
static_assert(offsetof(hkbSenseHandleModifier, sensingMode) == 0xD4, "hkbSenseHandleModifier layout");
static_assert(offsetof(hkbSenseHandleModifier, extrapolateSensorPosition) == 0xD5, "hkbSenseHandleModifier layout");
static_assert(offsetof(hkbSenseHandleModifier, keepFirstSensedHandle) == 0xD6, "hkbSenseHandleModifier layout");
static_assert(offsetof(hkbSenseHandleModifier, foundHandleOut) == 0xD7, "hkbSenseHandleModifier layout");
static_assert(offsetof(hkbSenseHandleModifier, timeSinceLastModify) == 0xD8, "hkbSenseHandleModifier layout");
static_assert(offsetof(hkbSenseHandleModifier, rangeIndexForEventToSendNextUpdate) == 0xDC, "hkbSenseHandleModifier layout");
