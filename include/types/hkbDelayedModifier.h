// hkbDelayedModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325dc90), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkbDelayedModifier/hkbDelayedModifier.cpp;
// keep it in step with the class file.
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
struct hkbDelayedModifier;

struct hkbContext;  // classhdr: method type
struct hkbGeneratorSyncInfo;  // classhdr: method type
struct hkbDelayedModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbDelayedModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbDelayedModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbDelayedModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbDelayedModifier* self, void* context);
    /* 005 */ void (*Update)(hkbDelayedModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbDelayedModifier* self, void* context);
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
static_assert(sizeof(hkbDelayedModifier_vtbl) == 0xC8, "hkbDelayedModifier vtable");

struct hkbDelayedModifier : public hkbModifierWrapper {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbDelayedModifier();               // slot 000
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140b07580
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140b075b0
    virtual void getChildren() override;                // slot 009  retail: sub_140b07620
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b076b0
    virtual void createInternalState() override;        // slot 00D  retail: sub_140b077b0
    virtual void getInternalState() override;           // slot 00E  retail: sub_140b077f0
    virtual void setInternalState() override;           // slot 010  retail: sub_140b07810
    virtual void modify() override;                     // slot 017  retail: sub_140b07700
    virtual void modifySyncInfo() override;             // slot 018  retail: sub_140b07720

    // flat union member was: const hkbDelayedModifier_vtbl* vtbl;          // classhdr: vtable access

    float delaySeconds;                       // 58
    float durationSeconds;                    // 5C
    float secondsElapsed;                     // 60
    bool isActive;                            // 64
    unsigned char _pad_65[0x3];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void getChildren_07620(char flags, void** childrenInfo); // sub_140b07620
    SKD_METHOD void modifySyncInfo_07720(hkbContext* context /* src: FO4_PDB */, hkbGeneratorSyncInfo* syncInfo /* src: FO4_PDB */); // sub_140b07720
    SKD_METHOD void Update_140b075b0(char*** context, float timestep); // sub_140b075b0
    SKD_METHOD bool isChildActive();                    // sub_140b07770
};

static_assert(sizeof(hkbDelayedModifier) == 0x68, "hkbDelayedModifier layout");
static_assert(offsetof(hkbDelayedModifier, memSizeAndFlags) == 0x08, "hkbDelayedModifier layout");
static_assert(offsetof(hkbDelayedModifier, referenceCount) == 0x0A, "hkbDelayedModifier layout");
static_assert(offsetof(hkbDelayedModifier, variableBindingSet) == 0x10, "hkbDelayedModifier layout");
static_assert(offsetof(hkbDelayedModifier, cachedBindables) == 0x18, "hkbDelayedModifier layout");
static_assert(offsetof(hkbDelayedModifier, areBindablesCached) == 0x28, "hkbDelayedModifier layout");
static_assert(offsetof(hkbDelayedModifier, userData) == 0x30, "hkbDelayedModifier layout");
static_assert(offsetof(hkbDelayedModifier, name) == 0x38, "hkbDelayedModifier layout");
static_assert(offsetof(hkbDelayedModifier, id) == 0x40, "hkbDelayedModifier layout");
static_assert(offsetof(hkbDelayedModifier, cloneState) == 0x42, "hkbDelayedModifier layout");
static_assert(offsetof(hkbDelayedModifier, padNode) == 0x43, "hkbDelayedModifier layout");
static_assert(offsetof(hkbDelayedModifier, enable) == 0x48, "hkbDelayedModifier layout");
static_assert(offsetof(hkbDelayedModifier, padModifier) == 0x49, "hkbDelayedModifier layout");
static_assert(offsetof(hkbDelayedModifier, modifier) == 0x50, "hkbDelayedModifier layout");
static_assert(offsetof(hkbDelayedModifier, delaySeconds) == 0x58, "hkbDelayedModifier layout");
static_assert(offsetof(hkbDelayedModifier, durationSeconds) == 0x5C, "hkbDelayedModifier layout");
static_assert(offsetof(hkbDelayedModifier, secondsElapsed) == 0x60, "hkbDelayedModifier layout");
static_assert(offsetof(hkbDelayedModifier, isActive) == 0x64, "hkbDelayedModifier layout");
