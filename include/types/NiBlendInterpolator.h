// NiBlendInterpolator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiBlendInterpolator/NiBlendInterpolator.cpp, src/netimmerse/NiAnimation/NiBlendInterpolator/NiBlendInterpolator_p2.cpp, src/netimmerse/NiAnimation/NiBlendInterpolator/NiBlendInterpolator_p3.cpp, src/netimmerse/NiAnimation/NiBlendInterpolator/NiBlendInterpolator_p4.cpp, src/netimmerse/NiAnimation/NiBlendInterpolator/NiBlendInterpolator_p5.cpp;
// keep it in step with the class file.
// REAL BASES: NiInterpolator at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiInterpolator=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiInterpolator.h"

struct NiBlendInterpolator__InterpArrayItem;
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
struct NiKeyBasedInterpolator;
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
struct NiBlendInterpolator;

struct BSStream;  // classhdr: method type
struct NiBlendInterpolator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiBlendInterpolator* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiBlendInterpolator* self);
    /* 002 */ void* (*GetRTTI)(NiBlendInterpolator* self);
    /* 003 */ NiNode* (*AsNode)(NiBlendInterpolator* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiBlendInterpolator* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiBlendInterpolator* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiBlendInterpolator* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiBlendInterpolator* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiBlendInterpolator* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiBlendInterpolator* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiBlendInterpolator* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiBlendInterpolator* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiBlendInterpolator* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiBlendInterpolator* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiBlendInterpolator* self);
    /* 00F */ void* (*AsNiTriShape)(NiBlendInterpolator* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiBlendInterpolator* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiBlendInterpolator* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiBlendInterpolator* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiBlendInterpolator* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiBlendInterpolator* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiBlendInterpolator* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiBlendInterpolator* self);
    /* 017 */ NiObject* (*CreateClone)(NiBlendInterpolator* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiBlendInterpolator* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiBlendInterpolator* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiBlendInterpolator* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiBlendInterpolator* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiBlendInterpolator* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiBlendInterpolator* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiBlendInterpolator* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiBlendInterpolator* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiBlendInterpolator* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiBlendInterpolator* self);
    /* 022 */ void* (*GetGroup)(NiBlendInterpolator* self);
    /* 023 */ void (*SetGroup)(NiBlendInterpolator* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiBlendInterpolator* self);
    /* 025 */ bool (*Update1)(NiBlendInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 026 */ bool (*Update2)(NiBlendInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 027 */ bool (*Update3)(NiBlendInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 028 */ bool (*Update4)(NiBlendInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 029 */ bool (*Update5)(NiBlendInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02A */ bool (*Update6)(NiBlendInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02B */ bool (*IsBoolValueSupported)(NiBlendInterpolator* self);
    /* 02C */ bool (*IsFloatValueSupported)(NiBlendInterpolator* self);
    /* 02D */ bool (*IsQuaternionValueSupported)(NiBlendInterpolator* self);
    /* 02E */ bool (*IsPoint3ValueSupported)(NiBlendInterpolator* self);
    /* 02F */ bool (*IsColorAValueSupported)(NiBlendInterpolator* self);
    /* 030 */ bool (*IsTransformValueSupported)(NiBlendInterpolator* self);
    /* 031 */ void (*Collapse)(NiBlendInterpolator* self);
    /* 032 */ void (*GetActiveTimeRange)(NiBlendInterpolator* self, void* beginKeyTime, void* endKeyTime);
    /* 033 */ void (*GuaranteeTimeRange)(NiBlendInterpolator* self, float startTime, float endTime);
    /* 034 */ NiInterpolator* (*GetSequenceInterpolator)(NiBlendInterpolator* self, float startTime, float endTime);
    /* 035 */ bool (*ResolveDependencies)(NiBlendInterpolator* self, void* palette);
    /* 036 */ bool (*SetUpDependencies)(NiBlendInterpolator* self);
    /* 037 */ bool (*AlwaysUpdate)(NiBlendInterpolator* self);
    /* 038 */ NiBoolInterpolator* (*AsNiBoolInterpolator)(NiBlendInterpolator* self);
    /* 039 */ void* AddInterpInfo;  // src: FNV_XBOX_PDB
    /* 03A */ void* RemoveInterpInfo;  // src: FNV_XBOX_PDB
    /* 03B */ void* InterpolatorIsCorrectType;  // src: FO4_PDB
    /* 03C */ void* ReallocateArrays;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(NiBlendInterpolator_vtbl) == 0x1E8, "NiBlendInterpolator vtable");

struct NiBlendInterpolator : public NiInterpolator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiBlendInterpolator();              // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f5d5d0
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f5b9c0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f5bdc0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f5bdd0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f5be50
    virtual SKD_METHOD bool IsEqual(NiObject* other__p /* src: GUESS (low) second record of the same layout */) override; // slot 01C  sub_140f5c190
    virtual void ProcessClone(long long b) override;    // slot 01D  retail: sub_140f5c9f0
    virtual void Collapse() override;                   // slot 031  retail: sub_140f5c6b0
    virtual void GuaranteeTimeRange(float startTime, float endTime) override; // slot 033  retail: sub_140f5cb00
    virtual SKD_METHOD char AddInterpInfo(void* object__p /* src: GUESS (medium) */, float weight /* src: GUESS (low) */, char priority /* src: GUESS (medium) */, float value /* src: GUESS (low) */); // slot 039  sub_140f5c410
    virtual SKD_METHOD char* RemoveInterpInfo(unsigned char slotIndex /* src: GUESS (medium) */); // slot 03A  sub_140f5c550
    virtual void InterpolatorIsCorrectType();           // slot 03B  signature unknown
    virtual __declspec(noinline) char ReallocateArrays();         // slot 03C  sub_140f5cd50

    // flat union member was: const NiBlendInterpolator_vtbl* vtbl;         // classhdr: vtable access

    uint8_t flags;                            // 18  std::uint8_t  // src: FNV_XBOX_PDB +0x18 (old: unk18)
    uint8_t arraySize;                        // 19  std::uint8_t  // src: GAMEBRYO_SRC +0x19 (old: unk19)
    uint8_t interpCount;                      // 1A  std::uint8_t  // src: GAMEBRYO_SRC +0x1A (old: unk1A)
    uint8_t singleIdx;                        // 1B  std::uint8_t  // src: GAMEBRYO_SRC +0x1B (old: unk1B)
    int8_t highPriority;                      // 1C  std::int8_t  // src: GAMEBRYO_SRC +0x1C (old: unk1C)
    uint8_t nextHighPriority;                 // 1D  std::uint8_t  // src: GAMEBRYO_SRC +0x1D (old: unk1D)
    unsigned char _pad_1E[0x2];
    NiBlendInterpolator__InterpArrayItem* interpArray;  // 20  // src: GAMEBRYO_SRC +0x20 (old: unk20)  // type src: FO4_PDB
    NiKeyBasedInterpolator* singleInterpolator; // 28  (run time: NiKeyBasedInterpolator)  // src: GAMEBRYO_SRC +0x28 (old: unk28)
    float weightThreshold;                    // 30  // src: GAMEBRYO_SRC +0x30 (old: unk30)
    float singleTime;                         // 34  // src: GAMEBRYO_SRC +0x34 (old: unk34)
    uint32_t highSumOfWeights;                // 38  std::uint32_t  // src: GAMEBRYO_SRC +0x38 (old: unk38)
    uint32_t nextHighSumOfWeights;            // 3C  std::uint32_t  // src: GAMEBRYO_SRC +0x3C (old: unk3C)
    uint32_t highEaseSpinner;                 // 40  std::uint32_t  // src: GAMEBRYO_SRC +0x40 (old: unk40)
    unsigned char _pad_44[0x4];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) long long CopyMembers(char* dst__p /* src: GUESS (medium) */, char* ctx /* src: GUESS (low) */); // sub_140f5b7e0
    SKD_METHOD char UpdateInterpolatorItems(NiStream* updateArg /* src: GUESS (low) */); // sub_140f5bdd0
    SKD_METHOD void SaveBinary(char* stream);           // sub_140f5be50
    SKD_METHOD __int64 Collapse_140f5c6b0();            // sub_140f5c6b0
    SKD_METHOD void ComputeNormalizedWeights();         // sub_140f5c720
    SKD_METHOD long long PostProcessCloning(long long hashMap__p /* src: GUESS (low) */); // sub_140f5c9f0
    SKD_METHOD __int64 GuaranteeTimeRange_140f5cb00(float startTime /* src: GUESS (high) */, float endTime /* src: GUESS (high) */); // sub_140f5cb00
    SKD_METHOD long long Construct_140f5cba0(char flag /* src: GUESS (low) */, float value /* src: GUESS (low) */, unsigned char count /* src: GUESS (medium) */); // sub_140f5cba0
    SKD_METHOD NiBlendInterpolator* Construct_140f5ccf0(); // sub_140f5ccf0
    SKD_METHOD NiBlendInterpolator* ScalarDeletingDtor(unsigned int flags /* src: GUESS (high) */); // sub_140f68630
    SKD_METHOD void LoadBinary(BSStream* stream /* src: GUESS (medium) */);           // sub_140f5b9c0
    SKD_METHOD long long Destruct();                    // sub_140f5c300
    SKD_METHOD NiBlendInterpolator* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140f5d540
    SKD_METHOD uint8_t GetHighestWeightedIndex();       // sub_140f5c9a0
    SKD_METHOD void ComputeNormalizedWeightsFor2();     // sub_140f5cf10
    SKD_METHOD bool BlendValues(float time /* src: GUESS (medium) */, NiNode* target /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */); // sub_140f68010
};

static_assert(sizeof(NiBlendInterpolator) == 0x48, "NiBlendInterpolator layout");
static_assert(offsetof(NiBlendInterpolator, _refCount) == 0x08, "NiBlendInterpolator layout");
static_assert(offsetof(NiBlendInterpolator, unk0C) == 0x0C, "NiBlendInterpolator layout");
static_assert(offsetof(NiBlendInterpolator, lastTime) == 0x10, "NiBlendInterpolator layout");
static_assert(offsetof(NiBlendInterpolator, pad14) == 0x14, "NiBlendInterpolator layout");
static_assert(offsetof(NiBlendInterpolator, flags) == 0x18, "NiBlendInterpolator layout");
static_assert(offsetof(NiBlendInterpolator, arraySize) == 0x19, "NiBlendInterpolator layout");
static_assert(offsetof(NiBlendInterpolator, interpCount) == 0x1A, "NiBlendInterpolator layout");
static_assert(offsetof(NiBlendInterpolator, singleIdx) == 0x1B, "NiBlendInterpolator layout");
static_assert(offsetof(NiBlendInterpolator, highPriority) == 0x1C, "NiBlendInterpolator layout");
static_assert(offsetof(NiBlendInterpolator, nextHighPriority) == 0x1D, "NiBlendInterpolator layout");
static_assert(offsetof(NiBlendInterpolator, interpArray) == 0x20, "NiBlendInterpolator layout");
static_assert(offsetof(NiBlendInterpolator, singleInterpolator) == 0x28, "NiBlendInterpolator layout");
static_assert(offsetof(NiBlendInterpolator, weightThreshold) == 0x30, "NiBlendInterpolator layout");
static_assert(offsetof(NiBlendInterpolator, singleTime) == 0x34, "NiBlendInterpolator layout");
static_assert(offsetof(NiBlendInterpolator, highSumOfWeights) == 0x38, "NiBlendInterpolator layout");
static_assert(offsetof(NiBlendInterpolator, nextHighSumOfWeights) == 0x3C, "NiBlendInterpolator layout");
static_assert(offsetof(NiBlendInterpolator, highEaseSpinner) == 0x40, "NiBlendInterpolator layout");
