// BSOffsetAnimationGenerator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSOffsetAnimationGenerator/BSOffsetAnimationGenerator.cpp, src/game/misc/BSOffsetAnimationGenerator/BSOffsetAnimationGenerator_p2.cpp;
// keep it in step with the class file.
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

struct hkbGeneratorSyncInfo;
struct hkbClipGenerator;
struct hkbStateMachine;
struct hkbVariableBindingSet;
struct BSOffsetAnimationGenerator;

struct Struct_140bb4e00;  // classhdr: method type
struct Opaque_140bb4940_context;  // classhdr: method type
struct Opaque_140bb4a30_otherRef;  // classhdr: method type
struct Struct_140bb4a30;  // classhdr: method type
struct Opaque_140bb54b0_arg3;  // classhdr: method type
struct Opaque_140bb54b0_arg4;  // classhdr: method type
struct hkaAnimationBinding;  // classhdr: method type
struct hkaSplineCompressedAnimation;  // classhdr: method type
struct BSOffsetAnimationGenerator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSOffsetAnimationGenerator* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(BSOffsetAnimationGenerator* self);
    /* 002 */ void (*calcContentStatistics)(BSOffsetAnimationGenerator* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(BSOffsetAnimationGenerator* self, void* context);
    /* 005 */ void (*Update)(BSOffsetAnimationGenerator* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(BSOffsetAnimationGenerator* self, void* context);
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
    /* 017 */ void (*Generate)(BSOffsetAnimationGenerator* self, void* context);
    /* 018 */ void* canRecycleOutput;  // src: LE_MAP
    /* 019 */ void (*UpdateSync)(BSOffsetAnimationGenerator* self, void* context);
    /* 01A */ void* setLocalTime;  // src: LE_MAP
    /* 01B */ void* startEcho;  // src: LE_MAP
};
static_assert(sizeof(BSOffsetAnimationGenerator_vtbl) == 0xE0, "BSOffsetAnimationGenerator vtable");

struct BSOffsetAnimationGenerator : public hkbGenerator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSOffsetAnimationGenerator();       // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140bb4890
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140bb48a0
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140bb4b70
    virtual void Deactivate(void* context) override;    // slot 007  retail: sub_140bb4940
    virtual void getMaxNumChildren() override;          // slot 008  retail: sub_140bb4a20
    virtual void getChildren() override;                // slot 009  retail: sub_140bb4a30
    virtual void isValid() override;                    // slot 00A  retail: sub_140bb4ae0
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140bb49d0
    virtual void Generate(void* context) override;      // slot 017  retail: sub_140bb4c80
    virtual void canRecycleOutput() override;           // slot 018  retail: sub_140bb4d50
    virtual void UpdateSync(void* context) override;    // slot 019  retail: sub_140bb4d60

    // flat union member was: const BSOffsetAnimationGenerator_vtbl* vtbl;  // classhdr: vtable access

    unsigned char _pad_48[0x8];
    hkbStateMachine* defaultGenerator;        // 50  (run time: hkbStateMachine)  // src: EXE +0x50 (old: unk50)
    unsigned char _pad_58[0x8];
    hkbClipGenerator* offsetClipGenerator;    // 60  (run time: hkbClipGenerator)  // src: EXE +0x60 (old: unk60)
    float offsetVariable;                     // 68  // src: EXE +0x68 (old: unk68)
    float offsetRangeStart;                   // 6C  // src: EXE +0x6C (old: unk6C)
    float offsetRangeEnd;                     // 70  // src: EXE +0x70 (old: unk70)
    unsigned char _pad_74[0x4];
    hkbGeneratorSyncInfo* boneOffsetAData;    // 78  // src: EXE +0x78 (old: unk78)  // type src: FO4_PDB
    int32_t boneOffsetASize;                  // 80  std::int32_t  // src: EXE +0x80 (old: unk80)
    uint32_t boneOffsetACapacityAndFlags;     // 84  std::uint32_t  // src: EXE +0x84 (old: unk84)
    uint64_t boneIndexAData;                  // 88  std::uint64_t  // src: EXE +0x88 (old: unk88)
    int32_t boneIndexASize;                   // 90  std::int32_t  // src: EXE +0x90 (old: unk90)
    uint32_t boneIndexACapacityAndFlags;      // 94  std::uint32_t  // src: EXE +0x94 (old: unk94)
    float currentPercentage;                  // 98  // src: EXE +0x98 (old: unk98)
    uint32_t currentFrame;                    // 9C  std::uint32_t  // src: EXE +0x9C (old: unk9C)
    uint8_t zeroOffset;                       // A0  std::uint8_t  // src: EXE +0xA0 (old: unkA0)
    int8_t offsetValid;                       // A1  std::int8_t  // src: EXE +0xA1 (old: unkA1)
    unsigned char _pad_A2[0x6];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSOffsetAnimationGenerator* Construct_140bb4710(); // sub_140bb4710
    SKD_METHOD BSOffsetAnimationGenerator* Construct_140bb47e0(); // sub_140bb47e0
    SKD_METHOD long long Activate(Struct_140bb4e00* arContext /* name src: FO4_PDB */);             // sub_140bb48a0
    SKD_METHOD long long Deactivate(Opaque_140bb4940_context* context /* src: GUESS (low) */);        // sub_140bb4940
    SKD_METHOD long long CreateInstance();              // sub_140bb49d0
    SKD_METHOD void** getChildren(Opaque_140bb4a30_otherRef* otherRef /* src: GUESS (low) */, Struct_140bb4a30* arrHolder /* src: GUESS (medium) */);      // sub_140bb4a30
    SKD_METHOD bool isValid(char* context /* src: GUESS (low) */);  // sub_140bb4ae0
    SKD_METHOD void* Update(Struct_140bb4e00* context /* src: GUESS (medium) */);             // sub_140bb4b70
    SKD_METHOD void* generate(__int64 a2 /* src: GUESS (low) */, void** scopeHandle /* src: GUESS (low) */, __int64* tagObject /* src: GUESS (low) */);           // sub_140bb4c80
    SKD_METHOD void* updateSync(void** recordHandle /* src: GUESS (medium) */, char* outData /* src: GUESS (medium) */);        // sub_140bb4d60
    SKD_METHOD BSOffsetAnimationGenerator* Construct_140bb5360(const BSOffsetAnimationGenerator* arToCopy /* name src: FO4_PDB */); // sub_140bb5360
    SKD_METHOD BSOffsetAnimationGenerator* DeletingDtor(unsigned int flags /* src: GUESS (medium) */, Opaque_140bb54b0_arg3* arg3 /* src: GUESS (low) */, Opaque_140bb54b0_arg4* arg4 /* src: GUESS (low) */);       // sub_140bb54b0
    SKD_METHOD void SetupOffset(Struct_140bb4e00* arContext /* name src: FO4_PDB */); // sub_140bb4e00
    SKD_METHOD uint8_t* SampleOffsetData(uint8_t* anyActive /* src: GUESS (medium) */, hkaAnimationBinding* binding /* src: GUESS (medium) */, hkaSplineCompressedAnimation* owner /* src: GUESS (low) */, float unused /* src: GUESS (low) */);        // sub_140bb5200
    SKD_METHOD void Destruct_140bb5400();               // sub_140bb5400
};

static_assert(sizeof(BSOffsetAnimationGenerator) == 0xA8, "BSOffsetAnimationGenerator layout");
static_assert(offsetof(BSOffsetAnimationGenerator, memSizeAndFlags) == 0x08, "BSOffsetAnimationGenerator layout");
static_assert(offsetof(BSOffsetAnimationGenerator, referenceCount) == 0x0A, "BSOffsetAnimationGenerator layout");
static_assert(offsetof(BSOffsetAnimationGenerator, variableBindingSet) == 0x10, "BSOffsetAnimationGenerator layout");
static_assert(offsetof(BSOffsetAnimationGenerator, cachedBindables) == 0x18, "BSOffsetAnimationGenerator layout");
static_assert(offsetof(BSOffsetAnimationGenerator, areBindablesCached) == 0x28, "BSOffsetAnimationGenerator layout");
static_assert(offsetof(BSOffsetAnimationGenerator, userData) == 0x30, "BSOffsetAnimationGenerator layout");
static_assert(offsetof(BSOffsetAnimationGenerator, name) == 0x38, "BSOffsetAnimationGenerator layout");
static_assert(offsetof(BSOffsetAnimationGenerator, id) == 0x40, "BSOffsetAnimationGenerator layout");
static_assert(offsetof(BSOffsetAnimationGenerator, cloneState) == 0x42, "BSOffsetAnimationGenerator layout");
static_assert(offsetof(BSOffsetAnimationGenerator, padNode) == 0x43, "BSOffsetAnimationGenerator layout");
static_assert(offsetof(BSOffsetAnimationGenerator, defaultGenerator) == 0x50, "BSOffsetAnimationGenerator layout");
static_assert(offsetof(BSOffsetAnimationGenerator, offsetClipGenerator) == 0x60, "BSOffsetAnimationGenerator layout");
static_assert(offsetof(BSOffsetAnimationGenerator, offsetVariable) == 0x68, "BSOffsetAnimationGenerator layout");
static_assert(offsetof(BSOffsetAnimationGenerator, offsetRangeStart) == 0x6C, "BSOffsetAnimationGenerator layout");
static_assert(offsetof(BSOffsetAnimationGenerator, offsetRangeEnd) == 0x70, "BSOffsetAnimationGenerator layout");
static_assert(offsetof(BSOffsetAnimationGenerator, boneOffsetAData) == 0x78, "BSOffsetAnimationGenerator layout");
static_assert(offsetof(BSOffsetAnimationGenerator, boneOffsetASize) == 0x80, "BSOffsetAnimationGenerator layout");
static_assert(offsetof(BSOffsetAnimationGenerator, boneOffsetACapacityAndFlags) == 0x84, "BSOffsetAnimationGenerator layout");
static_assert(offsetof(BSOffsetAnimationGenerator, boneIndexAData) == 0x88, "BSOffsetAnimationGenerator layout");
static_assert(offsetof(BSOffsetAnimationGenerator, boneIndexASize) == 0x90, "BSOffsetAnimationGenerator layout");
static_assert(offsetof(BSOffsetAnimationGenerator, boneIndexACapacityAndFlags) == 0x94, "BSOffsetAnimationGenerator layout");
static_assert(offsetof(BSOffsetAnimationGenerator, currentPercentage) == 0x98, "BSOffsetAnimationGenerator layout");
static_assert(offsetof(BSOffsetAnimationGenerator, currentFrame) == 0x9C, "BSOffsetAnimationGenerator layout");
static_assert(offsetof(BSOffsetAnimationGenerator, zeroOffset) == 0xA0, "BSOffsetAnimationGenerator layout");
static_assert(offsetof(BSOffsetAnimationGenerator, offsetValid) == 0xA1, "BSOffsetAnimationGenerator layout");
