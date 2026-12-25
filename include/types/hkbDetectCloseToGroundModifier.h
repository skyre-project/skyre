// hkbDetectCloseToGroundModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325dd90), bases from its RTTI.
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
#include "types/hkbEventProperty.h"
#include "types/hkbModifier.h"

struct hkbVariableBindingSet;
struct hkbDetectCloseToGroundModifier;

struct hkbDetectCloseToGroundModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbDetectCloseToGroundModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbDetectCloseToGroundModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbDetectCloseToGroundModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbDetectCloseToGroundModifier* self, void* context);
    /* 005 */ void (*Update)(hkbDetectCloseToGroundModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbDetectCloseToGroundModifier* self, void* context);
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
static_assert(sizeof(hkbDetectCloseToGroundModifier_vtbl) == 0xC8, "hkbDetectCloseToGroundModifier vtable");

struct hkbDetectCloseToGroundModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbDetectCloseToGroundModifier();   // slot 000
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140b07930
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140b07940
    virtual void isValid() override;                    // slot 00A  retail: sub_140b07a30
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b07af0
    virtual void createInternalState() override;        // slot 00D  retail: sub_140b07d00
    virtual void getInternalState() override;           // slot 00E  retail: sub_140b07d40
    virtual void setInternalState() override;           // slot 010  retail: sub_140b07d50
    virtual void modify() override;                     // slot 017  retail: sub_140b07b40

    // flat union member was: const hkbDetectCloseToGroundModifier_vtbl* vtbl; // classhdr: vtable access

    hkbEventProperty closeToGroundEvent;      // 50
    float closeToGroundHeight;                // 60
    float raycastDistanceDown;                // 64
    uint32_t collisionFilterInfo;             // 68
    int16_t boneIndex;                        // 6C
    int16_t animBoneIndex;                    // 6E
    bool isCloseToGround;                     // 70
    unsigned char _pad_71[0x7];
};

static_assert(sizeof(hkbDetectCloseToGroundModifier) == 0x78, "hkbDetectCloseToGroundModifier layout");
static_assert(offsetof(hkbDetectCloseToGroundModifier, memSizeAndFlags) == 0x08, "hkbDetectCloseToGroundModifier layout");
static_assert(offsetof(hkbDetectCloseToGroundModifier, referenceCount) == 0x0A, "hkbDetectCloseToGroundModifier layout");
static_assert(offsetof(hkbDetectCloseToGroundModifier, variableBindingSet) == 0x10, "hkbDetectCloseToGroundModifier layout");
static_assert(offsetof(hkbDetectCloseToGroundModifier, cachedBindables) == 0x18, "hkbDetectCloseToGroundModifier layout");
static_assert(offsetof(hkbDetectCloseToGroundModifier, areBindablesCached) == 0x28, "hkbDetectCloseToGroundModifier layout");
static_assert(offsetof(hkbDetectCloseToGroundModifier, userData) == 0x30, "hkbDetectCloseToGroundModifier layout");
static_assert(offsetof(hkbDetectCloseToGroundModifier, name) == 0x38, "hkbDetectCloseToGroundModifier layout");
static_assert(offsetof(hkbDetectCloseToGroundModifier, id) == 0x40, "hkbDetectCloseToGroundModifier layout");
static_assert(offsetof(hkbDetectCloseToGroundModifier, cloneState) == 0x42, "hkbDetectCloseToGroundModifier layout");
static_assert(offsetof(hkbDetectCloseToGroundModifier, padNode) == 0x43, "hkbDetectCloseToGroundModifier layout");
static_assert(offsetof(hkbDetectCloseToGroundModifier, enable) == 0x48, "hkbDetectCloseToGroundModifier layout");
static_assert(offsetof(hkbDetectCloseToGroundModifier, padModifier) == 0x49, "hkbDetectCloseToGroundModifier layout");
static_assert(offsetof(hkbDetectCloseToGroundModifier, closeToGroundEvent) == 0x50, "hkbDetectCloseToGroundModifier layout");
static_assert(offsetof(hkbDetectCloseToGroundModifier, closeToGroundHeight) == 0x60, "hkbDetectCloseToGroundModifier layout");
static_assert(offsetof(hkbDetectCloseToGroundModifier, raycastDistanceDown) == 0x64, "hkbDetectCloseToGroundModifier layout");
static_assert(offsetof(hkbDetectCloseToGroundModifier, collisionFilterInfo) == 0x68, "hkbDetectCloseToGroundModifier layout");
static_assert(offsetof(hkbDetectCloseToGroundModifier, boneIndex) == 0x6C, "hkbDetectCloseToGroundModifier layout");
static_assert(offsetof(hkbDetectCloseToGroundModifier, animBoneIndex) == 0x6E, "hkbDetectCloseToGroundModifier layout");
static_assert(offsetof(hkbDetectCloseToGroundModifier, isCloseToGround) == 0x70, "hkbDetectCloseToGroundModifier layout");
