// NiBlendQuaternionInterpolator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiBlendQuaternionInterpolator/NiBlendQuaternionInterpolator.cpp, src/netimmerse/NiAnimation/NiBlendQuaternionInterpolator/NiBlendQuaternionInterpolator_p2.cpp, src/netimmerse/NiAnimation/NiBlendQuaternionInterpolator/NiBlendQuaternionInterpolator_p3.cpp;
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
struct NiBlendQuaternionInterpolator;

struct NiBlendQuaternionInterpolator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiBlendQuaternionInterpolator* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiBlendQuaternionInterpolator* self);
    /* 002 */ void* (*GetRTTI)(NiBlendQuaternionInterpolator* self);
    /* 003 */ NiNode* (*AsNode)(NiBlendQuaternionInterpolator* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiBlendQuaternionInterpolator* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiBlendQuaternionInterpolator* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiBlendQuaternionInterpolator* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiBlendQuaternionInterpolator* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiBlendQuaternionInterpolator* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiBlendQuaternionInterpolator* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiBlendQuaternionInterpolator* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiBlendQuaternionInterpolator* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiBlendQuaternionInterpolator* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiBlendQuaternionInterpolator* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiBlendQuaternionInterpolator* self);
    /* 00F */ void* (*AsNiTriShape)(NiBlendQuaternionInterpolator* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiBlendQuaternionInterpolator* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiBlendQuaternionInterpolator* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiBlendQuaternionInterpolator* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiBlendQuaternionInterpolator* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiBlendQuaternionInterpolator* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiBlendQuaternionInterpolator* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiBlendQuaternionInterpolator* self);
    /* 017 */ NiObject* (*CreateClone)(NiBlendQuaternionInterpolator* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiBlendQuaternionInterpolator* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiBlendQuaternionInterpolator* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiBlendQuaternionInterpolator* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiBlendQuaternionInterpolator* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiBlendQuaternionInterpolator* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiBlendQuaternionInterpolator* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiBlendQuaternionInterpolator* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiBlendQuaternionInterpolator* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiBlendQuaternionInterpolator* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiBlendQuaternionInterpolator* self);
    /* 022 */ void* (*GetGroup)(NiBlendQuaternionInterpolator* self);
    /* 023 */ void (*SetGroup)(NiBlendQuaternionInterpolator* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiBlendQuaternionInterpolator* self);
    /* 025 */ bool (*Update1)(NiBlendQuaternionInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 026 */ bool (*Update2)(NiBlendQuaternionInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 027 */ bool (*Update3)(NiBlendQuaternionInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 028 */ bool (*Update4)(NiBlendQuaternionInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 029 */ bool (*Update5)(NiBlendQuaternionInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02A */ bool (*Update6)(NiBlendQuaternionInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02B */ bool (*IsBoolValueSupported)(NiBlendQuaternionInterpolator* self);
    /* 02C */ bool (*IsFloatValueSupported)(NiBlendQuaternionInterpolator* self);
    /* 02D */ bool (*IsQuaternionValueSupported)(NiBlendQuaternionInterpolator* self);
    /* 02E */ bool (*IsPoint3ValueSupported)(NiBlendQuaternionInterpolator* self);
    /* 02F */ bool (*IsColorAValueSupported)(NiBlendQuaternionInterpolator* self);
    /* 030 */ bool (*IsTransformValueSupported)(NiBlendQuaternionInterpolator* self);
    /* 031 */ void (*Collapse)(NiBlendQuaternionInterpolator* self);
    /* 032 */ void (*GetActiveTimeRange)(NiBlendQuaternionInterpolator* self, void* beginKeyTime, void* endKeyTime);
    /* 033 */ void (*GuaranteeTimeRange)(NiBlendQuaternionInterpolator* self, float startTime, float endTime);
    /* 034 */ NiInterpolator* (*GetSequenceInterpolator)(NiBlendQuaternionInterpolator* self, float startTime, float endTime);
    /* 035 */ bool (*ResolveDependencies)(NiBlendQuaternionInterpolator* self, void* palette);
    /* 036 */ bool (*SetUpDependencies)(NiBlendQuaternionInterpolator* self);
    /* 037 */ bool (*AlwaysUpdate)(NiBlendQuaternionInterpolator* self);
    /* 038 */ NiBoolInterpolator* (*AsNiBoolInterpolator)(NiBlendQuaternionInterpolator* self);
    /* 039 */ void* AddInterpInfo;  // src: FNV_XBOX_PDB
    /* 03A */ void* RemoveInterpInfo;  // src: FNV_XBOX_PDB
    /* 03B */ void* InterpolatorIsCorrectType;  // src: FO4_PDB
    /* 03C */ void* ReallocateArrays;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(NiBlendQuaternionInterpolator_vtbl) == 0x1E8, "NiBlendQuaternionInterpolator vtable");

struct NiBlendQuaternionInterpolator : public NiBlendInterpolator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiBlendQuaternionInterpolator();    // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f74de0
    virtual SKD_METHOD NiObject* CreateClone(void* cloningProcess__p /* src: GUESS (medium) */) override; // slot 017  sub_140f74550
    virtual SKD_METHOD void LoadBinary(NiStream* context__p /* src: GUESS (low) (passed through to both callees unchanged) */) override; // slot 018  sub_140f74660
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f746a0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f746b0
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_140f746c0
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_140f74700
    virtual bool Update1(float time, NiObjectNET* interpTarget, void* value) override; // slot 025  retail: sub_140f74e20
    virtual bool Update2(float time, NiObjectNET* interpTarget, void* value) override; // slot 026  retail: sub_140f74e00
    virtual bool Update3(float time, NiObjectNET* interpTarget, void* value) override; // slot 027  retail: sub_140f74e10
    virtual bool Update4(float time, NiObjectNET* interpTarget, void* value) override; // slot 028  retail: sub_140f74870
    virtual bool Update5(float time, NiObjectNET* interpTarget, void* value) override; // slot 029  retail: sub_140f74df0
    virtual bool Update6(float time, NiObjectNET* interpTarget, void* value) override; // slot 02A  retail: sub_140f74e30
    virtual bool IsQuaternionValueSupported() override; // slot 02D  retail: sub_140f74940
    virtual void InterpolatorIsCorrectType() override;  // slot 03B  retail: sub_140f74990

    // flat union member was: const NiBlendQuaternionInterpolator_vtbl* vtbl; // classhdr: vtable access

    float quaternionValueW;                   // 48  // src: GAMEBRYO_SRC +0x48 (old: unk48)
    float quaternionValueX;                   // 4C  // src: GAMEBRYO_SRC +0x4C (old: unk4C)
    float quaternionValueY;                   // 50  // src: GAMEBRYO_SRC +0x50 (old: unk50)
    float quaternionValueZ;                   // 54  // src: GAMEBRYO_SRC +0x54 (old: unk54)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiBlendQuaternionInterpolator* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140f74da0
    SKD_METHOD NiBlendQuaternionInterpolator* Construct_140f74830(char baseFlag /* src: GUESS (low) */, float baseFloat /* src: GUESS (low) */, unsigned char baseByte /* src: GUESS (low) */); // sub_140f74830
    SKD_METHOD char Update(float evalTime /* src: GUESS (medium) */, NiObjectNET* interpTarget /* src: GUESS (medium) */, void* outValue /* src: GUESS (medium) */); // sub_140f74870
    SKD_METHOD NiBlendQuaternionInterpolator* Construct_140f74950(); // sub_140f74950
    SKD_METHOD char StoreSingleValue(float time /* src: GUESS (medium) */, void* target /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */);         // sub_140f749b0
    SKD_METHOD long long CopyMembers_140f74630(NiBlendQuaternionInterpolator* other /* src: GUESS (medium) */, void* context__p); // sub_140f74630
    static __declspec(noinline) NiBlendQuaternionInterpolator* CreateObject(); // sub_140f74770
    SKD_METHOD bool BlendValues_140f74a20(float time /* src: GUESS (high) */, NiObjectNET* target /* src: GUESS (high) */, void* value__p); // sub_140f74a20
    static __declspec(noinline) NiBlendQuaternionInterpolator* CreateObject_140f74ce0(); // sub_140f74ce0
};

static_assert(sizeof(NiBlendQuaternionInterpolator) == 0x58, "NiBlendQuaternionInterpolator layout");
static_assert(offsetof(NiBlendQuaternionInterpolator, _refCount) == 0x08, "NiBlendQuaternionInterpolator layout");
static_assert(offsetof(NiBlendQuaternionInterpolator, unk0C) == 0x0C, "NiBlendQuaternionInterpolator layout");
static_assert(offsetof(NiBlendQuaternionInterpolator, lastTime) == 0x10, "NiBlendQuaternionInterpolator layout");
static_assert(offsetof(NiBlendQuaternionInterpolator, pad14) == 0x14, "NiBlendQuaternionInterpolator layout");
static_assert(offsetof(NiBlendQuaternionInterpolator, flags) == 0x18, "NiBlendQuaternionInterpolator layout");
static_assert(offsetof(NiBlendQuaternionInterpolator, arraySize) == 0x19, "NiBlendQuaternionInterpolator layout");
static_assert(offsetof(NiBlendQuaternionInterpolator, interpCount) == 0x1A, "NiBlendQuaternionInterpolator layout");
static_assert(offsetof(NiBlendQuaternionInterpolator, singleIdx) == 0x1B, "NiBlendQuaternionInterpolator layout");
static_assert(offsetof(NiBlendQuaternionInterpolator, highPriority) == 0x1C, "NiBlendQuaternionInterpolator layout");
static_assert(offsetof(NiBlendQuaternionInterpolator, nextHighPriority) == 0x1D, "NiBlendQuaternionInterpolator layout");
static_assert(offsetof(NiBlendQuaternionInterpolator, interpArray) == 0x20, "NiBlendQuaternionInterpolator layout");
static_assert(offsetof(NiBlendQuaternionInterpolator, singleInterpolator) == 0x28, "NiBlendQuaternionInterpolator layout");
static_assert(offsetof(NiBlendQuaternionInterpolator, weightThreshold) == 0x30, "NiBlendQuaternionInterpolator layout");
static_assert(offsetof(NiBlendQuaternionInterpolator, singleTime) == 0x34, "NiBlendQuaternionInterpolator layout");
static_assert(offsetof(NiBlendQuaternionInterpolator, highSumOfWeights) == 0x38, "NiBlendQuaternionInterpolator layout");
static_assert(offsetof(NiBlendQuaternionInterpolator, nextHighSumOfWeights) == 0x3C, "NiBlendQuaternionInterpolator layout");
static_assert(offsetof(NiBlendQuaternionInterpolator, highEaseSpinner) == 0x40, "NiBlendQuaternionInterpolator layout");
static_assert(offsetof(NiBlendQuaternionInterpolator, quaternionValueW) == 0x48, "NiBlendQuaternionInterpolator layout");
static_assert(offsetof(NiBlendQuaternionInterpolator, quaternionValueX) == 0x4C, "NiBlendQuaternionInterpolator layout");
static_assert(offsetof(NiBlendQuaternionInterpolator, quaternionValueY) == 0x50, "NiBlendQuaternionInterpolator layout");
static_assert(offsetof(NiBlendQuaternionInterpolator, quaternionValueZ) == 0x54, "NiBlendQuaternionInterpolator layout");
