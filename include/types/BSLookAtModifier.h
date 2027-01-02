// BSLookAtModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSLookAtModifier/BSLookAtModifier.cpp;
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
struct BSLookAtModifierBoneData;

struct BSLookAtModifier;

struct Opaque_140bb9f20_reportCtx;  // classhdr: method type
struct BSLookAtModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSLookAtModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(BSLookAtModifier* self);
    /* 002 */ void (*calcContentStatistics)(BSLookAtModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(BSLookAtModifier* self, void* context);
    /* 005 */ void (*Update)(BSLookAtModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(BSLookAtModifier* self, void* context);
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
static_assert(sizeof(BSLookAtModifier_vtbl) == 0xC8, "BSLookAtModifier vtable");

struct BSLookAtModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSLookAtModifier();                 // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140bb9d80
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140bb9d90
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140bba0b0
    virtual void Deactivate(void* context) override;    // slot 007  retail: sub_140bb9f00
    virtual void isValid() override;                    // slot 00A  retail: sub_140bb9f20
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140bba060
    virtual void modify() override;                     // slot 017  retail: sub_140bba0c0

    // flat union member was: const BSLookAtModifier_vtbl* vtbl;            // classhdr: vtable access

    uint8_t lookAtTarget;                     // 50  std::uint8_t  // src: EXE +0x50 (old: unk50)
    unsigned char _pad_51[0x7];
    BSLookAtModifierBoneData* bonesData;      // 58  // src: EXE +0x58 (old: unk58)  // type src: GUESS (confidence: high) (the code reads it as that in BSLookAtModifier functions)
    int32_t bonesSize;                        // 60  std::int32_t  // src: EXE +0x60 (old: unk60)
    uint32_t bonesCapacityAndFlags;           // 64  std::uint32_t  // src: EXE +0x64 (old: unk64)
    BSLookAtModifierBoneData* eyeBonesData;   // 68  // src: EXE +0x68 (old: unk68)  // type src: GUESS (confidence: high) (the code reads it as that in BSLookAtModifier functions)
    int32_t eyeBonesSize;                     // 70  std::int32_t  // src: EXE +0x70 (old: unk70)
    uint32_t eyeBonesCapacityAndFlags;        // 74  std::uint32_t  // src: EXE +0x74 (old: unk74)
    float limitAngleDegrees;                  // 78  // src: EXE +0x78 (old: unk78)
    uint32_t limitAngleThresholdDegrees;      // 7C  std::uint32_t  // src: FO4_PDB (confidence: high) BSLookAtModifier::m_limitAngleThresholdDegrees (same run of limit, continue flag and gain fields; added to the limit angle)
    uint8_t continueLookOutsideOfLimit;       // 80  std::uint8_t  // src: EXE +0x80 (old: unk80)
    unsigned char _pad_81[0x3];
    uint32_t onGain;                          // 84  std::uint32_t  // src: EXE +0x84 (old: unk84)
    uint32_t offGain;                         // 88  std::uint32_t  // src: EXE +0x88 (old: unk88)
    uint8_t useBoneGains;                     // 8C  std::uint8_t  // src: EXE +0x8C (old: unk8C)
    unsigned char _pad_8D[0x3];
    unsigned char targetLocation[0x8];        // 90  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_98[0x8];
    int8_t targetOutsideLimits;               // A0  std::int8_t  // src: EXE +0xA0 (old: unkA0)
    unsigned char _pad_A1[0x7];
    uint32_t targetOutOfLimitEventId;         // A8  std::uint32_t  // src: EXE +0xA8 (old: unkA8)
    unsigned char _pad_AC[0x4];
    uint64_t targetOutOfLimitEventPayload;    // B0  std::uint64_t  // src: EXE +0xB0 (old: unkB0)
    uint8_t lookAtCamera;                     // B8  std::uint8_t  // src: EXE +0xB8 (old: unkB8)
    unsigned char _pad_B9[0x3];
    float lookAtCameraX;                      // BC  // src: EXE +0xBC (old: unkBC)
    float lookAtCameraY;                      // C0  // src: EXE +0xC0 (old: unkC0)
    float lookAtCameraZ;                      // C4  // src: EXE +0xC4 (old: unkC4)
    int32_t timeStep;                         // C8  std::int32_t  // src: EXE +0xC8 (old: unkC8)
    int8_t ballBonesValid;                    // CC  std::int8_t  // src: EXE +0xCC (old: unkCC)
    unsigned char _pad_CD[0x3];
    uint64_t skeletonMemory;                  // D0  std::uint64_t  // src: EXE +0xD0 (old: unkD0)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSLookAtModifier* Construct_140bb9c10(); // sub_140bb9c10
    SKD_METHOD BSLookAtModifier* Construct_140bb9d10(); // sub_140bb9d10
    SKD_METHOD void Activate(void** arContext /* name src: FO4_PDB */);    // sub_140bb9d90
    SKD_METHOD char isValid(Opaque_140bb9f20_reportCtx* reportCtx /* src: GUESS (medium) */);         // sub_140bb9f20
    SKD_METHOD long long CreateThreadLocalRecord();     // sub_140bba060
    SKD_METHOD void modify(void** context /* name src: FO4_PDB */, void* inOut /* name src: FO4_PDB */);                 // sub_140bba0c0
    SKD_METHOD BSLookAtModifier* DeletingDtor(__int64 flagBits /* src: GUESS (medium) */, __int64 arg3 /* src: GUESS (low) */, __int64 arg4 /* src: GUESS (low) */);       // sub_140bbace0
    SKD_METHOD void* Construct_140bba2e0(BSLookAtModifier* mod /* name src: FO4_PDB */); // sub_140bba2e0
    SKD_METHOD void Destruct_140bbac30();               // sub_140bbac30
};

static_assert(sizeof(BSLookAtModifier) == 0xD8, "BSLookAtModifier layout");
static_assert(offsetof(BSLookAtModifier, memSizeAndFlags) == 0x08, "BSLookAtModifier layout");
static_assert(offsetof(BSLookAtModifier, referenceCount) == 0x0A, "BSLookAtModifier layout");
static_assert(offsetof(BSLookAtModifier, variableBindingSet) == 0x10, "BSLookAtModifier layout");
static_assert(offsetof(BSLookAtModifier, cachedBindables) == 0x18, "BSLookAtModifier layout");
static_assert(offsetof(BSLookAtModifier, areBindablesCached) == 0x28, "BSLookAtModifier layout");
static_assert(offsetof(BSLookAtModifier, userData) == 0x30, "BSLookAtModifier layout");
static_assert(offsetof(BSLookAtModifier, name) == 0x38, "BSLookAtModifier layout");
static_assert(offsetof(BSLookAtModifier, id) == 0x40, "BSLookAtModifier layout");
static_assert(offsetof(BSLookAtModifier, cloneState) == 0x42, "BSLookAtModifier layout");
static_assert(offsetof(BSLookAtModifier, padNode) == 0x43, "BSLookAtModifier layout");
static_assert(offsetof(BSLookAtModifier, enable) == 0x48, "BSLookAtModifier layout");
static_assert(offsetof(BSLookAtModifier, lookAtTarget) == 0x50, "BSLookAtModifier layout");
static_assert(offsetof(BSLookAtModifier, bonesData) == 0x58, "BSLookAtModifier layout");
static_assert(offsetof(BSLookAtModifier, bonesSize) == 0x60, "BSLookAtModifier layout");
static_assert(offsetof(BSLookAtModifier, bonesCapacityAndFlags) == 0x64, "BSLookAtModifier layout");
static_assert(offsetof(BSLookAtModifier, eyeBonesData) == 0x68, "BSLookAtModifier layout");
static_assert(offsetof(BSLookAtModifier, eyeBonesSize) == 0x70, "BSLookAtModifier layout");
static_assert(offsetof(BSLookAtModifier, eyeBonesCapacityAndFlags) == 0x74, "BSLookAtModifier layout");
static_assert(offsetof(BSLookAtModifier, limitAngleDegrees) == 0x78, "BSLookAtModifier layout");
static_assert(offsetof(BSLookAtModifier, limitAngleThresholdDegrees) == 0x7C, "BSLookAtModifier layout");
static_assert(offsetof(BSLookAtModifier, continueLookOutsideOfLimit) == 0x80, "BSLookAtModifier layout");
static_assert(offsetof(BSLookAtModifier, onGain) == 0x84, "BSLookAtModifier layout");
static_assert(offsetof(BSLookAtModifier, offGain) == 0x88, "BSLookAtModifier layout");
static_assert(offsetof(BSLookAtModifier, useBoneGains) == 0x8C, "BSLookAtModifier layout");
static_assert(offsetof(BSLookAtModifier, targetLocation) == 0x90, "BSLookAtModifier layout");
static_assert(offsetof(BSLookAtModifier, targetOutsideLimits) == 0xA0, "BSLookAtModifier layout");
static_assert(offsetof(BSLookAtModifier, targetOutOfLimitEventId) == 0xA8, "BSLookAtModifier layout");
static_assert(offsetof(BSLookAtModifier, targetOutOfLimitEventPayload) == 0xB0, "BSLookAtModifier layout");
static_assert(offsetof(BSLookAtModifier, lookAtCamera) == 0xB8, "BSLookAtModifier layout");
static_assert(offsetof(BSLookAtModifier, lookAtCameraX) == 0xBC, "BSLookAtModifier layout");
static_assert(offsetof(BSLookAtModifier, lookAtCameraY) == 0xC0, "BSLookAtModifier layout");
static_assert(offsetof(BSLookAtModifier, lookAtCameraZ) == 0xC4, "BSLookAtModifier layout");
static_assert(offsetof(BSLookAtModifier, timeStep) == 0xC8, "BSLookAtModifier layout");
static_assert(offsetof(BSLookAtModifier, ballBonesValid) == 0xCC, "BSLookAtModifier layout");
static_assert(offsetof(BSLookAtModifier, skeletonMemory) == 0xD0, "BSLookAtModifier layout");
