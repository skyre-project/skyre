// hkbTransformVectorModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325f570), bases from its RTTI.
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
struct hkbTransformVectorModifier;

struct hkbTransformVectorModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbTransformVectorModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbTransformVectorModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbTransformVectorModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbTransformVectorModifier* self, void* context);
    /* 005 */ void (*Update)(hkbTransformVectorModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbTransformVectorModifier* self, void* context);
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
static_assert(sizeof(hkbTransformVectorModifier_vtbl) == 0xC8, "hkbTransformVectorModifier vtable");

struct hkbTransformVectorModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbTransformVectorModifier();       // slot 000
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140b19290
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b192b0
    virtual void createInternalState() override;        // slot 00D  retail: sub_140b19310
    virtual void getInternalState() override;           // slot 00E  retail: sub_140b19350
    virtual void setInternalState() override;           // slot 010  retail: sub_140b19370
    virtual void modify() override;                     // slot 017  retail: sub_140b19300

    // flat union member was: const hkbTransformVectorModifier_vtbl* vtbl;  // classhdr: vtable access

    clib::hkQuaternionf rotation;             // 50
    clib::hkVector4f translation;             // 60
    clib::hkVector4f vectorIn;                // 70
    clib::hkVector4f vectorOut;               // 80
    bool rotateOnly;                          // 90
    bool inverse;                             // 91
    bool computeOnActivate;                   // 92
    bool computeOnModify;                     // 93
    unsigned char _pad_94[0xC];

    // ---- class methods ----
    SKD_METHOD void Activate_140b19290();               // sub_140b19290
};

static_assert(sizeof(hkbTransformVectorModifier) == 0xA0, "hkbTransformVectorModifier layout");
static_assert(offsetof(hkbTransformVectorModifier, memSizeAndFlags) == 0x08, "hkbTransformVectorModifier layout");
static_assert(offsetof(hkbTransformVectorModifier, referenceCount) == 0x0A, "hkbTransformVectorModifier layout");
static_assert(offsetof(hkbTransformVectorModifier, variableBindingSet) == 0x10, "hkbTransformVectorModifier layout");
static_assert(offsetof(hkbTransformVectorModifier, cachedBindables) == 0x18, "hkbTransformVectorModifier layout");
static_assert(offsetof(hkbTransformVectorModifier, areBindablesCached) == 0x28, "hkbTransformVectorModifier layout");
static_assert(offsetof(hkbTransformVectorModifier, userData) == 0x30, "hkbTransformVectorModifier layout");
static_assert(offsetof(hkbTransformVectorModifier, name) == 0x38, "hkbTransformVectorModifier layout");
static_assert(offsetof(hkbTransformVectorModifier, id) == 0x40, "hkbTransformVectorModifier layout");
static_assert(offsetof(hkbTransformVectorModifier, cloneState) == 0x42, "hkbTransformVectorModifier layout");
static_assert(offsetof(hkbTransformVectorModifier, padNode) == 0x43, "hkbTransformVectorModifier layout");
static_assert(offsetof(hkbTransformVectorModifier, enable) == 0x48, "hkbTransformVectorModifier layout");
static_assert(offsetof(hkbTransformVectorModifier, padModifier) == 0x49, "hkbTransformVectorModifier layout");
static_assert(offsetof(hkbTransformVectorModifier, rotation) == 0x50, "hkbTransformVectorModifier layout");
static_assert(offsetof(hkbTransformVectorModifier, translation) == 0x60, "hkbTransformVectorModifier layout");
static_assert(offsetof(hkbTransformVectorModifier, vectorIn) == 0x70, "hkbTransformVectorModifier layout");
static_assert(offsetof(hkbTransformVectorModifier, vectorOut) == 0x80, "hkbTransformVectorModifier layout");
static_assert(offsetof(hkbTransformVectorModifier, rotateOnly) == 0x90, "hkbTransformVectorModifier layout");
static_assert(offsetof(hkbTransformVectorModifier, inverse) == 0x91, "hkbTransformVectorModifier layout");
static_assert(offsetof(hkbTransformVectorModifier, computeOnActivate) == 0x92, "hkbTransformVectorModifier layout");
static_assert(offsetof(hkbTransformVectorModifier, computeOnModify) == 0x93, "hkbTransformVectorModifier layout");
