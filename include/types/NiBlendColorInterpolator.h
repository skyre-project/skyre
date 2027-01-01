// NiBlendColorInterpolator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiBlendColorInterpolator/NiBlendColorInterpolator.cpp, src/netimmerse/NiAnimation/NiBlendColorInterpolator/NiBlendColorInterpolator_p2.cpp, src/netimmerse/NiAnimation/NiBlendColorInterpolator/NiBlendColorInterpolator_p3.cpp;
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
struct NiBlendColorInterpolator;

struct NiBlendColorInterpolator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiBlendColorInterpolator* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiBlendColorInterpolator* self);
    /* 002 */ void* (*GetRTTI)(NiBlendColorInterpolator* self);
    /* 003 */ NiNode* (*AsNode)(NiBlendColorInterpolator* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiBlendColorInterpolator* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiBlendColorInterpolator* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiBlendColorInterpolator* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiBlendColorInterpolator* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiBlendColorInterpolator* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiBlendColorInterpolator* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiBlendColorInterpolator* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiBlendColorInterpolator* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiBlendColorInterpolator* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiBlendColorInterpolator* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiBlendColorInterpolator* self);
    /* 00F */ void* (*AsNiTriShape)(NiBlendColorInterpolator* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiBlendColorInterpolator* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiBlendColorInterpolator* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiBlendColorInterpolator* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiBlendColorInterpolator* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiBlendColorInterpolator* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiBlendColorInterpolator* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiBlendColorInterpolator* self);
    /* 017 */ NiObject* (*CreateClone)(NiBlendColorInterpolator* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiBlendColorInterpolator* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiBlendColorInterpolator* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiBlendColorInterpolator* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiBlendColorInterpolator* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiBlendColorInterpolator* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiBlendColorInterpolator* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiBlendColorInterpolator* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiBlendColorInterpolator* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiBlendColorInterpolator* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiBlendColorInterpolator* self);
    /* 022 */ void* (*GetGroup)(NiBlendColorInterpolator* self);
    /* 023 */ void (*SetGroup)(NiBlendColorInterpolator* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiBlendColorInterpolator* self);
    /* 025 */ bool (*Update1)(NiBlendColorInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 026 */ bool (*Update2)(NiBlendColorInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 027 */ bool (*Update3)(NiBlendColorInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 028 */ bool (*Update4)(NiBlendColorInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 029 */ bool (*Update5)(NiBlendColorInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02A */ bool (*Update6)(NiBlendColorInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02B */ bool (*IsBoolValueSupported)(NiBlendColorInterpolator* self);
    /* 02C */ bool (*IsFloatValueSupported)(NiBlendColorInterpolator* self);
    /* 02D */ bool (*IsQuaternionValueSupported)(NiBlendColorInterpolator* self);
    /* 02E */ bool (*IsPoint3ValueSupported)(NiBlendColorInterpolator* self);
    /* 02F */ bool (*IsColorAValueSupported)(NiBlendColorInterpolator* self);
    /* 030 */ bool (*IsTransformValueSupported)(NiBlendColorInterpolator* self);
    /* 031 */ void (*Collapse)(NiBlendColorInterpolator* self);
    /* 032 */ void (*GetActiveTimeRange)(NiBlendColorInterpolator* self, void* beginKeyTime, void* endKeyTime);
    /* 033 */ void (*GuaranteeTimeRange)(NiBlendColorInterpolator* self, float startTime, float endTime);
    /* 034 */ NiInterpolator* (*GetSequenceInterpolator)(NiBlendColorInterpolator* self, float startTime, float endTime);
    /* 035 */ bool (*ResolveDependencies)(NiBlendColorInterpolator* self, void* palette);
    /* 036 */ bool (*SetUpDependencies)(NiBlendColorInterpolator* self);
    /* 037 */ bool (*AlwaysUpdate)(NiBlendColorInterpolator* self);
    /* 038 */ NiBoolInterpolator* (*AsNiBoolInterpolator)(NiBlendColorInterpolator* self);
    /* 039 */ void* AddInterpInfo;  // src: FNV_XBOX_PDB
    /* 03A */ void* RemoveInterpInfo;  // src: FNV_XBOX_PDB
    /* 03B */ void* InterpolatorIsCorrectType;  // src: FO4_PDB
    /* 03C */ void* ReallocateArrays;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(NiBlendColorInterpolator_vtbl) == 0x1E8, "NiBlendColorInterpolator vtable");

struct NiBlendColorInterpolator : public NiBlendInterpolator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiBlendColorInterpolator();         // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f739a0
    virtual SKD_METHOD NiObject* CreateClone(void* cloningProcess__p /* src: GUESS (medium) */) override; // slot 017  sub_140f731b0
    virtual SKD_METHOD void LoadBinary(NiStream* context__p /* src: GUESS (low) */) override; // slot 018  sub_140f732e0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f73360
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f73370
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (medium) (SaveBinary slot 01B takes NiStream*) */) override; // slot 01B  sub_140f73380
    virtual SKD_METHOD bool IsEqual(NiObject* rhs__p /* src: GUESS (low) */) override; // slot 01C  sub_140f733c0
    virtual bool Update1(float time, NiObjectNET* interpTarget, void* value) override; // slot 025  retail: sub_140f739d0
    virtual bool Update2(float time, NiObjectNET* interpTarget, void* value) override; // slot 026  retail: sub_140f73530
    virtual bool Update3(float time, NiObjectNET* interpTarget, void* value) override; // slot 027  retail: sub_140f739c0
    virtual bool Update4(float time, NiObjectNET* interpTarget, void* value) override; // slot 028  retail: sub_140f739e0
    virtual bool Update5(float time, NiObjectNET* interpTarget, void* value) override; // slot 029  retail: sub_140f739b0
    virtual bool Update6(float time, NiObjectNET* interpTarget, void* value) override; // slot 02A  retail: sub_140f739f0
    virtual bool IsColorAValueSupported() override;     // slot 02F  retail: sub_140f735f0
    virtual void InterpolatorIsCorrectType() override;  // slot 03B  retail: sub_140f73640

    // flat union member was: const NiBlendColorInterpolator_vtbl* vtbl;    // classhdr: vtable access

    float colorValueR;                        // 48  // src: GAMEBRYO_SRC +0x48 (old: unk48)
    float colorValueG;                        // 4C  // src: GAMEBRYO_SRC +0x4C (old: unk4C)
    float colorValueB;                        // 50  // src: GAMEBRYO_SRC +0x50 (old: unk50)
    float colorValueA;                        // 54  // src: GAMEBRYO_SRC +0x54 (old: unk54)
    uint8_t validValue;                       // 58  std::uint8_t  // src: GAMEBRYO_SRC +0x58 (old: unk58)
    unsigned char _pad_59[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiBlendColorInterpolator* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140f73960
    SKD_METHOD char* Construct_140f734f0(char param2 /* src: GUESS (low) */, float param3 /* src: GUESS (low) */, unsigned char param4 /* src: GUESS (low) */); // sub_140f734f0
    SKD_METHOD char Update(float time /* src: GUESS (medium) */, NiObjectNET* interpTarget /* src: GUESS (medium) */, void* outVec /* src: GUESS (medium) */); // sub_140f73530
    SKD_METHOD NiBlendColorInterpolator* Construct_140f73600(); // sub_140f73600
    SKD_METHOD char StoreSingleValue(float time /* src: GUESS (high) */, NiObjectNET* interpTarget /* src: GUESS (medium) */, void* out__p);           // sub_140f73660
    SKD_METHOD char BlendValues(float time /* src: GUESS (medium) */, NiObjectNET* extraArg /* src: GUESS (low) */, void* out__p);         // sub_140f736e0
    SKD_METHOD unsigned long long CopyMembers_140f732a0(NiBlendColorInterpolator* dst /* src: GUESS (high) */, void* extra__p); // sub_140f732a0
    static __declspec(noinline) NiBlendColorInterpolator* CreateObject(); // sub_140f73430
    static SKD_METHOD NiBlendColorInterpolator* Create(); // sub_140f738a0
};

static_assert(sizeof(NiBlendColorInterpolator) == 0x60, "NiBlendColorInterpolator layout");
static_assert(offsetof(NiBlendColorInterpolator, _refCount) == 0x08, "NiBlendColorInterpolator layout");
static_assert(offsetof(NiBlendColorInterpolator, unk0C) == 0x0C, "NiBlendColorInterpolator layout");
static_assert(offsetof(NiBlendColorInterpolator, lastTime) == 0x10, "NiBlendColorInterpolator layout");
static_assert(offsetof(NiBlendColorInterpolator, pad14) == 0x14, "NiBlendColorInterpolator layout");
static_assert(offsetof(NiBlendColorInterpolator, flags) == 0x18, "NiBlendColorInterpolator layout");
static_assert(offsetof(NiBlendColorInterpolator, arraySize) == 0x19, "NiBlendColorInterpolator layout");
static_assert(offsetof(NiBlendColorInterpolator, interpCount) == 0x1A, "NiBlendColorInterpolator layout");
static_assert(offsetof(NiBlendColorInterpolator, singleIdx) == 0x1B, "NiBlendColorInterpolator layout");
static_assert(offsetof(NiBlendColorInterpolator, highPriority) == 0x1C, "NiBlendColorInterpolator layout");
static_assert(offsetof(NiBlendColorInterpolator, nextHighPriority) == 0x1D, "NiBlendColorInterpolator layout");
static_assert(offsetof(NiBlendColorInterpolator, interpArray) == 0x20, "NiBlendColorInterpolator layout");
static_assert(offsetof(NiBlendColorInterpolator, singleInterpolator) == 0x28, "NiBlendColorInterpolator layout");
static_assert(offsetof(NiBlendColorInterpolator, weightThreshold) == 0x30, "NiBlendColorInterpolator layout");
static_assert(offsetof(NiBlendColorInterpolator, singleTime) == 0x34, "NiBlendColorInterpolator layout");
static_assert(offsetof(NiBlendColorInterpolator, highSumOfWeights) == 0x38, "NiBlendColorInterpolator layout");
static_assert(offsetof(NiBlendColorInterpolator, nextHighSumOfWeights) == 0x3C, "NiBlendColorInterpolator layout");
static_assert(offsetof(NiBlendColorInterpolator, highEaseSpinner) == 0x40, "NiBlendColorInterpolator layout");
static_assert(offsetof(NiBlendColorInterpolator, colorValueR) == 0x48, "NiBlendColorInterpolator layout");
static_assert(offsetof(NiBlendColorInterpolator, colorValueG) == 0x4C, "NiBlendColorInterpolator layout");
static_assert(offsetof(NiBlendColorInterpolator, colorValueB) == 0x50, "NiBlendColorInterpolator layout");
static_assert(offsetof(NiBlendColorInterpolator, colorValueA) == 0x54, "NiBlendColorInterpolator layout");
static_assert(offsetof(NiBlendColorInterpolator, validValue) == 0x58, "NiBlendColorInterpolator layout");
