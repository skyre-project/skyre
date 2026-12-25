// BSLimbIKModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSLimbIKModifier.cpp;
// keep it in step with the class file.
// REAL BASES: hkbModifier at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbModifier=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkbModifier.h"

struct hkbVariableBindingSet;
struct BSLimbIKModifier;

struct Opaque_140bb8880_ctx;  // classhdr: method type
struct hkbContext;  // classhdr: method type
struct BSLimbIKModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSLimbIKModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(BSLimbIKModifier* self);
    /* 002 */ void (*calcContentStatistics)(BSLimbIKModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(BSLimbIKModifier* self, void* context);
    /* 005 */ void (*Update)(BSLimbIKModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(BSLimbIKModifier* self, void* context);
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
static_assert(sizeof(BSLimbIKModifier_vtbl) == 0xC8, "BSLimbIKModifier vtable");

struct BSLimbIKModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSLimbIKModifier();                 // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140bb8850
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140bb8860
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140bb8920
    virtual void Deactivate(void* context) override;    // slot 007  retail: sub_140bb8870
    virtual void isValid() override;                    // slot 00A  retail: sub_140bb8880
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140bb88d0
    virtual void modify() override;                     // slot 017  retail: sub_140bb8930

    // flat union member was: const BSLimbIKModifier_vtbl* vtbl;            // classhdr: vtable access

    float limitAngleDegrees;                  // 50  // src: EXE +0x50 (old: unk50)
    float currentAngle;                       // 54  // src: EXE +0x54 (old: unk54)
    uint16_t startBoneIndex;                  // 58  std::uint16_t  // src: EXE +0x58 (old: unk58)
    uint16_t endBoneIndex;                    // 5A  std::uint16_t  // src: EXE +0x5A (old: unk5A)
    float gain;                               // 5C  // src: EXE +0x5C (old: unk5C)
    float boneRadius;                         // 60  // src: EXE +0x60 (old: unk60)
    float castOffset;                         // 64  // src: EXE +0x64 (old: unk64)
    float timeStep;                           // 68  // src: EXE +0x68 (old: unk68)
    unsigned char _pad_6C[0x4];
    uint64_t skeletonMemory;                  // 70  std::uint64_t  // src: EXE +0x70 (old: unk70)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSLimbIKModifier* Construct();           // sub_140bb87f0
    SKD_METHOD char isValid(Opaque_140bb8880_ctx* ctx /* src: GUESS (low) */);             // sub_140bb8880
    SKD_METHOD void* Clone();                           // sub_140bb88d0
    SKD_METHOD void modify_140bb8930(hkbContext* ctx /* src: FO4_PDB */ /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */); // sub_140bb8930
    SKD_METHOD BSLimbIKModifier* DeletingDtor(int flags /* src: GUESS (low) */);       // sub_140bb9b20
    SKD_METHOD void Activate_140bb8860();               // sub_140bb8860
    SKD_METHOD void Deactivate_140bb8870();             // sub_140bb8870
    SKD_METHOD void* Construct_140bb9aa0(BSLimbIKModifier* mod /* name src: FO4_PDB */); // sub_140bb9aa0
    SKD_METHOD char* Construct_140bb8750();             // sub_140bb8750
};

static_assert(sizeof(BSLimbIKModifier) == 0x78, "BSLimbIKModifier layout");
static_assert(offsetof(BSLimbIKModifier, memSizeAndFlags) == 0x08, "BSLimbIKModifier layout");
static_assert(offsetof(BSLimbIKModifier, referenceCount) == 0x0A, "BSLimbIKModifier layout");
static_assert(offsetof(BSLimbIKModifier, variableBindingSet) == 0x10, "BSLimbIKModifier layout");
static_assert(offsetof(BSLimbIKModifier, cachedBindables) == 0x18, "BSLimbIKModifier layout");
static_assert(offsetof(BSLimbIKModifier, areBindablesCached) == 0x28, "BSLimbIKModifier layout");
static_assert(offsetof(BSLimbIKModifier, userData) == 0x30, "BSLimbIKModifier layout");
static_assert(offsetof(BSLimbIKModifier, name) == 0x38, "BSLimbIKModifier layout");
static_assert(offsetof(BSLimbIKModifier, id) == 0x40, "BSLimbIKModifier layout");
static_assert(offsetof(BSLimbIKModifier, cloneState) == 0x42, "BSLimbIKModifier layout");
static_assert(offsetof(BSLimbIKModifier, padNode) == 0x43, "BSLimbIKModifier layout");
static_assert(offsetof(BSLimbIKModifier, limitAngleDegrees) == 0x50, "BSLimbIKModifier layout");
static_assert(offsetof(BSLimbIKModifier, currentAngle) == 0x54, "BSLimbIKModifier layout");
static_assert(offsetof(BSLimbIKModifier, startBoneIndex) == 0x58, "BSLimbIKModifier layout");
static_assert(offsetof(BSLimbIKModifier, endBoneIndex) == 0x5A, "BSLimbIKModifier layout");
static_assert(offsetof(BSLimbIKModifier, gain) == 0x5C, "BSLimbIKModifier layout");
static_assert(offsetof(BSLimbIKModifier, boneRadius) == 0x60, "BSLimbIKModifier layout");
static_assert(offsetof(BSLimbIKModifier, castOffset) == 0x64, "BSLimbIKModifier layout");
static_assert(offsetof(BSLimbIKModifier, timeStep) == 0x68, "BSLimbIKModifier layout");
static_assert(offsetof(BSLimbIKModifier, skeletonMemory) == 0x70, "BSLimbIKModifier layout");
