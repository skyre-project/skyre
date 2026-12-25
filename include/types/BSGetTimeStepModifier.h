// BSGetTimeStepModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSGetTimeStepModifier.cpp, src/game/misc/BSGetTimeStepModifier_p2.cpp;
// keep it in step with the class file.
// REAL BASES: hkbModifier at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbModifier=0
// inherit.py: was _pad_49 -> hkbModifier::padModifier
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkbModifier.h"

struct hkbVariableBindingSet;
struct BSGetTimeStepModifier;

struct Opaque_140bb8130_arg3;  // classhdr: method type
struct Opaque_140bb8130_arg4;  // classhdr: method type
struct BSGetTimeStepModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSGetTimeStepModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(BSGetTimeStepModifier* self);
    /* 002 */ void (*calcContentStatistics)(BSGetTimeStepModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(BSGetTimeStepModifier* self, void* context);
    /* 005 */ void (*Update)(BSGetTimeStepModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(BSGetTimeStepModifier* self, void* context);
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
    /* 017 */ void* modify;
    /* 018 */ void* modifySyncInfo;
};
static_assert(sizeof(BSGetTimeStepModifier_vtbl) == 0xC8, "BSGetTimeStepModifier vtable");

struct BSGetTimeStepModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSGetTimeStepModifier();            // slot 000
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140bb80d0
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140bb8080

    // flat union member was: const BSGetTimeStepModifier_vtbl* vtbl;       // classhdr: vtable access

    int32_t timeStep;                         // 50  std::int32_t  // src: EXE +0x50 (old: unk50)
    unsigned char _pad_54[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSGetTimeStepModifier* ObjectBase();     // sub_140bb7fa0
    SKD_METHOD BSGetTimeStepModifier* Construct_140bb8020(); // sub_140bb8020
    SKD_METHOD void* Clone();                           // sub_140bb8080
    SKD_METHOD BSGetTimeStepModifier* DeletingDtor(unsigned int flags /* src: GUESS (medium) */, Opaque_140bb8130_arg3* arg3 /* src: GUESS (low) */, Opaque_140bb8130_arg4* arg4 /* src: GUESS (low) */);       // sub_140bb8130
    SKD_METHOD BSGetTimeStepModifier* Construct_140bb80e0(BSGetTimeStepModifier* src /* src: GUESS (high) */); // sub_140bb80e0
};

static_assert(sizeof(BSGetTimeStepModifier) == 0x58, "BSGetTimeStepModifier layout");
static_assert(offsetof(BSGetTimeStepModifier, memSizeAndFlags) == 0x08, "BSGetTimeStepModifier layout");
static_assert(offsetof(BSGetTimeStepModifier, referenceCount) == 0x0A, "BSGetTimeStepModifier layout");
static_assert(offsetof(BSGetTimeStepModifier, variableBindingSet) == 0x10, "BSGetTimeStepModifier layout");
static_assert(offsetof(BSGetTimeStepModifier, cachedBindables) == 0x18, "BSGetTimeStepModifier layout");
static_assert(offsetof(BSGetTimeStepModifier, areBindablesCached) == 0x28, "BSGetTimeStepModifier layout");
static_assert(offsetof(BSGetTimeStepModifier, userData) == 0x30, "BSGetTimeStepModifier layout");
static_assert(offsetof(BSGetTimeStepModifier, name) == 0x38, "BSGetTimeStepModifier layout");
static_assert(offsetof(BSGetTimeStepModifier, id) == 0x40, "BSGetTimeStepModifier layout");
static_assert(offsetof(BSGetTimeStepModifier, cloneState) == 0x42, "BSGetTimeStepModifier layout");
static_assert(offsetof(BSGetTimeStepModifier, padNode) == 0x43, "BSGetTimeStepModifier layout");
static_assert(offsetof(BSGetTimeStepModifier, enable) == 0x48, "BSGetTimeStepModifier layout");
static_assert(offsetof(BSGetTimeStepModifier, timeStep) == 0x50, "BSGetTimeStepModifier layout");
