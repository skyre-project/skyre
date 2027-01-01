// NiBSplineFloatInterpolator -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiBSplineFloatInterpolator/NiBSplineFloatInterpolator.cpp, src/netimmerse/NiAnimation/NiBSplineFloatInterpolator/NiBSplineFloatInterpolator_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiBSplineInterpolator at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiBSplineInterpolator=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiBSplineInterpolator.h"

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
struct NiBSplineFloatInterpolator;

struct NiBSplineFloatInterpolator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiBSplineFloatInterpolator* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiBSplineFloatInterpolator* self);
    /* 002 */ void* (*GetRTTI)(NiBSplineFloatInterpolator* self);
    /* 003 */ NiNode* (*AsNode)(NiBSplineFloatInterpolator* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiBSplineFloatInterpolator* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiBSplineFloatInterpolator* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiBSplineFloatInterpolator* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiBSplineFloatInterpolator* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiBSplineFloatInterpolator* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiBSplineFloatInterpolator* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiBSplineFloatInterpolator* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiBSplineFloatInterpolator* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiBSplineFloatInterpolator* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiBSplineFloatInterpolator* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiBSplineFloatInterpolator* self);
    /* 00F */ void* (*AsNiTriShape)(NiBSplineFloatInterpolator* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiBSplineFloatInterpolator* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiBSplineFloatInterpolator* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiBSplineFloatInterpolator* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiBSplineFloatInterpolator* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiBSplineFloatInterpolator* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiBSplineFloatInterpolator* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiBSplineFloatInterpolator* self);
    /* 017 */ NiObject* (*CreateClone)(NiBSplineFloatInterpolator* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiBSplineFloatInterpolator* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiBSplineFloatInterpolator* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiBSplineFloatInterpolator* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiBSplineFloatInterpolator* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiBSplineFloatInterpolator* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiBSplineFloatInterpolator* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiBSplineFloatInterpolator* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiBSplineFloatInterpolator* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiBSplineFloatInterpolator* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiBSplineFloatInterpolator* self);
    /* 022 */ void* (*GetGroup)(NiBSplineFloatInterpolator* self);
    /* 023 */ void (*SetGroup)(NiBSplineFloatInterpolator* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiBSplineFloatInterpolator* self);
    /* 025 */ bool (*Update1)(NiBSplineFloatInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 026 */ bool (*Update2)(NiBSplineFloatInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 027 */ bool (*Update3)(NiBSplineFloatInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 028 */ bool (*Update4)(NiBSplineFloatInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 029 */ bool (*Update5)(NiBSplineFloatInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02A */ bool (*Update6)(NiBSplineFloatInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02B */ bool (*IsBoolValueSupported)(NiBSplineFloatInterpolator* self);
    /* 02C */ bool (*IsFloatValueSupported)(NiBSplineFloatInterpolator* self);
    /* 02D */ bool (*IsQuaternionValueSupported)(NiBSplineFloatInterpolator* self);
    /* 02E */ bool (*IsPoint3ValueSupported)(NiBSplineFloatInterpolator* self);
    /* 02F */ bool (*IsColorAValueSupported)(NiBSplineFloatInterpolator* self);
    /* 030 */ bool (*IsTransformValueSupported)(NiBSplineFloatInterpolator* self);
    /* 031 */ void (*Collapse)(NiBSplineFloatInterpolator* self);
    /* 032 */ void (*GetActiveTimeRange)(NiBSplineFloatInterpolator* self, void* beginKeyTime, void* endKeyTime);
    /* 033 */ void (*GuaranteeTimeRange)(NiBSplineFloatInterpolator* self, float startTime, float endTime);
    /* 034 */ NiInterpolator* (*GetSequenceInterpolator)(NiBSplineFloatInterpolator* self, float startTime, float endTime);
    /* 035 */ bool (*ResolveDependencies)(NiBSplineFloatInterpolator* self, void* palette);
    /* 036 */ bool (*SetUpDependencies)(NiBSplineFloatInterpolator* self);
    /* 037 */ bool (*AlwaysUpdate)(NiBSplineFloatInterpolator* self);
    /* 038 */ NiBoolInterpolator* (*AsNiBoolInterpolator)(NiBSplineFloatInterpolator* self);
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
static_assert(sizeof(NiBSplineFloatInterpolator_vtbl) == 0x210, "NiBSplineFloatInterpolator vtable");

struct NiBSplineFloatInterpolator : public NiBSplineInterpolator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiBSplineFloatInterpolator();       // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f7a9f0
    virtual SKD_METHOD NiObject* CreateClone(void* kCloning /* name src: FO4_PDB */) override; // slot 017  sub_140f7a330
    virtual void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  retail: sub_140f7a460
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f7a4f0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f7a500
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_140f7a520
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_140f7a5b0
    virtual bool Update1(float time, NiObjectNET* interpTarget, void* value) override; // slot 025  retail: sub_140f7aa20
    virtual bool Update2(float time, NiObjectNET* interpTarget, void* value) override; // slot 026  retail: sub_140f7aa00
    virtual bool Update3(float time, NiObjectNET* interpTarget, void* value) override; // slot 027  retail: sub_140f7aa10
    virtual bool Update4(float time, NiObjectNET* interpTarget, void* value) override; // slot 028  retail: sub_140f7aa30
    virtual bool Update5(float time, NiObjectNET* interpTarget, void* value) override; // slot 029  retail: sub_140f7a750
    virtual bool Update6(float time, NiObjectNET* interpTarget, void* value) override; // slot 02A  retail: sub_140f7aa40
    virtual bool IsFloatValueSupported() override;      // slot 02C  retail: sub_140f7a7f0
    virtual uint16_t GetChannelCount() override;        // slot 039  retail: sub_140f7a840
    virtual void GetDimension() override;               // slot 03B  retail: sub_140f7a850
    virtual void GetDegree() override;                  // slot 03C  retail: sub_140f7a870
    virtual void GetChannelPosed() override;            // slot 03D  retail: sub_140f7a890
    virtual uint32_t GetControlHandle(uint16_t a2) override; // slot 040  retail: sub_140f7a8c0
    virtual void SetControlHandle() override;           // slot 041  retail: sub_140f7a8e0

    // flat union member was: const NiBSplineFloatInterpolator_vtbl* vtbl;  // classhdr: vtable access

    void* splineData;                         // 20  // src: GUESS (confidence: high) (passed as the NiBSplineData to the value evaluation in Update)
    uint64_t basisData;                       // 28  std::uint64_t  // src: GUESS (confidence: high) (passed to GetValueDegree3, which builds the degree 3 basis from it)
    float floatValue;                         // 30  // src: FNV_XBOX_PDB
    uint32_t floatCPHandle;                   // 34  std::uint32_t  // src: FNV_XBOX_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SaveBinary_140f7a460(NiStream* stream /* src: GUESS (medium) */); // sub_140f7a460
    SKD_METHOD bool RegisterStreamables_140f7a500(NiStream* context /* src: GUESS (low) */); // sub_140f7a500
    SKD_METHOD NiBSplineFloatInterpolator* Construct_140f7a6c0(NiObject* pkData /* name src: FO4_PDB */, int kFloatCPHandle /* name src: FO4_PDB */, NiObject* pkBasisData /* name src: FO4_PDB */); // sub_140f7a6c0
    SKD_METHOD NiBSplineFloatInterpolator* Construct_140f7a700(float kPoseValue /* name src: FO4_PDB */); // sub_140f7a700
    SKD_METHOD bool Update(float x /* src: GUESS (medium) */, void* a3, unsigned* outBits /* src: GUESS (medium) */);           // sub_140f7a750
    SKD_METHOD bool GetChannelPosed(short channelIndex /* src: GUESS (medium) */);           // sub_140f7a890
    SKD_METHOD NiBSplineFloatInterpolator* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140f7a9b0
    SKD_METHOD unsigned int CopyMembers(NiBSplineFloatInterpolator* pkDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */); // sub_140f7a420
    SKD_METHOD unsigned int GetDegree_140f7a870(unsigned short channel); // sub_140f7a870
    static SKD_METHOD void* Create();                   // sub_140f7a8f0
};

static_assert(sizeof(NiBSplineFloatInterpolator) == 0x38, "NiBSplineFloatInterpolator layout");
static_assert(offsetof(NiBSplineFloatInterpolator, _refCount) == 0x08, "NiBSplineFloatInterpolator layout");
static_assert(offsetof(NiBSplineFloatInterpolator, unk0C) == 0x0C, "NiBSplineFloatInterpolator layout");
static_assert(offsetof(NiBSplineFloatInterpolator, lastTime) == 0x10, "NiBSplineFloatInterpolator layout");
static_assert(offsetof(NiBSplineFloatInterpolator, pad14) == 0x14, "NiBSplineFloatInterpolator layout");
static_assert(offsetof(NiBSplineFloatInterpolator, startTime) == 0x18, "NiBSplineFloatInterpolator layout");
static_assert(offsetof(NiBSplineFloatInterpolator, endTime) == 0x1C, "NiBSplineFloatInterpolator layout");
static_assert(offsetof(NiBSplineFloatInterpolator, splineData) == 0x20, "NiBSplineFloatInterpolator layout");
static_assert(offsetof(NiBSplineFloatInterpolator, basisData) == 0x28, "NiBSplineFloatInterpolator layout");
static_assert(offsetof(NiBSplineFloatInterpolator, floatValue) == 0x30, "NiBSplineFloatInterpolator layout");
static_assert(offsetof(NiBSplineFloatInterpolator, floatCPHandle) == 0x34, "NiBSplineFloatInterpolator layout");
