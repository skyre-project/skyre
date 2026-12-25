// hkbGetUpModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325e710), bases from its RTTI.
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
struct hkbGetUpModifier;

struct hkbGetUpModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbGetUpModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbGetUpModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbGetUpModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbGetUpModifier* self, void* context);
    /* 005 */ void (*Update)(hkbGetUpModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbGetUpModifier* self, void* context);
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
static_assert(sizeof(hkbGetUpModifier_vtbl) == 0xC8, "hkbGetUpModifier vtable");

struct hkbGetUpModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbGetUpModifier();                 // slot 000
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140b0fe50
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140b0fe70
    virtual void isValid() override;                    // slot 00A  retail: sub_140b0fe90
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b10040
    virtual void createInternalState() override;        // slot 00D  retail: sub_140b10630
    virtual void getInternalState() override;           // slot 00E  retail: sub_140b10670
    virtual void setInternalState() override;           // slot 010  retail: sub_140b10690
    virtual void modify() override;                     // slot 017  retail: sub_140b10090

    // flat union member was: const hkbGetUpModifier_vtbl* vtbl;            // classhdr: vtable access

    clib::hkVector4f groundNormal;            // 50
    float duration;                           // 60
    float alignWithGroundDuration;            // 64
    int16_t rootBoneIndex;                    // 68
    int16_t otherBoneIndex;                   // 6A
    int16_t anotherBoneIndex;                 // 6C
    unsigned char _pad_6E[0x2];
    float timeSinceBegin;                     // 70
    float timeStep;                           // 74
    bool initNextModify;                      // 78
    unsigned char _pad_79[0x7];

    // ---- class methods ----
    SKD_METHOD uint64_t Activate_140b0fe50();           // sub_140b0fe50
    SKD_METHOD void Update_140b0fe70(void* context__p, float timestep); // sub_140b0fe70
};

static_assert(sizeof(hkbGetUpModifier) == 0x80, "hkbGetUpModifier layout");
static_assert(offsetof(hkbGetUpModifier, memSizeAndFlags) == 0x08, "hkbGetUpModifier layout");
static_assert(offsetof(hkbGetUpModifier, referenceCount) == 0x0A, "hkbGetUpModifier layout");
static_assert(offsetof(hkbGetUpModifier, variableBindingSet) == 0x10, "hkbGetUpModifier layout");
static_assert(offsetof(hkbGetUpModifier, cachedBindables) == 0x18, "hkbGetUpModifier layout");
static_assert(offsetof(hkbGetUpModifier, areBindablesCached) == 0x28, "hkbGetUpModifier layout");
static_assert(offsetof(hkbGetUpModifier, userData) == 0x30, "hkbGetUpModifier layout");
static_assert(offsetof(hkbGetUpModifier, name) == 0x38, "hkbGetUpModifier layout");
static_assert(offsetof(hkbGetUpModifier, id) == 0x40, "hkbGetUpModifier layout");
static_assert(offsetof(hkbGetUpModifier, cloneState) == 0x42, "hkbGetUpModifier layout");
static_assert(offsetof(hkbGetUpModifier, padNode) == 0x43, "hkbGetUpModifier layout");
static_assert(offsetof(hkbGetUpModifier, enable) == 0x48, "hkbGetUpModifier layout");
static_assert(offsetof(hkbGetUpModifier, padModifier) == 0x49, "hkbGetUpModifier layout");
static_assert(offsetof(hkbGetUpModifier, groundNormal) == 0x50, "hkbGetUpModifier layout");
static_assert(offsetof(hkbGetUpModifier, duration) == 0x60, "hkbGetUpModifier layout");
static_assert(offsetof(hkbGetUpModifier, alignWithGroundDuration) == 0x64, "hkbGetUpModifier layout");
static_assert(offsetof(hkbGetUpModifier, rootBoneIndex) == 0x68, "hkbGetUpModifier layout");
static_assert(offsetof(hkbGetUpModifier, otherBoneIndex) == 0x6A, "hkbGetUpModifier layout");
static_assert(offsetof(hkbGetUpModifier, anotherBoneIndex) == 0x6C, "hkbGetUpModifier layout");
static_assert(offsetof(hkbGetUpModifier, timeSinceBegin) == 0x70, "hkbGetUpModifier layout");
static_assert(offsetof(hkbGetUpModifier, timeStep) == 0x74, "hkbGetUpModifier layout");
static_assert(offsetof(hkbGetUpModifier, initNextModify) == 0x78, "hkbGetUpModifier layout");
