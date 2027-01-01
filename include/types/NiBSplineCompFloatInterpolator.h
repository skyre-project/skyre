// NiBSplineCompFloatInterpolator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiBSplineCompFloatInterpolator/NiBSplineCompFloatInterpolator.cpp, src/netimmerse/NiAnimation/NiBSplineCompFloatInterpolator/NiBSplineCompFloatInterpolator_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiBSplineFloatInterpolator at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiBSplineFloatInterpolator=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiBSplineFloatInterpolator.h"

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
struct NiBSplineCompFloatInterpolator;

struct NiBSplineCompFloatInterpolator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiBSplineCompFloatInterpolator* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiBSplineCompFloatInterpolator* self);
    /* 002 */ void* (*GetRTTI)(NiBSplineCompFloatInterpolator* self);
    /* 003 */ NiNode* (*AsNode)(NiBSplineCompFloatInterpolator* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiBSplineCompFloatInterpolator* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiBSplineCompFloatInterpolator* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiBSplineCompFloatInterpolator* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiBSplineCompFloatInterpolator* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiBSplineCompFloatInterpolator* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiBSplineCompFloatInterpolator* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiBSplineCompFloatInterpolator* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiBSplineCompFloatInterpolator* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiBSplineCompFloatInterpolator* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiBSplineCompFloatInterpolator* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiBSplineCompFloatInterpolator* self);
    /* 00F */ void* (*AsNiTriShape)(NiBSplineCompFloatInterpolator* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiBSplineCompFloatInterpolator* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiBSplineCompFloatInterpolator* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiBSplineCompFloatInterpolator* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiBSplineCompFloatInterpolator* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiBSplineCompFloatInterpolator* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiBSplineCompFloatInterpolator* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiBSplineCompFloatInterpolator* self);
    /* 017 */ NiObject* (*CreateClone)(NiBSplineCompFloatInterpolator* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiBSplineCompFloatInterpolator* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiBSplineCompFloatInterpolator* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiBSplineCompFloatInterpolator* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiBSplineCompFloatInterpolator* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiBSplineCompFloatInterpolator* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiBSplineCompFloatInterpolator* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiBSplineCompFloatInterpolator* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiBSplineCompFloatInterpolator* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiBSplineCompFloatInterpolator* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiBSplineCompFloatInterpolator* self);
    /* 022 */ void* (*GetGroup)(NiBSplineCompFloatInterpolator* self);
    /* 023 */ void (*SetGroup)(NiBSplineCompFloatInterpolator* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiBSplineCompFloatInterpolator* self);
    /* 025 */ bool (*Update1)(NiBSplineCompFloatInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 026 */ bool (*Update2)(NiBSplineCompFloatInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 027 */ bool (*Update3)(NiBSplineCompFloatInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 028 */ bool (*Update4)(NiBSplineCompFloatInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 029 */ bool (*Update5)(NiBSplineCompFloatInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02A */ bool (*Update6)(NiBSplineCompFloatInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02B */ bool (*IsBoolValueSupported)(NiBSplineCompFloatInterpolator* self);
    /* 02C */ bool (*IsFloatValueSupported)(NiBSplineCompFloatInterpolator* self);
    /* 02D */ bool (*IsQuaternionValueSupported)(NiBSplineCompFloatInterpolator* self);
    /* 02E */ bool (*IsPoint3ValueSupported)(NiBSplineCompFloatInterpolator* self);
    /* 02F */ bool (*IsColorAValueSupported)(NiBSplineCompFloatInterpolator* self);
    /* 030 */ bool (*IsTransformValueSupported)(NiBSplineCompFloatInterpolator* self);
    /* 031 */ void (*Collapse)(NiBSplineCompFloatInterpolator* self);
    /* 032 */ void (*GetActiveTimeRange)(NiBSplineCompFloatInterpolator* self, void* beginKeyTime, void* endKeyTime);
    /* 033 */ void (*GuaranteeTimeRange)(NiBSplineCompFloatInterpolator* self, float startTime, float endTime);
    /* 034 */ NiInterpolator* (*GetSequenceInterpolator)(NiBSplineCompFloatInterpolator* self, float startTime, float endTime);
    /* 035 */ bool (*ResolveDependencies)(NiBSplineCompFloatInterpolator* self, void* palette);
    /* 036 */ bool (*SetUpDependencies)(NiBSplineCompFloatInterpolator* self);
    /* 037 */ bool (*AlwaysUpdate)(NiBSplineCompFloatInterpolator* self);
    /* 038 */ NiBoolInterpolator* (*AsNiBoolInterpolator)(NiBSplineCompFloatInterpolator* self);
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
static_assert(sizeof(NiBSplineCompFloatInterpolator_vtbl) == 0x210, "NiBSplineCompFloatInterpolator vtable");

struct NiBSplineCompFloatInterpolator : public NiBSplineFloatInterpolator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiBSplineCompFloatInterpolator();   // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f791e0
    virtual SKD_METHOD NiObject* CreateClone(void* kCloning /* name src: FO4_PDB */) override; // slot 017  sub_140f78bd0
    virtual void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  retail: sub_140f78d00
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f78d60
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f78d70
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_140f78d90
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_140f78df0
    virtual bool Update1(float time, NiObjectNET* interpTarget, void* value) override; // slot 025  retail: sub_140f79210
    virtual bool Update2(float time, NiObjectNET* interpTarget, void* value) override; // slot 026  retail: sub_140f791f0
    virtual bool Update3(float time, NiObjectNET* interpTarget, void* value) override; // slot 027  retail: sub_140f79200
    virtual bool Update4(float time, NiObjectNET* interpTarget, void* value) override; // slot 028  retail: sub_140f79220
    virtual bool Update5(float time, NiObjectNET* interpTarget, void* value) override; // slot 029  retail: sub_140f78fa0
    virtual bool Update6(float time, NiObjectNET* interpTarget, void* value) override; // slot 02A  retail: sub_140f79230
    virtual bool UsesCompressedControlPoints() override; // slot 03E  retail: sub_140f790d0

    // flat union member was: const NiBSplineCompFloatInterpolator_vtbl* vtbl; // classhdr: vtable access

    float compactOffset;                      // 38  // src: GUESS (confidence: high) (passed with the next float as the offset for decompressing compact control points)
    float compactRange;                       // 3C  // src: GUESS (confidence: high) (passed after the offset as the range for decompressing compact control points)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void LoadBinary_140f78d00(NiStream* stream /* src: GUESS (medium) */); // sub_140f78d00
    SKD_METHOD bool ResolveSplineChannel(NiStream* value /* src: GUESS (low) (forwarded unchanged to sub_140f7a500) */); // sub_140f78d70
    SKD_METHOD NiBSplineCompFloatInterpolator* Construct_140f78f20(NiObject* pkData /* name src: FO4_PDB */, int kFloatCPHandle /* name src: FO4_PDB */, NiObject* pkBasisData /* name src: FO4_PDB */); // sub_140f78f20
    SKD_METHOD NiBSplineCompFloatInterpolator* Construct_140f78f60(float baseArg /* src: GUESS (low) */); // sub_140f78f60
    SKD_METHOD bool Update(float time /* src: GUESS (high) */, void* unkArg3 /* src: GUESS (low) */, int* outValue /* src: GUESS (medium) */); // sub_140f78fa0
    SKD_METHOD NiBSplineCompFloatInterpolator* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140f791a0
    SKD_METHOD unsigned int CopyMembers(NiBSplineCompFloatInterpolator* pkDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */); // sub_140f78cc0
    static __declspec(noinline) NiBSplineCompFloatInterpolator* CreateObject(); // sub_140f78e50
    static __declspec(noinline) unsigned int* Create();           // sub_140f790e0
};

static_assert(sizeof(NiBSplineCompFloatInterpolator) == 0x40, "NiBSplineCompFloatInterpolator layout");
static_assert(offsetof(NiBSplineCompFloatInterpolator, _refCount) == 0x08, "NiBSplineCompFloatInterpolator layout");
static_assert(offsetof(NiBSplineCompFloatInterpolator, unk0C) == 0x0C, "NiBSplineCompFloatInterpolator layout");
static_assert(offsetof(NiBSplineCompFloatInterpolator, lastTime) == 0x10, "NiBSplineCompFloatInterpolator layout");
static_assert(offsetof(NiBSplineCompFloatInterpolator, pad14) == 0x14, "NiBSplineCompFloatInterpolator layout");
static_assert(offsetof(NiBSplineCompFloatInterpolator, startTime) == 0x18, "NiBSplineCompFloatInterpolator layout");
static_assert(offsetof(NiBSplineCompFloatInterpolator, endTime) == 0x1C, "NiBSplineCompFloatInterpolator layout");
static_assert(offsetof(NiBSplineCompFloatInterpolator, splineData) == 0x20, "NiBSplineCompFloatInterpolator layout");
static_assert(offsetof(NiBSplineCompFloatInterpolator, basisData) == 0x28, "NiBSplineCompFloatInterpolator layout");
static_assert(offsetof(NiBSplineCompFloatInterpolator, floatValue) == 0x30, "NiBSplineCompFloatInterpolator layout");
static_assert(offsetof(NiBSplineCompFloatInterpolator, floatCPHandle) == 0x34, "NiBSplineCompFloatInterpolator layout");
static_assert(offsetof(NiBSplineCompFloatInterpolator, compactOffset) == 0x38, "NiBSplineCompFloatInterpolator layout");
static_assert(offsetof(NiBSplineCompFloatInterpolator, compactRange) == 0x3C, "NiBSplineCompFloatInterpolator layout");
