// BSInterpValueModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSInterpValueModifier.cpp;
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
struct BSInterpValueModifier;

struct BSInterpValueModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSInterpValueModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(BSInterpValueModifier* self);
    /* 002 */ void (*calcContentStatistics)(BSInterpValueModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(BSInterpValueModifier* self, void* context);
    /* 005 */ void (*Update)(BSInterpValueModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(BSInterpValueModifier* self, void* context);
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
static_assert(sizeof(BSInterpValueModifier_vtbl) == 0xC8, "BSInterpValueModifier vtable");

struct BSInterpValueModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSInterpValueModifier();            // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140bb82a0
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140bb8310
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140bb8320
    virtual void isValid() override;                    // slot 00A  retail: sub_140bb82b0
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140bb82c0

    // flat union member was: const BSInterpValueModifier_vtbl* vtbl;       // classhdr: vtable access

    float source;                             // 50  // src: EXE +0x50 (old: unk50)
    float target;                             // 54  // src: EXE +0x54 (old: unk54)
    float result;                             // 58  // src: EXE +0x58 (old: unk58)
    float gain;                               // 5C  // src: EXE +0x5C (old: unk5C)
    float timeStep;                           // 60  // src: EXE +0x60 (old: unk60)
    unsigned char _pad_64[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSInterpValueModifier* Construct_140bb81c0(); // sub_140bb81c0
    SKD_METHOD BSInterpValueModifier* Construct_140bb8240(); // sub_140bb8240
    SKD_METHOD void* Clone();                           // sub_140bb82c0
    SKD_METHOD void Update(long long unused /* src: GUESS (low) */, float value /* src: GUESS (medium) */);   // sub_140bb8320
    SKD_METHOD BSInterpValueModifier* DeletingDtor(long long flagsArg /* src: GUESS (medium) */, long long a3, long long a4);  // sub_140bb83e0
    SKD_METHOD void Activate_140bb8310();               // sub_140bb8310
    SKD_METHOD void* Construct_140bb8370(BSInterpValueModifier* mod /* name src: FO4_PDB */); // sub_140bb8370
};

static_assert(sizeof(BSInterpValueModifier) == 0x68, "BSInterpValueModifier layout");
static_assert(offsetof(BSInterpValueModifier, memSizeAndFlags) == 0x08, "BSInterpValueModifier layout");
static_assert(offsetof(BSInterpValueModifier, referenceCount) == 0x0A, "BSInterpValueModifier layout");
static_assert(offsetof(BSInterpValueModifier, variableBindingSet) == 0x10, "BSInterpValueModifier layout");
static_assert(offsetof(BSInterpValueModifier, cachedBindables) == 0x18, "BSInterpValueModifier layout");
static_assert(offsetof(BSInterpValueModifier, areBindablesCached) == 0x28, "BSInterpValueModifier layout");
static_assert(offsetof(BSInterpValueModifier, userData) == 0x30, "BSInterpValueModifier layout");
static_assert(offsetof(BSInterpValueModifier, name) == 0x38, "BSInterpValueModifier layout");
static_assert(offsetof(BSInterpValueModifier, id) == 0x40, "BSInterpValueModifier layout");
static_assert(offsetof(BSInterpValueModifier, cloneState) == 0x42, "BSInterpValueModifier layout");
static_assert(offsetof(BSInterpValueModifier, padNode) == 0x43, "BSInterpValueModifier layout");
static_assert(offsetof(BSInterpValueModifier, enable) == 0x48, "BSInterpValueModifier layout");
static_assert(offsetof(BSInterpValueModifier, source) == 0x50, "BSInterpValueModifier layout");
static_assert(offsetof(BSInterpValueModifier, target) == 0x54, "BSInterpValueModifier layout");
static_assert(offsetof(BSInterpValueModifier, result) == 0x58, "BSInterpValueModifier layout");
static_assert(offsetof(BSInterpValueModifier, gain) == 0x5C, "BSInterpValueModifier layout");
static_assert(offsetof(BSInterpValueModifier, timeStep) == 0x60, "BSInterpValueModifier layout");
