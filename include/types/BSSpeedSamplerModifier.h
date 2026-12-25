// BSSpeedSamplerModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSSpeedSamplerModifier.cpp;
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
struct BSSpeedSamplerModifier;

struct Opaque_140bbba20_context;  // classhdr: method type
struct BSSpeedSamplerModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSSpeedSamplerModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(BSSpeedSamplerModifier* self);
    /* 002 */ void (*calcContentStatistics)(BSSpeedSamplerModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(BSSpeedSamplerModifier* self, void* context);
    /* 005 */ void (*Update)(BSSpeedSamplerModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(BSSpeedSamplerModifier* self, void* context);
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
static_assert(sizeof(BSSpeedSamplerModifier_vtbl) == 0xC8, "BSSpeedSamplerModifier vtable");

struct BSSpeedSamplerModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSSpeedSamplerModifier();           // slot 000
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140bbba20
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140bbb9d0

    // flat union member was: const BSSpeedSamplerModifier_vtbl* vtbl;      // classhdr: vtable access

    uint32_t state;                           // 50  std::uint32_t  // src: EXE +0x50 (old: unk50)
    float direction;                          // 54  // src: EXE +0x54 (old: unk54)
    float goalSpeed;                          // 58  // src: EXE +0x58 (old: unk58)
    float speedOut;                           // 5C  // src: EXE +0x5C (old: unk5C)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSSpeedSamplerModifier* Construct_140bbb8f0(); // sub_140bbb8f0
    SKD_METHOD BSSpeedSamplerModifier* Construct_140bbb970(); // sub_140bbb970
    SKD_METHOD void* Clone();                           // sub_140bbb9d0
    SKD_METHOD void update(Opaque_140bbba20_context* context /* src: GUESS (low) */);   // sub_140bbba20
    SKD_METHOD BSSpeedSamplerModifier* DeletingDtor(int flags_arg /* src: GUESS (medium) */, long long a3, long long a4);       // sub_140bbbb40
    SKD_METHOD BSSpeedSamplerModifier* Construct_140bbbae0(BSSpeedSamplerModifier* mod /* name src: FO4_PDB */); // sub_140bbbae0
};

static_assert(sizeof(BSSpeedSamplerModifier) == 0x60, "BSSpeedSamplerModifier layout");
static_assert(offsetof(BSSpeedSamplerModifier, memSizeAndFlags) == 0x08, "BSSpeedSamplerModifier layout");
static_assert(offsetof(BSSpeedSamplerModifier, referenceCount) == 0x0A, "BSSpeedSamplerModifier layout");
static_assert(offsetof(BSSpeedSamplerModifier, variableBindingSet) == 0x10, "BSSpeedSamplerModifier layout");
static_assert(offsetof(BSSpeedSamplerModifier, cachedBindables) == 0x18, "BSSpeedSamplerModifier layout");
static_assert(offsetof(BSSpeedSamplerModifier, areBindablesCached) == 0x28, "BSSpeedSamplerModifier layout");
static_assert(offsetof(BSSpeedSamplerModifier, userData) == 0x30, "BSSpeedSamplerModifier layout");
static_assert(offsetof(BSSpeedSamplerModifier, name) == 0x38, "BSSpeedSamplerModifier layout");
static_assert(offsetof(BSSpeedSamplerModifier, id) == 0x40, "BSSpeedSamplerModifier layout");
static_assert(offsetof(BSSpeedSamplerModifier, cloneState) == 0x42, "BSSpeedSamplerModifier layout");
static_assert(offsetof(BSSpeedSamplerModifier, padNode) == 0x43, "BSSpeedSamplerModifier layout");
static_assert(offsetof(BSSpeedSamplerModifier, enable) == 0x48, "BSSpeedSamplerModifier layout");
static_assert(offsetof(BSSpeedSamplerModifier, state) == 0x50, "BSSpeedSamplerModifier layout");
static_assert(offsetof(BSSpeedSamplerModifier, direction) == 0x54, "BSSpeedSamplerModifier layout");
static_assert(offsetof(BSSpeedSamplerModifier, goalSpeed) == 0x58, "BSSpeedSamplerModifier layout");
static_assert(offsetof(BSSpeedSamplerModifier, speedOut) == 0x5C, "BSSpeedSamplerModifier layout");
