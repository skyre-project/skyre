// hkbModifierGenerator -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325d1b0), bases from its RTTI.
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

struct hkbGenerator;
struct hkbModifier;
struct hkbVariableBindingSet;
struct hkbModifierGenerator;

struct hkbModifierGenerator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbModifierGenerator* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbModifierGenerator* self);
    /* 002 */ void (*calcContentStatistics)(hkbModifierGenerator* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbModifierGenerator* self, void* context);
    /* 005 */ void (*Update)(hkbModifierGenerator* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbModifierGenerator* self, void* context);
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
    /* 017 */ void (*Generate)(hkbModifierGenerator* self, void* context);
    /* 018 */ void* canRecycleOutput;  // src: LE_MAP
    /* 019 */ void (*UpdateSync)(hkbModifierGenerator* self, void* context);
    /* 01A */ void* setLocalTime;  // src: LE_MAP
    /* 01B */ void* startEcho;  // src: LE_MAP
};
static_assert(sizeof(hkbModifierGenerator_vtbl) == 0xE0, "hkbModifierGenerator vtable");

struct hkbModifierGenerator : public hkbGenerator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbModifierGenerator();             // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140b03ba0
    virtual void getChildren() override;                // slot 009  retail: sub_140b03bb0
    virtual void isValid() override;                    // slot 00A  retail: sub_140b03cb0
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b03cf0
    virtual void Generate(void* context) override;      // slot 017  retail: sub_140b03d40
    virtual void canRecycleOutput() override;           // slot 018  retail: sub_140b04030
    virtual void UpdateSync(void* context) override;    // slot 019  retail: sub_140b03f00

    // flat union member was: const hkbModifierGenerator_vtbl* vtbl;        // classhdr: vtable access

    hkbModifier* modifier;                    // 48
    hkbGenerator* generator;                  // 50
};

static_assert(sizeof(hkbModifierGenerator) == 0x58, "hkbModifierGenerator layout");
static_assert(offsetof(hkbModifierGenerator, memSizeAndFlags) == 0x08, "hkbModifierGenerator layout");
static_assert(offsetof(hkbModifierGenerator, referenceCount) == 0x0A, "hkbModifierGenerator layout");
static_assert(offsetof(hkbModifierGenerator, variableBindingSet) == 0x10, "hkbModifierGenerator layout");
static_assert(offsetof(hkbModifierGenerator, cachedBindables) == 0x18, "hkbModifierGenerator layout");
static_assert(offsetof(hkbModifierGenerator, areBindablesCached) == 0x28, "hkbModifierGenerator layout");
static_assert(offsetof(hkbModifierGenerator, userData) == 0x30, "hkbModifierGenerator layout");
static_assert(offsetof(hkbModifierGenerator, name) == 0x38, "hkbModifierGenerator layout");
static_assert(offsetof(hkbModifierGenerator, id) == 0x40, "hkbModifierGenerator layout");
static_assert(offsetof(hkbModifierGenerator, cloneState) == 0x42, "hkbModifierGenerator layout");
static_assert(offsetof(hkbModifierGenerator, padNode) == 0x43, "hkbModifierGenerator layout");
static_assert(offsetof(hkbModifierGenerator, modifier) == 0x48, "hkbModifierGenerator layout");
static_assert(offsetof(hkbModifierGenerator, generator) == 0x50, "hkbModifierGenerator layout");
