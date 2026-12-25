// hkbHandIkModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325ea80), bases from its RTTI.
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

struct hkbHandIkModifierHand;
struct hkbVariableBindingSet;
struct hkbHandIkModifier;

struct hkbHandIkModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbHandIkModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbHandIkModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbHandIkModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbHandIkModifier* self, void* context);
    /* 005 */ void (*Update)(hkbHandIkModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbHandIkModifier* self, void* context);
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
static_assert(sizeof(hkbHandIkModifier_vtbl) == 0xC8, "hkbHandIkModifier vtable");

struct hkbHandIkModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbHandIkModifier();                // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140b12620
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140b11580
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140b11720
    virtual void isValid() override;                    // slot 00A  retail: sub_140b11830
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b11ab0
    virtual void modify() override;                     // slot 017  retail: sub_140b11b00

    // flat union member was: const hkbHandIkModifier_vtbl* vtbl;           // classhdr: vtable access

    clib::hkArrayOf<hkbHandIkModifierHand> hands; // 50
    int8_t fadeInOutCurve;                    // 60
    unsigned char _pad_61[0x7];
    clib::hkArrayOf<void> internalHandData;   // 68

    // ---- class methods ----
    SKD_METHOD hkbHandIkModifier* Construct_140b11300(hkbHandIkModifier* src); // sub_140b11300
};

static_assert(sizeof(hkbHandIkModifier) == 0x78, "hkbHandIkModifier layout");
static_assert(offsetof(hkbHandIkModifier, memSizeAndFlags) == 0x08, "hkbHandIkModifier layout");
static_assert(offsetof(hkbHandIkModifier, referenceCount) == 0x0A, "hkbHandIkModifier layout");
static_assert(offsetof(hkbHandIkModifier, variableBindingSet) == 0x10, "hkbHandIkModifier layout");
static_assert(offsetof(hkbHandIkModifier, cachedBindables) == 0x18, "hkbHandIkModifier layout");
static_assert(offsetof(hkbHandIkModifier, areBindablesCached) == 0x28, "hkbHandIkModifier layout");
static_assert(offsetof(hkbHandIkModifier, userData) == 0x30, "hkbHandIkModifier layout");
static_assert(offsetof(hkbHandIkModifier, name) == 0x38, "hkbHandIkModifier layout");
static_assert(offsetof(hkbHandIkModifier, id) == 0x40, "hkbHandIkModifier layout");
static_assert(offsetof(hkbHandIkModifier, cloneState) == 0x42, "hkbHandIkModifier layout");
static_assert(offsetof(hkbHandIkModifier, padNode) == 0x43, "hkbHandIkModifier layout");
static_assert(offsetof(hkbHandIkModifier, enable) == 0x48, "hkbHandIkModifier layout");
static_assert(offsetof(hkbHandIkModifier, padModifier) == 0x49, "hkbHandIkModifier layout");
static_assert(offsetof(hkbHandIkModifier, hands) == 0x50, "hkbHandIkModifier layout");
static_assert(offsetof(hkbHandIkModifier, fadeInOutCurve) == 0x60, "hkbHandIkModifier layout");
static_assert(offsetof(hkbHandIkModifier, internalHandData) == 0x68, "hkbHandIkModifier layout");
