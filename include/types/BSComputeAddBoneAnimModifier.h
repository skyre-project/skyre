// BSComputeAddBoneAnimModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSComputeAddBoneAnimModifier.cpp, src/game/misc/BSComputeAddBoneAnimModifier_p2.cpp;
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
struct BSComputeAddBoneAnimModifier;

struct Opaque_140bb5ab0_context;  // classhdr: method type
struct Opaque_140bb6280_extraA;  // classhdr: method type
struct Opaque_140bb6280_extraB;  // classhdr: method type
struct BSComputeAddBoneAnimModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSComputeAddBoneAnimModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(BSComputeAddBoneAnimModifier* self);
    /* 002 */ void (*calcContentStatistics)(BSComputeAddBoneAnimModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(BSComputeAddBoneAnimModifier* self, void* context);
    /* 005 */ void (*Update)(BSComputeAddBoneAnimModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(BSComputeAddBoneAnimModifier* self, void* context);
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
static_assert(sizeof(BSComputeAddBoneAnimModifier_vtbl) == 0xC8, "BSComputeAddBoneAnimModifier vtable");

struct hkbContext;  // classhdr: method type
struct BSComputeAddBoneAnimModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSComputeAddBoneAnimModifier();     // slot 000
    virtual void isValid() override;                    // slot 00A  retail: sub_140bb5ab0
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140bb5af0
    virtual void modify() override;                     // slot 017  retail: sub_140bb5b40

    // flat union member was: const BSComputeAddBoneAnimModifier_vtbl* vtbl; // classhdr: vtable access

    int16_t boneIndex;                        // 50  std::int16_t  // src: EXE +0x50 (old: unk50)
    unsigned char _pad_52[0xE];
    uint8_t translationLSOut[16];             // 60  std::uint8_t [0x10]  // src: FO4_PDB +0x60 (old: unk60)
    uint8_t rotationLSOut[16];                // 70  std::uint8_t [0x10]  // src: FO4_PDB +0x70 (old: unk70)
    uint8_t scaleLSOut[16];                   // 80  std::uint8_t [0x10]  // src: FO4_PDB +0x80 (old: unk80)
    uint64_t skeletonMemory;                  // 90  std::uint64_t  // src: EXE +0x90 (old: unk90)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSComputeAddBoneAnimModifier* Construct_140bb59b0(); // sub_140bb59b0
    SKD_METHOD BSComputeAddBoneAnimModifier* Construct_140bb5a50(); // sub_140bb5a50
    SKD_METHOD char isValid(Opaque_140bb5ab0_context* context /* src: GUESS (low) */);      // sub_140bb5ab0
    SKD_METHOD void* Clone();                           // sub_140bb5af0
    SKD_METHOD BSComputeAddBoneAnimModifier* DeletingDtor(unsigned int flags /* src: GUESS (medium) */, Opaque_140bb6280_extraA* extraA /* src: GUESS (low) */, Opaque_140bb6280_extraB* extraB /* src: GUESS (low) */);       // sub_140bb6280
    SKD_METHOD BSComputeAddBoneAnimModifier* Construct_140bb6200(BSComputeAddBoneAnimModifier* src /* src: GUESS (high) */); // sub_140bb6200
    SKD_METHOD void modify_140bb5b40(const hkbContext* context /* src: HAVOK_SDK */, void* output__p); // sub_140bb5b40
};

static_assert(sizeof(BSComputeAddBoneAnimModifier) == 0x98, "BSComputeAddBoneAnimModifier layout");
static_assert(offsetof(BSComputeAddBoneAnimModifier, memSizeAndFlags) == 0x08, "BSComputeAddBoneAnimModifier layout");
static_assert(offsetof(BSComputeAddBoneAnimModifier, referenceCount) == 0x0A, "BSComputeAddBoneAnimModifier layout");
static_assert(offsetof(BSComputeAddBoneAnimModifier, variableBindingSet) == 0x10, "BSComputeAddBoneAnimModifier layout");
static_assert(offsetof(BSComputeAddBoneAnimModifier, cachedBindables) == 0x18, "BSComputeAddBoneAnimModifier layout");
static_assert(offsetof(BSComputeAddBoneAnimModifier, areBindablesCached) == 0x28, "BSComputeAddBoneAnimModifier layout");
static_assert(offsetof(BSComputeAddBoneAnimModifier, userData) == 0x30, "BSComputeAddBoneAnimModifier layout");
static_assert(offsetof(BSComputeAddBoneAnimModifier, name) == 0x38, "BSComputeAddBoneAnimModifier layout");
static_assert(offsetof(BSComputeAddBoneAnimModifier, id) == 0x40, "BSComputeAddBoneAnimModifier layout");
static_assert(offsetof(BSComputeAddBoneAnimModifier, cloneState) == 0x42, "BSComputeAddBoneAnimModifier layout");
static_assert(offsetof(BSComputeAddBoneAnimModifier, padNode) == 0x43, "BSComputeAddBoneAnimModifier layout");
static_assert(offsetof(BSComputeAddBoneAnimModifier, enable) == 0x48, "BSComputeAddBoneAnimModifier layout");
static_assert(offsetof(BSComputeAddBoneAnimModifier, boneIndex) == 0x50, "BSComputeAddBoneAnimModifier layout");
static_assert(offsetof(BSComputeAddBoneAnimModifier, translationLSOut) == 0x60, "BSComputeAddBoneAnimModifier layout");
static_assert(offsetof(BSComputeAddBoneAnimModifier, rotationLSOut) == 0x70, "BSComputeAddBoneAnimModifier layout");
static_assert(offsetof(BSComputeAddBoneAnimModifier, scaleLSOut) == 0x80, "BSComputeAddBoneAnimModifier layout");
static_assert(offsetof(BSComputeAddBoneAnimModifier, skeletonMemory) == 0x90, "BSComputeAddBoneAnimModifier layout");
