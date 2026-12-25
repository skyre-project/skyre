// hkbBehaviorReferenceGenerator -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325cbc0), bases from its RTTI.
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
struct hkbBehaviorReferenceGenerator;

struct hkbBehaviorReferenceGenerator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbBehaviorReferenceGenerator* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbBehaviorReferenceGenerator* self);
    /* 002 */ void (*calcContentStatistics)(hkbBehaviorReferenceGenerator* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbBehaviorReferenceGenerator* self, void* context);
    /* 005 */ void (*Update)(hkbBehaviorReferenceGenerator* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbBehaviorReferenceGenerator* self, void* context);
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
    /* 017 */ void (*Generate)(hkbBehaviorReferenceGenerator* self, void* context);
    /* 018 */ void* canRecycleOutput;  // src: LE_MAP
    /* 019 */ void (*UpdateSync)(hkbBehaviorReferenceGenerator* self, void* context);
    /* 01A */ void* setLocalTime;  // src: LE_MAP
    /* 01B */ void* startEcho;  // src: LE_MAP
};
static_assert(sizeof(hkbBehaviorReferenceGenerator_vtbl) == 0xE0, "hkbBehaviorReferenceGenerator vtable");

struct hkbBehaviorReferenceGenerator : public hkbGenerator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbBehaviorReferenceGenerator();    // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140ae7100
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140ae72e0
    virtual void getChildren() override;                // slot 009  retail: sub_140ae7110
    virtual void isValid() override;                    // slot 00A  retail: sub_140ae71c0
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140ae7200
    virtual void Generate(void* context) override;      // slot 017  retail: sub_140ae7230
    virtual void canRecycleOutput() override;           // slot 018  retail: sub_140ae7250
    virtual void UpdateSync(void* context) override;    // slot 019  retail: sub_140ae7260

    // flat union member was: const hkbBehaviorReferenceGenerator_vtbl* vtbl; // classhdr: vtable access

    clib::hkStringPtr behaviorName;           // 48
    void* behavior;                           // 50
};

static_assert(sizeof(hkbBehaviorReferenceGenerator) == 0x58, "hkbBehaviorReferenceGenerator layout");
static_assert(offsetof(hkbBehaviorReferenceGenerator, memSizeAndFlags) == 0x08, "hkbBehaviorReferenceGenerator layout");
static_assert(offsetof(hkbBehaviorReferenceGenerator, referenceCount) == 0x0A, "hkbBehaviorReferenceGenerator layout");
static_assert(offsetof(hkbBehaviorReferenceGenerator, variableBindingSet) == 0x10, "hkbBehaviorReferenceGenerator layout");
static_assert(offsetof(hkbBehaviorReferenceGenerator, cachedBindables) == 0x18, "hkbBehaviorReferenceGenerator layout");
static_assert(offsetof(hkbBehaviorReferenceGenerator, areBindablesCached) == 0x28, "hkbBehaviorReferenceGenerator layout");
static_assert(offsetof(hkbBehaviorReferenceGenerator, userData) == 0x30, "hkbBehaviorReferenceGenerator layout");
static_assert(offsetof(hkbBehaviorReferenceGenerator, name) == 0x38, "hkbBehaviorReferenceGenerator layout");
static_assert(offsetof(hkbBehaviorReferenceGenerator, id) == 0x40, "hkbBehaviorReferenceGenerator layout");
static_assert(offsetof(hkbBehaviorReferenceGenerator, cloneState) == 0x42, "hkbBehaviorReferenceGenerator layout");
static_assert(offsetof(hkbBehaviorReferenceGenerator, padNode) == 0x43, "hkbBehaviorReferenceGenerator layout");
static_assert(offsetof(hkbBehaviorReferenceGenerator, behaviorName) == 0x48, "hkbBehaviorReferenceGenerator layout");
static_assert(offsetof(hkbBehaviorReferenceGenerator, behavior) == 0x50, "hkbBehaviorReferenceGenerator layout");
