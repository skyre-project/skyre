// hkbMoveCharacterModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325ed00), bases from its RTTI.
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
struct hkbMoveCharacterModifier;

struct hkbMoveCharacterModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbMoveCharacterModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbMoveCharacterModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbMoveCharacterModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbMoveCharacterModifier* self, void* context);
    /* 005 */ void (*Update)(hkbMoveCharacterModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbMoveCharacterModifier* self, void* context);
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
static_assert(sizeof(hkbMoveCharacterModifier_vtbl) == 0xC8, "hkbMoveCharacterModifier vtable");

struct hkbMoveCharacterModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbMoveCharacterModifier();         // slot 000
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140b147b0
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140b147c0
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b147e0
    virtual void createInternalState() override;        // slot 00D  retail: sub_140b14840
    virtual void getInternalState() override;           // slot 00E  retail: sub_140b14880
    virtual void setInternalState() override;           // slot 010  retail: sub_140b14890
    virtual void modify() override;                     // slot 017  retail: sub_140b14830

    // flat union member was: const hkbMoveCharacterModifier_vtbl* vtbl;    // classhdr: vtable access

    clib::hkVector4f offsetPerSecondMS;       // 50
    float timeSinceLastModify;                // 60
    unsigned char _pad_64[0xC];
};

static_assert(sizeof(hkbMoveCharacterModifier) == 0x70, "hkbMoveCharacterModifier layout");
static_assert(offsetof(hkbMoveCharacterModifier, memSizeAndFlags) == 0x08, "hkbMoveCharacterModifier layout");
static_assert(offsetof(hkbMoveCharacterModifier, referenceCount) == 0x0A, "hkbMoveCharacterModifier layout");
static_assert(offsetof(hkbMoveCharacterModifier, variableBindingSet) == 0x10, "hkbMoveCharacterModifier layout");
static_assert(offsetof(hkbMoveCharacterModifier, cachedBindables) == 0x18, "hkbMoveCharacterModifier layout");
static_assert(offsetof(hkbMoveCharacterModifier, areBindablesCached) == 0x28, "hkbMoveCharacterModifier layout");
static_assert(offsetof(hkbMoveCharacterModifier, userData) == 0x30, "hkbMoveCharacterModifier layout");
static_assert(offsetof(hkbMoveCharacterModifier, name) == 0x38, "hkbMoveCharacterModifier layout");
static_assert(offsetof(hkbMoveCharacterModifier, id) == 0x40, "hkbMoveCharacterModifier layout");
static_assert(offsetof(hkbMoveCharacterModifier, cloneState) == 0x42, "hkbMoveCharacterModifier layout");
static_assert(offsetof(hkbMoveCharacterModifier, padNode) == 0x43, "hkbMoveCharacterModifier layout");
static_assert(offsetof(hkbMoveCharacterModifier, enable) == 0x48, "hkbMoveCharacterModifier layout");
static_assert(offsetof(hkbMoveCharacterModifier, padModifier) == 0x49, "hkbMoveCharacterModifier layout");
static_assert(offsetof(hkbMoveCharacterModifier, offsetPerSecondMS) == 0x50, "hkbMoveCharacterModifier layout");
static_assert(offsetof(hkbMoveCharacterModifier, timeSinceLastModify) == 0x60, "hkbMoveCharacterModifier layout");
