// BSDecomposeVectorModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSDecomposeVectorModifier.cpp;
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
struct BSDecomposeVectorModifier;

struct Opaque_140bb64e0_arg3;  // classhdr: method type
struct Opaque_140bb64e0_arg4;  // classhdr: method type
struct BSDecomposeVectorModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSDecomposeVectorModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(BSDecomposeVectorModifier* self);
    /* 002 */ void (*calcContentStatistics)(BSDecomposeVectorModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(BSDecomposeVectorModifier* self, void* context);
    /* 005 */ void (*Update)(BSDecomposeVectorModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(BSDecomposeVectorModifier* self, void* context);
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
static_assert(sizeof(BSDecomposeVectorModifier_vtbl) == 0xC8, "BSDecomposeVectorModifier vtable");

struct BSDecomposeVectorModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSDecomposeVectorModifier();        // slot 000
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140bb6450
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140bb6400

    // flat union member was: const BSDecomposeVectorModifier_vtbl* vtbl;   // classhdr: vtable access

    uint8_t vector[16];                       // 50  std::uint8_t [0x10]  // src: FO4_PDB +0x50 (old: unk50)
    uint32_t x;                               // 60  std::uint32_t  // src: EXE +0x60 (old: unk60)
    uint32_t unk64;                           // 64  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint32_t z;                               // 68  std::uint32_t  // src: EXE +0x68 (old: unk68)
    uint32_t unk6C;                           // 6C  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSDecomposeVectorModifier* Construct_140bb6310(); // sub_140bb6310
    SKD_METHOD BSDecomposeVectorModifier* Construct_140bb63a0(); // sub_140bb63a0
    SKD_METHOD void* Clone();                           // sub_140bb6400
    SKD_METHOD BSDecomposeVectorModifier* DeletingDtor(unsigned int flags /* src: GUESS (medium) */, Opaque_140bb64e0_arg3* arg3 /* src: GUESS (low) */, Opaque_140bb64e0_arg4* arg4 /* src: GUESS (low) */);       // sub_140bb64e0
    SKD_METHOD void* Construct_140bb6470(BSDecomposeVectorModifier* mod /* name src: FO4_PDB */); // sub_140bb6470
};

static_assert(sizeof(BSDecomposeVectorModifier) == 0x70, "BSDecomposeVectorModifier layout");
static_assert(offsetof(BSDecomposeVectorModifier, memSizeAndFlags) == 0x08, "BSDecomposeVectorModifier layout");
static_assert(offsetof(BSDecomposeVectorModifier, referenceCount) == 0x0A, "BSDecomposeVectorModifier layout");
static_assert(offsetof(BSDecomposeVectorModifier, variableBindingSet) == 0x10, "BSDecomposeVectorModifier layout");
static_assert(offsetof(BSDecomposeVectorModifier, cachedBindables) == 0x18, "BSDecomposeVectorModifier layout");
static_assert(offsetof(BSDecomposeVectorModifier, areBindablesCached) == 0x28, "BSDecomposeVectorModifier layout");
static_assert(offsetof(BSDecomposeVectorModifier, userData) == 0x30, "BSDecomposeVectorModifier layout");
static_assert(offsetof(BSDecomposeVectorModifier, name) == 0x38, "BSDecomposeVectorModifier layout");
static_assert(offsetof(BSDecomposeVectorModifier, id) == 0x40, "BSDecomposeVectorModifier layout");
static_assert(offsetof(BSDecomposeVectorModifier, cloneState) == 0x42, "BSDecomposeVectorModifier layout");
static_assert(offsetof(BSDecomposeVectorModifier, padNode) == 0x43, "BSDecomposeVectorModifier layout");
static_assert(offsetof(BSDecomposeVectorModifier, enable) == 0x48, "BSDecomposeVectorModifier layout");
static_assert(offsetof(BSDecomposeVectorModifier, vector) == 0x50, "BSDecomposeVectorModifier layout");
static_assert(offsetof(BSDecomposeVectorModifier, x) == 0x60, "BSDecomposeVectorModifier layout");
static_assert(offsetof(BSDecomposeVectorModifier, unk64) == 0x64, "BSDecomposeVectorModifier layout");
static_assert(offsetof(BSDecomposeVectorModifier, z) == 0x68, "BSDecomposeVectorModifier layout");
static_assert(offsetof(BSDecomposeVectorModifier, unk6C) == 0x6C, "BSDecomposeVectorModifier layout");
