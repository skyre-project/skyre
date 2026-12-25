// hkbComputeDirectionModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325d890), bases from its RTTI.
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
struct hkbComputeDirectionModifier;

struct hkbComputeDirectionModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbComputeDirectionModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbComputeDirectionModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbComputeDirectionModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbComputeDirectionModifier* self, void* context);
    /* 005 */ void (*Update)(hkbComputeDirectionModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbComputeDirectionModifier* self, void* context);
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
static_assert(sizeof(hkbComputeDirectionModifier_vtbl) == 0xC8, "hkbComputeDirectionModifier vtable");

struct hkbComputeDirectionModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbComputeDirectionModifier();      // slot 000
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140b06a60
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b06a80
    virtual void createInternalState() override;        // slot 00D  retail: sub_140b06b10
    virtual void getInternalState() override;           // slot 00E  retail: sub_140b06b50
    virtual void setInternalState() override;           // slot 010  retail: sub_140b06b80
    virtual void modify() override;                     // slot 017  retail: sub_140b06ad0

    // flat union member was: const hkbComputeDirectionModifier_vtbl* vtbl; // classhdr: vtable access

    clib::hkVector4f pointIn;                 // 50
    clib::hkVector4f pointOut;                // 60
    float groundAngleOut;                     // 70
    float upAngleOut;                         // 74
    float verticalOffset;                     // 78
    bool reverseGroundAngle;                  // 7C
    bool reverseUpAngle;                      // 7D
    bool projectPoint;                        // 7E
    bool normalizePoint;                      // 7F
    bool computeOnlyOnce;                     // 80
    bool computedOutput;                      // 81
    unsigned char _pad_82[0xE];

    // ---- class methods ----
    SKD_METHOD void getInternalState_140b06b50(void* a2__p); // sub_140b06b50
    SKD_METHOD void setInternalState_140b06b80(void* src__p); // sub_140b06b80
};

static_assert(sizeof(hkbComputeDirectionModifier) == 0x90, "hkbComputeDirectionModifier layout");
static_assert(offsetof(hkbComputeDirectionModifier, memSizeAndFlags) == 0x08, "hkbComputeDirectionModifier layout");
static_assert(offsetof(hkbComputeDirectionModifier, referenceCount) == 0x0A, "hkbComputeDirectionModifier layout");
static_assert(offsetof(hkbComputeDirectionModifier, variableBindingSet) == 0x10, "hkbComputeDirectionModifier layout");
static_assert(offsetof(hkbComputeDirectionModifier, cachedBindables) == 0x18, "hkbComputeDirectionModifier layout");
static_assert(offsetof(hkbComputeDirectionModifier, areBindablesCached) == 0x28, "hkbComputeDirectionModifier layout");
static_assert(offsetof(hkbComputeDirectionModifier, userData) == 0x30, "hkbComputeDirectionModifier layout");
static_assert(offsetof(hkbComputeDirectionModifier, name) == 0x38, "hkbComputeDirectionModifier layout");
static_assert(offsetof(hkbComputeDirectionModifier, id) == 0x40, "hkbComputeDirectionModifier layout");
static_assert(offsetof(hkbComputeDirectionModifier, cloneState) == 0x42, "hkbComputeDirectionModifier layout");
static_assert(offsetof(hkbComputeDirectionModifier, padNode) == 0x43, "hkbComputeDirectionModifier layout");
static_assert(offsetof(hkbComputeDirectionModifier, enable) == 0x48, "hkbComputeDirectionModifier layout");
static_assert(offsetof(hkbComputeDirectionModifier, padModifier) == 0x49, "hkbComputeDirectionModifier layout");
static_assert(offsetof(hkbComputeDirectionModifier, pointIn) == 0x50, "hkbComputeDirectionModifier layout");
static_assert(offsetof(hkbComputeDirectionModifier, pointOut) == 0x60, "hkbComputeDirectionModifier layout");
static_assert(offsetof(hkbComputeDirectionModifier, groundAngleOut) == 0x70, "hkbComputeDirectionModifier layout");
static_assert(offsetof(hkbComputeDirectionModifier, upAngleOut) == 0x74, "hkbComputeDirectionModifier layout");
static_assert(offsetof(hkbComputeDirectionModifier, verticalOffset) == 0x78, "hkbComputeDirectionModifier layout");
static_assert(offsetof(hkbComputeDirectionModifier, reverseGroundAngle) == 0x7C, "hkbComputeDirectionModifier layout");
static_assert(offsetof(hkbComputeDirectionModifier, reverseUpAngle) == 0x7D, "hkbComputeDirectionModifier layout");
static_assert(offsetof(hkbComputeDirectionModifier, projectPoint) == 0x7E, "hkbComputeDirectionModifier layout");
static_assert(offsetof(hkbComputeDirectionModifier, normalizePoint) == 0x7F, "hkbComputeDirectionModifier layout");
static_assert(offsetof(hkbComputeDirectionModifier, computeOnlyOnce) == 0x80, "hkbComputeDirectionModifier layout");
static_assert(offsetof(hkbComputeDirectionModifier, computedOutput) == 0x81, "hkbComputeDirectionModifier layout");
