// BSDirectAtModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSDirectAtModifier.cpp;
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
struct BSDirectAtModifier;

struct BSDirectAtModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSDirectAtModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(BSDirectAtModifier* self);
    /* 002 */ void (*calcContentStatistics)(BSDirectAtModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(BSDirectAtModifier* self, void* context);
    /* 005 */ void (*Update)(BSDirectAtModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(BSDirectAtModifier* self, void* context);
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
static_assert(sizeof(BSDirectAtModifier_vtbl) == 0xC8, "BSDirectAtModifier vtable");

struct Struct_140adbd30;  // classhdr: method type
struct BSDirectAtModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSDirectAtModifier();               // slot 000
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140bb66f0
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140bb6790
    virtual void Deactivate(void* context) override;    // slot 007  retail: sub_140bb6710
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140bb6740
    virtual void modify() override;                     // slot 017  retail: sub_140bb6830

    // flat union member was: const BSDirectAtModifier_vtbl* vtbl;          // classhdr: vtable access

    uint8_t directAtTarget;                   // 50  std::uint8_t  // src: EXE +0x50 (old: unk50)
    unsigned char _pad_51[0x1];
    uint16_t sourceBoneIndex;                 // 52  std::uint16_t  // src: EXE +0x52 (old: unk52)
    int16_t startBoneIndex;                   // 54  std::int16_t  // src: EXE +0x54 (old: unk54)
    int16_t endBoneIndex;                     // 56  std::int16_t  // src: EXE +0x56 (old: unk56)
    float limitHeadingDegrees;                // 58  // src: EXE +0x58 (old: unk58)
    float limitPitchDegrees;                  // 5C  // src: EXE +0x5C (old: unk5C)
    float offsetHeadingDegrees;               // 60  // src: EXE +0x60 (old: unk60)
    float offsetPitchDegrees;                 // 64  // src: EXE +0x64 (old: unk64)
    float onGain;                             // 68  // src: EXE +0x68 (old: unk68)
    float offGain;                            // 6C  // src: EXE +0x6C (old: unk6C)
    void* unk70;                              // 70  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_78[0x8];
    int32_t userInfo;                         // 80  std::int32_t  // src: EXE +0x80 (old: unk80)
    uint8_t directAtCamera;                   // 84  std::uint8_t  // src: EXE +0x84 (old: unk84)
    unsigned char _pad_85[0x3];
    float directAtCameraX;                    // 88  // src: EXE +0x88 (old: unk88)
    float directAtCameraY;                    // 8C  // src: EXE +0x8C (old: unk8C)
    float directAtCameraZ;                    // 90  // src: EXE +0x90 (old: unk90)
    unsigned char _pad_94[0x4];
    float currentHeadingOffset;               // 98  // src: EXE +0x98 (old: unk98)
    float currentPitchOffset;                 // 9C  // src: EXE +0x9C (old: unk9C)
    float timeStep;                           // A0  // src: EXE +0xA0 (old: unkA0)
    unsigned char _pad_A4[0x4];
    uint64_t skeletonMemory;                  // A8  std::uint64_t  // src: EXE +0xA8 (old: unkA8)
    uint8_t hasTarget;                        // B0  std::uint8_t  // src: EXE +0xB0 (old: unkB0)
    unsigned char _pad_B1[0xF];
    uint8_t targetLocation[16];               // C0  std::uint8_t [0x10]  // src: GUESS (confidence: medium) (point written by GetTargetInfoImpl together with hasTarget)
    uint64_t boneChainIndicesData;            // D0  std::uint64_t  // src: EXE +0xD0 (old: unkD0)
    int32_t boneChainIndicesSize;             // D8  std::int32_t  // src: EXE +0xD8 (old: unkD8)
    unsigned char _pad_DC[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSDirectAtModifier* Construct();           // sub_140bb6680
    SKD_METHOD void* Clone();                           // sub_140bb6740
    SKD_METHOD long long Update(void** context /* name src: FO4_PDB */, float timestep /* name src: FO4_PDB */);       // sub_140bb6790
    SKD_METHOD void* modify(__int64* ctx /* src: GUESS (low) */, __int64 extra /* src: GUESS (low) */);  // sub_140bb6830
    SKD_METHOD BSDirectAtModifier* DeletingDtor(unsigned int flagBits /* src: GUESS (high) destructor flag argument */);       // sub_140bb6ad0
    SKD_METHOD uint64_t Activate_140bb66f0();           // sub_140bb66f0
    SKD_METHOD void* Construct_140bb6920(Struct_140adbd30* mod /* name src: FO4_PDB */); // sub_140bb6920
    SKD_METHOD void Destruct_140bb6a60();               // sub_140bb6a60
    SKD_METHOD char* Construct_140bb6570();             // sub_140bb6570
};

static_assert(sizeof(BSDirectAtModifier) == 0xE0, "BSDirectAtModifier layout");
static_assert(offsetof(BSDirectAtModifier, memSizeAndFlags) == 0x08, "BSDirectAtModifier layout");
static_assert(offsetof(BSDirectAtModifier, referenceCount) == 0x0A, "BSDirectAtModifier layout");
static_assert(offsetof(BSDirectAtModifier, variableBindingSet) == 0x10, "BSDirectAtModifier layout");
static_assert(offsetof(BSDirectAtModifier, cachedBindables) == 0x18, "BSDirectAtModifier layout");
static_assert(offsetof(BSDirectAtModifier, areBindablesCached) == 0x28, "BSDirectAtModifier layout");
static_assert(offsetof(BSDirectAtModifier, userData) == 0x30, "BSDirectAtModifier layout");
static_assert(offsetof(BSDirectAtModifier, name) == 0x38, "BSDirectAtModifier layout");
static_assert(offsetof(BSDirectAtModifier, id) == 0x40, "BSDirectAtModifier layout");
static_assert(offsetof(BSDirectAtModifier, cloneState) == 0x42, "BSDirectAtModifier layout");
static_assert(offsetof(BSDirectAtModifier, padNode) == 0x43, "BSDirectAtModifier layout");
static_assert(offsetof(BSDirectAtModifier, directAtTarget) == 0x50, "BSDirectAtModifier layout");
static_assert(offsetof(BSDirectAtModifier, sourceBoneIndex) == 0x52, "BSDirectAtModifier layout");
static_assert(offsetof(BSDirectAtModifier, startBoneIndex) == 0x54, "BSDirectAtModifier layout");
static_assert(offsetof(BSDirectAtModifier, endBoneIndex) == 0x56, "BSDirectAtModifier layout");
static_assert(offsetof(BSDirectAtModifier, limitHeadingDegrees) == 0x58, "BSDirectAtModifier layout");
static_assert(offsetof(BSDirectAtModifier, limitPitchDegrees) == 0x5C, "BSDirectAtModifier layout");
static_assert(offsetof(BSDirectAtModifier, offsetHeadingDegrees) == 0x60, "BSDirectAtModifier layout");
static_assert(offsetof(BSDirectAtModifier, offsetPitchDegrees) == 0x64, "BSDirectAtModifier layout");
static_assert(offsetof(BSDirectAtModifier, onGain) == 0x68, "BSDirectAtModifier layout");
static_assert(offsetof(BSDirectAtModifier, offGain) == 0x6C, "BSDirectAtModifier layout");
static_assert(offsetof(BSDirectAtModifier, unk70) == 0x70, "BSDirectAtModifier layout");
static_assert(offsetof(BSDirectAtModifier, userInfo) == 0x80, "BSDirectAtModifier layout");
static_assert(offsetof(BSDirectAtModifier, directAtCamera) == 0x84, "BSDirectAtModifier layout");
static_assert(offsetof(BSDirectAtModifier, directAtCameraX) == 0x88, "BSDirectAtModifier layout");
static_assert(offsetof(BSDirectAtModifier, directAtCameraY) == 0x8C, "BSDirectAtModifier layout");
static_assert(offsetof(BSDirectAtModifier, directAtCameraZ) == 0x90, "BSDirectAtModifier layout");
static_assert(offsetof(BSDirectAtModifier, currentHeadingOffset) == 0x98, "BSDirectAtModifier layout");
static_assert(offsetof(BSDirectAtModifier, currentPitchOffset) == 0x9C, "BSDirectAtModifier layout");
static_assert(offsetof(BSDirectAtModifier, timeStep) == 0xA0, "BSDirectAtModifier layout");
static_assert(offsetof(BSDirectAtModifier, skeletonMemory) == 0xA8, "BSDirectAtModifier layout");
static_assert(offsetof(BSDirectAtModifier, hasTarget) == 0xB0, "BSDirectAtModifier layout");
static_assert(offsetof(BSDirectAtModifier, targetLocation) == 0xC0, "BSDirectAtModifier layout");
static_assert(offsetof(BSDirectAtModifier, boneChainIndicesData) == 0xD0, "BSDirectAtModifier layout");
static_assert(offsetof(BSDirectAtModifier, boneChainIndicesSize) == 0xD8, "BSDirectAtModifier layout");
