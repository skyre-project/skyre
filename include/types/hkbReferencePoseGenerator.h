// hkbReferencePoseGenerator -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325d330), bases from its RTTI.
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
struct hkbReferencePoseGenerator;

struct hkbReferencePoseGenerator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbReferencePoseGenerator* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbReferencePoseGenerator* self);
    /* 002 */ void (*calcContentStatistics)(hkbReferencePoseGenerator* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbReferencePoseGenerator* self, void* context);
    /* 005 */ void (*Update)(hkbReferencePoseGenerator* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbReferencePoseGenerator* self, void* context);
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
    /* 017 */ void (*Generate)(hkbReferencePoseGenerator* self, void* context);
    /* 018 */ void* canRecycleOutput;  // src: LE_MAP
    /* 019 */ void (*UpdateSync)(hkbReferencePoseGenerator* self, void* context);
    /* 01A */ void* setLocalTime;  // src: LE_MAP
    /* 01B */ void* startEcho;  // src: LE_MAP
};
static_assert(sizeof(hkbReferencePoseGenerator_vtbl) == 0xE0, "hkbReferencePoseGenerator vtable");

struct hkbReferencePoseGenerator : public hkbGenerator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbReferencePoseGenerator();        // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140b052d0
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b052e0
    virtual void Generate(void* context) override;      // slot 017  retail: sub_140b05310

    // flat union member was: const hkbReferencePoseGenerator_vtbl* vtbl;   // classhdr: vtable access

    void* skeleton;                           // 48
};

static_assert(sizeof(hkbReferencePoseGenerator) == 0x50, "hkbReferencePoseGenerator layout");
static_assert(offsetof(hkbReferencePoseGenerator, memSizeAndFlags) == 0x08, "hkbReferencePoseGenerator layout");
static_assert(offsetof(hkbReferencePoseGenerator, referenceCount) == 0x0A, "hkbReferencePoseGenerator layout");
static_assert(offsetof(hkbReferencePoseGenerator, variableBindingSet) == 0x10, "hkbReferencePoseGenerator layout");
static_assert(offsetof(hkbReferencePoseGenerator, cachedBindables) == 0x18, "hkbReferencePoseGenerator layout");
static_assert(offsetof(hkbReferencePoseGenerator, areBindablesCached) == 0x28, "hkbReferencePoseGenerator layout");
static_assert(offsetof(hkbReferencePoseGenerator, userData) == 0x30, "hkbReferencePoseGenerator layout");
static_assert(offsetof(hkbReferencePoseGenerator, name) == 0x38, "hkbReferencePoseGenerator layout");
static_assert(offsetof(hkbReferencePoseGenerator, id) == 0x40, "hkbReferencePoseGenerator layout");
static_assert(offsetof(hkbReferencePoseGenerator, cloneState) == 0x42, "hkbReferencePoseGenerator layout");
static_assert(offsetof(hkbReferencePoseGenerator, padNode) == 0x43, "hkbReferencePoseGenerator layout");
static_assert(offsetof(hkbReferencePoseGenerator, skeleton) == 0x48, "hkbReferencePoseGenerator layout");
