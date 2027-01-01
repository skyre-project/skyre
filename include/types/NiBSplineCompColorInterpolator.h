// NiBSplineCompColorInterpolator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiBSplineCompColorInterpolator/NiBSplineCompColorInterpolator.cpp, src/netimmerse/NiAnimation/NiBSplineCompColorInterpolator/NiBSplineCompColorInterpolator_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiBSplineColorInterpolator at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiBSplineColorInterpolator=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiBSplineColorInterpolator.h"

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
struct NiBSplineCompColorInterpolator;

struct NiBSplineCompColorInterpolator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiBSplineCompColorInterpolator* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiBSplineCompColorInterpolator* self);
    /* 002 */ void* (*GetRTTI)(NiBSplineCompColorInterpolator* self);
    /* 003 */ NiNode* (*AsNode)(NiBSplineCompColorInterpolator* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiBSplineCompColorInterpolator* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiBSplineCompColorInterpolator* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiBSplineCompColorInterpolator* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiBSplineCompColorInterpolator* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiBSplineCompColorInterpolator* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiBSplineCompColorInterpolator* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiBSplineCompColorInterpolator* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiBSplineCompColorInterpolator* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiBSplineCompColorInterpolator* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiBSplineCompColorInterpolator* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiBSplineCompColorInterpolator* self);
    /* 00F */ void* (*AsNiTriShape)(NiBSplineCompColorInterpolator* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiBSplineCompColorInterpolator* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiBSplineCompColorInterpolator* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiBSplineCompColorInterpolator* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiBSplineCompColorInterpolator* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiBSplineCompColorInterpolator* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiBSplineCompColorInterpolator* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiBSplineCompColorInterpolator* self);
    /* 017 */ NiObject* (*CreateClone)(NiBSplineCompColorInterpolator* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiBSplineCompColorInterpolator* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiBSplineCompColorInterpolator* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiBSplineCompColorInterpolator* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiBSplineCompColorInterpolator* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiBSplineCompColorInterpolator* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiBSplineCompColorInterpolator* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiBSplineCompColorInterpolator* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiBSplineCompColorInterpolator* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiBSplineCompColorInterpolator* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiBSplineCompColorInterpolator* self);
    /* 022 */ void* (*GetGroup)(NiBSplineCompColorInterpolator* self);
    /* 023 */ void (*SetGroup)(NiBSplineCompColorInterpolator* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiBSplineCompColorInterpolator* self);
    /* 025 */ bool (*Update1)(NiBSplineCompColorInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 026 */ bool (*Update2)(NiBSplineCompColorInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 027 */ bool (*Update3)(NiBSplineCompColorInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 028 */ bool (*Update4)(NiBSplineCompColorInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 029 */ bool (*Update5)(NiBSplineCompColorInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02A */ bool (*Update6)(NiBSplineCompColorInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02B */ bool (*IsBoolValueSupported)(NiBSplineCompColorInterpolator* self);
    /* 02C */ bool (*IsFloatValueSupported)(NiBSplineCompColorInterpolator* self);
    /* 02D */ bool (*IsQuaternionValueSupported)(NiBSplineCompColorInterpolator* self);
    /* 02E */ bool (*IsPoint3ValueSupported)(NiBSplineCompColorInterpolator* self);
    /* 02F */ bool (*IsColorAValueSupported)(NiBSplineCompColorInterpolator* self);
    /* 030 */ bool (*IsTransformValueSupported)(NiBSplineCompColorInterpolator* self);
    /* 031 */ void (*Collapse)(NiBSplineCompColorInterpolator* self);
    /* 032 */ void (*GetActiveTimeRange)(NiBSplineCompColorInterpolator* self, void* beginKeyTime, void* endKeyTime);
    /* 033 */ void (*GuaranteeTimeRange)(NiBSplineCompColorInterpolator* self, float startTime, float endTime);
    /* 034 */ NiInterpolator* (*GetSequenceInterpolator)(NiBSplineCompColorInterpolator* self, float startTime, float endTime);
    /* 035 */ bool (*ResolveDependencies)(NiBSplineCompColorInterpolator* self, void* palette);
    /* 036 */ bool (*SetUpDependencies)(NiBSplineCompColorInterpolator* self);
    /* 037 */ bool (*AlwaysUpdate)(NiBSplineCompColorInterpolator* self);
    /* 038 */ NiBoolInterpolator* (*AsNiBoolInterpolator)(NiBSplineCompColorInterpolator* self);
    /* 039 */ void* GetChannelCount;  // src: FO4_PDB
    /* 03A */ void* GetControlPointCount;  // src: FNV_XBOX_PDB
    /* 03B */ void* GetDimension;  // src: FO4_PDB
    /* 03C */ void* GetDegree;  // src: FO4_PDB
    /* 03D */ void* GetChannelPosed;  // src: FNV_XBOX_PDB
    /* 03E */ void* UsesCompressedControlPoints;  // src: FO4_PDB
    /* 03F */ void* GetAllocatedSize;  // src: FNV_XBOX_PDB
    /* 040 */ void* GetControlHandle;  // src: FO4_PDB
    /* 041 */ void* SetControlHandle;  // src: FO4_PDB
};
static_assert(sizeof(NiBSplineCompColorInterpolator_vtbl) == 0x210, "NiBSplineCompColorInterpolator vtable");

struct NiBSplineCompColorInterpolator : public NiBSplineColorInterpolator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiBSplineCompColorInterpolator();   // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f78b70
    virtual SKD_METHOD NiObject* CreateClone(void* cloningProcess /* src: GUESS (medium) */) override; // slot 017  sub_140f78550
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140f78680
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f786e0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f786f0
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  sub_140f78710
    virtual SKD_METHOD bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  sub_140f78770
    virtual bool Update1(float time, NiObjectNET* interpTarget, void* value) override; // slot 025  retail: sub_140f78ba0
    virtual bool Update2(float time, NiObjectNET* interpTarget, void* value) override; // slot 026  retail: sub_140f78920
    virtual bool Update3(float time, NiObjectNET* interpTarget, void* value) override; // slot 027  retail: sub_140f78b90
    virtual bool Update4(float time, NiObjectNET* interpTarget, void* value) override; // slot 028  retail: sub_140f78bb0
    virtual bool Update5(float time, NiObjectNET* interpTarget, void* value) override; // slot 029  retail: sub_140f78b80
    virtual bool Update6(float time, NiObjectNET* interpTarget, void* value) override; // slot 02A  retail: sub_140f78bc0
    virtual bool UsesCompressedControlPoints() override; // slot 03E  retail: sub_140f78a60

    // flat union member was: const NiBSplineCompColorInterpolator_vtbl* vtbl; // classhdr: vtable access

    float compactOffset;                      // 48  // src: GUESS (confidence: high) (passed with the next float as the offset for decompressing compact control points)
    float compactRange;                       // 4C  // src: GUESS (confidence: high) (passed after the offset as the range for decompressing compact control points)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool IsChannelValid(NiStream* extra /* src: GUESS (low) */); // sub_140f786f0
    SKD_METHOD NiBSplineCompColorInterpolator* Construct_140f788a0(NiObject* initArg2 /* src: GUESS (low) */, int initArg3 /* src: GUESS (low) */, NiObject* initArg4 /* src: GUESS (low) */); // sub_140f788a0
    SKD_METHOD NiBSplineCompColorInterpolator* Construct_140f788e0(void* kPoseValue /* name src: FO4_PDB */ /* src: GUESS (low) */); // sub_140f788e0
    SKD_METHOD char Update(float t /* src: GUESS (medium) */, void* unusedArg /* src: GUESS (low) */, float* outValue /* src: GUESS (medium) */); // sub_140f78920
    SKD_METHOD NiBSplineCompColorInterpolator* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140f78b30
    SKD_METHOD unsigned int CopyMembers(NiBSplineCompColorInterpolator* dst /* src: GUESS (medium) */, void* kCloning /* name src: FO4_PDB */ /* src: GUESS (low) */); // sub_140f78640
    static __declspec(noinline) NiBSplineCompColorInterpolator* CreateObject_140f787d0(); // sub_140f787d0
    static __declspec(noinline) NiBSplineCompColorInterpolator* Create(); // sub_140f78a70
};

static_assert(sizeof(NiBSplineCompColorInterpolator) == 0x50, "NiBSplineCompColorInterpolator layout");
static_assert(offsetof(NiBSplineCompColorInterpolator, _refCount) == 0x08, "NiBSplineCompColorInterpolator layout");
static_assert(offsetof(NiBSplineCompColorInterpolator, unk0C) == 0x0C, "NiBSplineCompColorInterpolator layout");
static_assert(offsetof(NiBSplineCompColorInterpolator, lastTime) == 0x10, "NiBSplineCompColorInterpolator layout");
static_assert(offsetof(NiBSplineCompColorInterpolator, pad14) == 0x14, "NiBSplineCompColorInterpolator layout");
static_assert(offsetof(NiBSplineCompColorInterpolator, startTime) == 0x18, "NiBSplineCompColorInterpolator layout");
static_assert(offsetof(NiBSplineCompColorInterpolator, endTime) == 0x1C, "NiBSplineCompColorInterpolator layout");
static_assert(offsetof(NiBSplineCompColorInterpolator, splineData) == 0x20, "NiBSplineCompColorInterpolator layout");
static_assert(offsetof(NiBSplineCompColorInterpolator, basisData) == 0x28, "NiBSplineCompColorInterpolator layout");
static_assert(offsetof(NiBSplineCompColorInterpolator, colorAValueR) == 0x30, "NiBSplineCompColorInterpolator layout");
static_assert(offsetof(NiBSplineCompColorInterpolator, colorAValueG) == 0x34, "NiBSplineCompColorInterpolator layout");
static_assert(offsetof(NiBSplineCompColorInterpolator, colorAValueB) == 0x38, "NiBSplineCompColorInterpolator layout");
static_assert(offsetof(NiBSplineCompColorInterpolator, colorAValueA) == 0x3C, "NiBSplineCompColorInterpolator layout");
static_assert(offsetof(NiBSplineCompColorInterpolator, colorACPHandle) == 0x40, "NiBSplineCompColorInterpolator layout");
static_assert(offsetof(NiBSplineCompColorInterpolator, compactOffset) == 0x48, "NiBSplineCompColorInterpolator layout");
static_assert(offsetof(NiBSplineCompColorInterpolator, compactRange) == 0x4C, "NiBSplineCompColorInterpolator layout");
