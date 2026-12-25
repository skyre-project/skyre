// hkbTransitionEffect -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143260680), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkbGenerator at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbGenerator=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkbGenerator.h"

struct hkbVariableBindingSet;
struct hkbTransitionEffect;

struct hkbTransitionEffect_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbTransitionEffect* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbTransitionEffect* self);
    /* 002 */ void (*calcContentStatistics)(hkbTransitionEffect* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbTransitionEffect* self, void* context);
    /* 005 */ void (*Update)(hkbTransitionEffect* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbTransitionEffect* self, void* context);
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
    /* 017 */ void (*Generate)(hkbTransitionEffect* self, void* context);
    /* 018 */ void* canRecycleOutput;  // src: LE_MAP
    /* 019 */ void (*UpdateSync)(hkbTransitionEffect* self, void* context);
    /* 01A */ void* setLocalTime;  // src: LE_MAP
    /* 01B */ void* startEcho;  // src: LE_MAP
    /* 01C */ void* isDone;  // src: LE_MAP
    /* 01D */ void* setFromGenerator;  // src: LE_MAP
    /* 01E */ void* setToGenerator;  // src: LE_MAP
    /* 01F */ void* getFromGeneratorBlendOutTime;  // src: LE_MAP
    /* 020 */ void* getToGeneratorBlendInTime;  // src: LE_MAP
};
static_assert(sizeof(hkbTransitionEffect_vtbl) == 0x108, "hkbTransitionEffect vtable");

struct hkbTransitionEffect : public hkbGenerator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbTransitionEffect();              // slot 000
    virtual void isTransitionEffect() override;         // slot 013  retail: sub_140b00210
    virtual void isDone();                              // slot 01C  signature unknown
    virtual void setFromGenerator();                    // slot 01D  signature unknown
    virtual void setToGenerator();                      // slot 01E  signature unknown
    virtual void getFromGeneratorBlendOutTime();        // slot 01F  signature unknown
    virtual void getToGeneratorBlendInTime();           // slot 020  signature unknown

    // flat union member was: const hkbTransitionEffect_vtbl* vtbl;         // classhdr: vtable access

    int8_t selfTransitionMode;                // 48
    int8_t eventMode;                         // 49
    int8_t defaultEventMode;                  // 4A
    unsigned char _pad_4B[0x5];
};

static_assert(sizeof(hkbTransitionEffect) == 0x50, "hkbTransitionEffect layout");
static_assert(offsetof(hkbTransitionEffect, memSizeAndFlags) == 0x08, "hkbTransitionEffect layout");
static_assert(offsetof(hkbTransitionEffect, referenceCount) == 0x0A, "hkbTransitionEffect layout");
static_assert(offsetof(hkbTransitionEffect, variableBindingSet) == 0x10, "hkbTransitionEffect layout");
static_assert(offsetof(hkbTransitionEffect, cachedBindables) == 0x18, "hkbTransitionEffect layout");
static_assert(offsetof(hkbTransitionEffect, areBindablesCached) == 0x28, "hkbTransitionEffect layout");
static_assert(offsetof(hkbTransitionEffect, userData) == 0x30, "hkbTransitionEffect layout");
static_assert(offsetof(hkbTransitionEffect, name) == 0x38, "hkbTransitionEffect layout");
static_assert(offsetof(hkbTransitionEffect, id) == 0x40, "hkbTransitionEffect layout");
static_assert(offsetof(hkbTransitionEffect, cloneState) == 0x42, "hkbTransitionEffect layout");
static_assert(offsetof(hkbTransitionEffect, padNode) == 0x43, "hkbTransitionEffect layout");
static_assert(offsetof(hkbTransitionEffect, selfTransitionMode) == 0x48, "hkbTransitionEffect layout");
static_assert(offsetof(hkbTransitionEffect, eventMode) == 0x49, "hkbTransitionEffect layout");
static_assert(offsetof(hkbTransitionEffect, defaultEventMode) == 0x4A, "hkbTransitionEffect layout");
