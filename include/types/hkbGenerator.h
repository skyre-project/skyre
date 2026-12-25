// hkbGenerator -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325d3b0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkbNode at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbNode=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkbNode.h"

struct hkbVariableBindingSet;
struct hkbGenerator;

struct hkbGenerator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbGenerator* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbGenerator* self);
    /* 002 */ void (*calcContentStatistics)(hkbGenerator* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbGenerator* self, void* context);
    /* 005 */ void (*Update)(hkbGenerator* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbGenerator* self, void* context);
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
    /* 017 */ void (*Generate)(hkbGenerator* self, void* context);
    /* 018 */ void* canRecycleOutput;  // src: LE_MAP
    /* 019 */ void (*UpdateSync)(hkbGenerator* self, void* context);
    /* 01A */ void* setLocalTime;  // src: LE_MAP
    /* 01B */ void* startEcho;  // src: LE_MAP
};
static_assert(sizeof(hkbGenerator_vtbl) == 0xE0, "hkbGenerator vtable");

struct hkbGenerator : public hkbNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbGenerator();                     // slot 000
    virtual void Unk_15() override;                     // slot 015  retail: sub_140ad2180
    virtual void Generate(void* context);               // slot 017
    virtual void canRecycleOutput();                    // slot 018  signature unknown
    virtual void UpdateSync(void* context);             // slot 019
    virtual void setLocalTime(float a2);                // slot 01A  signature: slot_sigs.csv (VCR2 GUESS: 1 raw call site(s) agree (arity, argument kinds); 3 retail implementation(s) read no more)
    virtual void startEcho();                           // slot 01B  signature unknown

    // flat union member was: const hkbGenerator_vtbl* vtbl;                // classhdr: vtable access

};

static_assert(sizeof(hkbGenerator) == 0x48, "hkbGenerator layout");
static_assert(offsetof(hkbGenerator, memSizeAndFlags) == 0x08, "hkbGenerator layout");
static_assert(offsetof(hkbGenerator, referenceCount) == 0x0A, "hkbGenerator layout");
static_assert(offsetof(hkbGenerator, variableBindingSet) == 0x10, "hkbGenerator layout");
static_assert(offsetof(hkbGenerator, cachedBindables) == 0x18, "hkbGenerator layout");
static_assert(offsetof(hkbGenerator, areBindablesCached) == 0x28, "hkbGenerator layout");
static_assert(offsetof(hkbGenerator, userData) == 0x30, "hkbGenerator layout");
static_assert(offsetof(hkbGenerator, name) == 0x38, "hkbGenerator layout");
static_assert(offsetof(hkbGenerator, id) == 0x40, "hkbGenerator layout");
static_assert(offsetof(hkbGenerator, cloneState) == 0x42, "hkbGenerator layout");
static_assert(offsetof(hkbGenerator, padNode) == 0x43, "hkbGenerator layout");
