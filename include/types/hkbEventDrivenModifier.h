// hkbEventDrivenModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325e130), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkbModifierWrapper at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbModifierWrapper=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkbModifierWrapper.h"

struct hkbModifier;
struct hkbVariableBindingSet;
struct hkbEventDrivenModifier;

struct hkbEventDrivenModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbEventDrivenModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbEventDrivenModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbEventDrivenModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbEventDrivenModifier* self, void* context);
    /* 005 */ void (*Update)(hkbEventDrivenModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbEventDrivenModifier* self, void* context);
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
static_assert(sizeof(hkbEventDrivenModifier_vtbl) == 0xC8, "hkbEventDrivenModifier vtable");

struct hkbEventDrivenModifier : public hkbModifierWrapper {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbEventDrivenModifier();           // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140b09ab0
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140b09ac0
    virtual void handleEvent() override;                // slot 006  retail: sub_140b09b60
    virtual void getChildren() override;                // slot 009  retail: sub_140b09ad0
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b09bd0
    virtual void createInternalState() override;        // slot 00D  retail: sub_140b09d00
    virtual void getInternalState() override;           // slot 00E  retail: sub_140b09d40
    virtual void setInternalState() override;           // slot 010  retail: sub_140b09d50
    virtual void getActiveEvents() override;            // slot 012  retail: sub_140b09c20
    virtual void modify() override;                     // slot 017  retail: sub_140b09c90
    virtual void modifySyncInfo() override;             // slot 018  retail: sub_140b09cb0

    // flat union member was: const hkbEventDrivenModifier_vtbl* vtbl;      // classhdr: vtable access

    int32_t activateEventId;                  // 58
    int32_t deactivateEventId;                // 5C
    bool activeByDefault;                     // 60
    bool isActive;                            // 61
    unsigned char _pad_62[0x6];
};

static_assert(sizeof(hkbEventDrivenModifier) == 0x68, "hkbEventDrivenModifier layout");
static_assert(offsetof(hkbEventDrivenModifier, memSizeAndFlags) == 0x08, "hkbEventDrivenModifier layout");
static_assert(offsetof(hkbEventDrivenModifier, referenceCount) == 0x0A, "hkbEventDrivenModifier layout");
static_assert(offsetof(hkbEventDrivenModifier, variableBindingSet) == 0x10, "hkbEventDrivenModifier layout");
static_assert(offsetof(hkbEventDrivenModifier, cachedBindables) == 0x18, "hkbEventDrivenModifier layout");
static_assert(offsetof(hkbEventDrivenModifier, areBindablesCached) == 0x28, "hkbEventDrivenModifier layout");
static_assert(offsetof(hkbEventDrivenModifier, userData) == 0x30, "hkbEventDrivenModifier layout");
static_assert(offsetof(hkbEventDrivenModifier, name) == 0x38, "hkbEventDrivenModifier layout");
static_assert(offsetof(hkbEventDrivenModifier, id) == 0x40, "hkbEventDrivenModifier layout");
static_assert(offsetof(hkbEventDrivenModifier, cloneState) == 0x42, "hkbEventDrivenModifier layout");
static_assert(offsetof(hkbEventDrivenModifier, padNode) == 0x43, "hkbEventDrivenModifier layout");
static_assert(offsetof(hkbEventDrivenModifier, enable) == 0x48, "hkbEventDrivenModifier layout");
static_assert(offsetof(hkbEventDrivenModifier, padModifier) == 0x49, "hkbEventDrivenModifier layout");
static_assert(offsetof(hkbEventDrivenModifier, modifier) == 0x50, "hkbEventDrivenModifier layout");
static_assert(offsetof(hkbEventDrivenModifier, activateEventId) == 0x58, "hkbEventDrivenModifier layout");
static_assert(offsetof(hkbEventDrivenModifier, deactivateEventId) == 0x5C, "hkbEventDrivenModifier layout");
static_assert(offsetof(hkbEventDrivenModifier, activeByDefault) == 0x60, "hkbEventDrivenModifier layout");
static_assert(offsetof(hkbEventDrivenModifier, isActive) == 0x61, "hkbEventDrivenModifier layout");
