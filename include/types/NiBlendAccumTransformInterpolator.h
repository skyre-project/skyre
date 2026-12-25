// NiBlendAccumTransformInterpolator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiBlendAccumTransformInterpolator/NiBlendAccumTransformInterpolator.cpp, src/netimmerse/NiAnimation/NiBlendAccumTransformInterpolator/NiBlendAccumTransformInterpolator_p2.cpp, src/netimmerse/NiAnimation/NiBlendAccumTransformInterpolator/NiBlendAccumTransformInterpolator_p3.cpp;
// keep it in step with the class file.
// REAL BASES: NiBlendInterpolator at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiBlendInterpolator=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiBlendInterpolator.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiBoolInterpolator;
struct NiControllerManager;
struct NiGeometry;
struct NiInterpolator;
struct NiNode;
struct NiObject;
struct NiObjectNET;
struct NiParticles;
struct NiStream;
struct NiSwitchNode;
struct NiTriBasedGeom;
struct NiTriStrips;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiBlendAccumTransformInterpolator;

struct NiBlendAccumTransformInterpolator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiBlendAccumTransformInterpolator* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiBlendAccumTransformInterpolator* self);
    /* 002 */ void* (*GetRTTI)(NiBlendAccumTransformInterpolator* self);
    /* 003 */ NiNode* (*AsNode)(NiBlendAccumTransformInterpolator* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiBlendAccumTransformInterpolator* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiBlendAccumTransformInterpolator* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiBlendAccumTransformInterpolator* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiBlendAccumTransformInterpolator* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiBlendAccumTransformInterpolator* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiBlendAccumTransformInterpolator* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiBlendAccumTransformInterpolator* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiBlendAccumTransformInterpolator* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiBlendAccumTransformInterpolator* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiBlendAccumTransformInterpolator* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiBlendAccumTransformInterpolator* self);
    /* 00F */ void* (*AsNiTriShape)(NiBlendAccumTransformInterpolator* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiBlendAccumTransformInterpolator* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiBlendAccumTransformInterpolator* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiBlendAccumTransformInterpolator* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiBlendAccumTransformInterpolator* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiBlendAccumTransformInterpolator* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiBlendAccumTransformInterpolator* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiBlendAccumTransformInterpolator* self);
    /* 017 */ NiObject* (*CreateClone)(NiBlendAccumTransformInterpolator* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiBlendAccumTransformInterpolator* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiBlendAccumTransformInterpolator* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiBlendAccumTransformInterpolator* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiBlendAccumTransformInterpolator* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiBlendAccumTransformInterpolator* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiBlendAccumTransformInterpolator* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiBlendAccumTransformInterpolator* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiBlendAccumTransformInterpolator* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiBlendAccumTransformInterpolator* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiBlendAccumTransformInterpolator* self);
    /* 022 */ void* (*GetGroup)(NiBlendAccumTransformInterpolator* self);
    /* 023 */ void (*SetGroup)(NiBlendAccumTransformInterpolator* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiBlendAccumTransformInterpolator* self);
    /* 025 */ bool (*Update1)(NiBlendAccumTransformInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 026 */ bool (*Update2)(NiBlendAccumTransformInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 027 */ bool (*Update3)(NiBlendAccumTransformInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 028 */ bool (*Update4)(NiBlendAccumTransformInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 029 */ bool (*Update5)(NiBlendAccumTransformInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02A */ bool (*Update6)(NiBlendAccumTransformInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02B */ bool (*IsBoolValueSupported)(NiBlendAccumTransformInterpolator* self);
    /* 02C */ bool (*IsFloatValueSupported)(NiBlendAccumTransformInterpolator* self);
    /* 02D */ bool (*IsQuaternionValueSupported)(NiBlendAccumTransformInterpolator* self);
    /* 02E */ bool (*IsPoint3ValueSupported)(NiBlendAccumTransformInterpolator* self);
    /* 02F */ bool (*IsColorAValueSupported)(NiBlendAccumTransformInterpolator* self);
    /* 030 */ bool (*IsTransformValueSupported)(NiBlendAccumTransformInterpolator* self);
    /* 031 */ void (*Collapse)(NiBlendAccumTransformInterpolator* self);
    /* 032 */ void (*GetActiveTimeRange)(NiBlendAccumTransformInterpolator* self, void* beginKeyTime, void* endKeyTime);
    /* 033 */ void (*GuaranteeTimeRange)(NiBlendAccumTransformInterpolator* self, float startTime, float endTime);
    /* 034 */ NiInterpolator* (*GetSequenceInterpolator)(NiBlendAccumTransformInterpolator* self, float startTime, float endTime);
    /* 035 */ bool (*ResolveDependencies)(NiBlendAccumTransformInterpolator* self, void* palette);
    /* 036 */ bool (*SetUpDependencies)(NiBlendAccumTransformInterpolator* self);
    /* 037 */ bool (*AlwaysUpdate)(NiBlendAccumTransformInterpolator* self);
    /* 038 */ NiBoolInterpolator* (*AsNiBoolInterpolator)(NiBlendAccumTransformInterpolator* self);
    /* 039 */ void* AddInterpInfo;  // src: FNV_XBOX_PDB
    /* 03A */ void* RemoveInterpInfo;  // src: FNV_XBOX_PDB
    /* 03B */ void* InterpolatorIsCorrectType;  // src: FO4_PDB
    /* 03C */ void* ReallocateArrays;  // src: FNV_XBOX_PDB
    /* 03D */ void* GetValue;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(NiBlendAccumTransformInterpolator_vtbl) == 0x1F0, "NiBlendAccumTransformInterpolator vtable");

struct NiBlendAccumTransformInterpolator : public NiBlendInterpolator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiBlendAccumTransformInterpolator(); // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f6a1e0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140f6a910
    virtual SKD_METHOD void LoadBinary(NiStream* ctx__p /* src: GUESS (low) */) override; // slot 018  sub_140f6ac50
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f6ae20
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f6ae30
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f6ae40
    virtual SKD_METHOD bool IsEqual(NiObject* other /* src: GUESS (medium) */) override; // slot 01C  sub_140f6aed0
    virtual bool Update1(float time, NiObjectNET* interpTarget, void* value) override; // slot 025  retail: sub_140f6b080
    virtual bool Update2(float time, NiObjectNET* interpTarget, void* value) override; // slot 026  retail: sub_140f6a210
    virtual bool Update3(float time, NiObjectNET* interpTarget, void* value) override; // slot 027  retail: sub_140f6a220
    virtual bool Update4(float time, NiObjectNET* interpTarget, void* value) override; // slot 028  retail: sub_140f6a230
    virtual bool Update5(float time, NiObjectNET* interpTarget, void* value) override; // slot 029  retail: sub_140f6a200
    virtual bool Update6(float time, NiObjectNET* interpTarget, void* value) override; // slot 02A  retail: sub_140f6a240
    virtual bool IsTransformValueSupported() override;  // slot 030  retail: sub_140f6b220
    virtual char AddInterpInfo(void* object__p /* src: GUESS (medium) */, float weight /* src: GUESS (low) */, char priority /* src: GUESS (medium) */, float value /* src: GUESS (low) */) override; // slot 039  retail: sub_140f6b230
    virtual SKD_METHOD char* RemoveInterpInfo(unsigned char slot /* src: GUESS (medium) */) override; // slot 03A  sub_140f6b3e0
    virtual void InterpolatorIsCorrectType() override;  // slot 03B  retail: sub_140f6b510
    virtual char ReallocateArrays() override;           // slot 03C  retail: sub_140f6bf60
    virtual SKD_METHOD char GetValue(void* kValue /* name src: FO4_PDB */); // slot 03D  sub_140f6b170

    // flat union member was: const NiBlendAccumTransformInterpolator_vtbl* vtbl; // classhdr: vtable access

    float accumulatedTransformValueTranslateX; // 48  // src: FNV_XBOX_PDB +0x48 (old: unk48)
    float accumulatedTransformValueTranslateY; // 4C  // src: FNV_XBOX_PDB +0x4C (old: unk4C)
    float accumulatedTransformValueTranslateZ; // 50  // src: FNV_XBOX_PDB +0x50 (old: unk50)
    float accumulatedTransformValueRotateW;   // 54  // src: FNV_XBOX_PDB +0x54 (old: unk54)
    float accumulatedTransformValueRotateX;   // 58  // src: FNV_XBOX_PDB +0x58 (old: unk58)
    float accumulatedTransformValueRotateY;   // 5C  // src: FNV_XBOX_PDB +0x5C (old: unk5C)
    float accumulatedTransformValueRotateZ;   // 60  // src: FNV_XBOX_PDB +0x60 (old: unk60)
    float accumulatedTransformValueScale;     // 64  // src: FNV_XBOX_PDB +0x64 (old: unk64)
    void* accumArray;                         // 68  // src: FNV_XBOX_PDB +0x68 (old: unk68)
    uint8_t reset;                            // 70  std::uint8_t  // src: FNV_XBOX_PDB +0x70 (old: unk70)
    unsigned char _pad_71[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiBlendAccumTransformInterpolator* DeletingDtor(char a2);       // sub_140f6a130
    SKD_METHOD long long CreateClone(long long extra /* src: GUESS (low) */);           // sub_140f6a910
    SKD_METHOD long long Init(NiStream* owner /* src: GUESS (medium) */); // sub_140f6ae40
    SKD_METHOD long long Destruct();                    // sub_140f6b010
    SKD_METHOD char Update(float time /* src: GUESS (medium) */, NiObjectNET* interpTarget /* src: GUESS (low) */, void* value /* src: GUESS (low) */); // sub_140f6b080
    SKD_METHOD unsigned int AddInterpInfo_140f6b230(void* target /* src: GUESS (low) */, float time /* src: GUESS (medium) */, char flag /* src: GUESS (low) */, float value /* src: GUESS (low) */); // sub_140f6b230
    SKD_METHOD NiBlendAccumTransformInterpolator* Construct();           // sub_140f6cb30
    SKD_METHOD unsigned int ReallocateArrays_140f6bf60(); // sub_140f6bf60
    SKD_METHOD void CalculateSingleValue(float time /* src: GUESS (high) */, NiObjectNET* interpTarget /* src: GUESS (medium) */);     // sub_140f6c1c0
    static SKD_METHOD NiBlendAccumTransformInterpolator* CreateObject(); // sub_140f6af70
    SKD_METHOD char StoreSingleValue(float time /* src: GUESS (medium) */, NiObjectNET* interpTarget /* src: GUESS (low) */, void* result__p); // sub_140f6b530
    SKD_METHOD void CopyMembers_140f6a9e0(NiBlendAccumTransformInterpolator* clone /* src: GUESS (high) */, void* cloningProcess /* src: GUESS (high) */); // sub_140f6a9e0
    SKD_METHOD bool BlendValues_140f6b930(float /* not used */, NiObjectNET* /* not used */, void* value__p); // sub_140f6b930
    SKD_METHOD void CalculateValue(unsigned char index /* src: GUESS (high) */, float time /* src: GUESS (high) */, NiObjectNET* target /* src: GUESS (high) */); // sub_140f6c410
    static SKD_METHOD NiBlendAccumTransformInterpolator* Create(); // sub_140f6caa0
};

static_assert(sizeof(NiBlendAccumTransformInterpolator) == 0x78, "NiBlendAccumTransformInterpolator layout");
static_assert(offsetof(NiBlendAccumTransformInterpolator, _refCount) == 0x08, "NiBlendAccumTransformInterpolator layout");
static_assert(offsetof(NiBlendAccumTransformInterpolator, unk0C) == 0x0C, "NiBlendAccumTransformInterpolator layout");
static_assert(offsetof(NiBlendAccumTransformInterpolator, lastTime) == 0x10, "NiBlendAccumTransformInterpolator layout");
static_assert(offsetof(NiBlendAccumTransformInterpolator, pad14) == 0x14, "NiBlendAccumTransformInterpolator layout");
static_assert(offsetof(NiBlendAccumTransformInterpolator, flags) == 0x18, "NiBlendAccumTransformInterpolator layout");
static_assert(offsetof(NiBlendAccumTransformInterpolator, arraySize) == 0x19, "NiBlendAccumTransformInterpolator layout");
static_assert(offsetof(NiBlendAccumTransformInterpolator, interpCount) == 0x1A, "NiBlendAccumTransformInterpolator layout");
static_assert(offsetof(NiBlendAccumTransformInterpolator, singleIdx) == 0x1B, "NiBlendAccumTransformInterpolator layout");
static_assert(offsetof(NiBlendAccumTransformInterpolator, highPriority) == 0x1C, "NiBlendAccumTransformInterpolator layout");
static_assert(offsetof(NiBlendAccumTransformInterpolator, nextHighPriority) == 0x1D, "NiBlendAccumTransformInterpolator layout");
static_assert(offsetof(NiBlendAccumTransformInterpolator, interpArray) == 0x20, "NiBlendAccumTransformInterpolator layout");
static_assert(offsetof(NiBlendAccumTransformInterpolator, singleInterpolator) == 0x28, "NiBlendAccumTransformInterpolator layout");
static_assert(offsetof(NiBlendAccumTransformInterpolator, weightThreshold) == 0x30, "NiBlendAccumTransformInterpolator layout");
static_assert(offsetof(NiBlendAccumTransformInterpolator, singleTime) == 0x34, "NiBlendAccumTransformInterpolator layout");
static_assert(offsetof(NiBlendAccumTransformInterpolator, highSumOfWeights) == 0x38, "NiBlendAccumTransformInterpolator layout");
static_assert(offsetof(NiBlendAccumTransformInterpolator, nextHighSumOfWeights) == 0x3C, "NiBlendAccumTransformInterpolator layout");
static_assert(offsetof(NiBlendAccumTransformInterpolator, highEaseSpinner) == 0x40, "NiBlendAccumTransformInterpolator layout");
static_assert(offsetof(NiBlendAccumTransformInterpolator, accumulatedTransformValueTranslateX) == 0x48, "NiBlendAccumTransformInterpolator layout");
static_assert(offsetof(NiBlendAccumTransformInterpolator, accumulatedTransformValueTranslateY) == 0x4C, "NiBlendAccumTransformInterpolator layout");
static_assert(offsetof(NiBlendAccumTransformInterpolator, accumulatedTransformValueTranslateZ) == 0x50, "NiBlendAccumTransformInterpolator layout");
static_assert(offsetof(NiBlendAccumTransformInterpolator, accumulatedTransformValueRotateW) == 0x54, "NiBlendAccumTransformInterpolator layout");
static_assert(offsetof(NiBlendAccumTransformInterpolator, accumulatedTransformValueRotateX) == 0x58, "NiBlendAccumTransformInterpolator layout");
static_assert(offsetof(NiBlendAccumTransformInterpolator, accumulatedTransformValueRotateY) == 0x5C, "NiBlendAccumTransformInterpolator layout");
static_assert(offsetof(NiBlendAccumTransformInterpolator, accumulatedTransformValueRotateZ) == 0x60, "NiBlendAccumTransformInterpolator layout");
static_assert(offsetof(NiBlendAccumTransformInterpolator, accumulatedTransformValueScale) == 0x64, "NiBlendAccumTransformInterpolator layout");
static_assert(offsetof(NiBlendAccumTransformInterpolator, accumArray) == 0x68, "NiBlendAccumTransformInterpolator layout");
static_assert(offsetof(NiBlendAccumTransformInterpolator, reset) == 0x70, "NiBlendAccumTransformInterpolator layout");
