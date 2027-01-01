// NiLookAtInterpolator -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiLookAtInterpolator/NiLookAtInterpolator.cpp;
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

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiAVObject;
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
struct NiLookAtInterpolator;

struct NiLookAtInterpolator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiLookAtInterpolator* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiLookAtInterpolator* self);
    /* 002 */ void* (*GetRTTI)(NiLookAtInterpolator* self);
    /* 003 */ NiNode* (*AsNode)(NiLookAtInterpolator* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiLookAtInterpolator* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiLookAtInterpolator* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiLookAtInterpolator* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiLookAtInterpolator* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiLookAtInterpolator* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiLookAtInterpolator* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiLookAtInterpolator* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiLookAtInterpolator* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiLookAtInterpolator* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiLookAtInterpolator* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiLookAtInterpolator* self);
    /* 00F */ void* (*AsNiTriShape)(NiLookAtInterpolator* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiLookAtInterpolator* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiLookAtInterpolator* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiLookAtInterpolator* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiLookAtInterpolator* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiLookAtInterpolator* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiLookAtInterpolator* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiLookAtInterpolator* self);
    /* 017 */ NiObject* (*CreateClone)(NiLookAtInterpolator* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiLookAtInterpolator* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiLookAtInterpolator* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiLookAtInterpolator* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiLookAtInterpolator* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiLookAtInterpolator* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiLookAtInterpolator* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiLookAtInterpolator* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiLookAtInterpolator* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiLookAtInterpolator* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiLookAtInterpolator* self);
    /* 022 */ void* (*GetGroup)(NiLookAtInterpolator* self);
    /* 023 */ void (*SetGroup)(NiLookAtInterpolator* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiLookAtInterpolator* self);
    /* 025 */ bool (*Update1)(NiLookAtInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 026 */ bool (*Update2)(NiLookAtInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 027 */ bool (*Update3)(NiLookAtInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 028 */ bool (*Update4)(NiLookAtInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 029 */ bool (*Update5)(NiLookAtInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02A */ bool (*Update6)(NiLookAtInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02B */ bool (*IsBoolValueSupported)(NiLookAtInterpolator* self);
    /* 02C */ bool (*IsFloatValueSupported)(NiLookAtInterpolator* self);
    /* 02D */ bool (*IsQuaternionValueSupported)(NiLookAtInterpolator* self);
    /* 02E */ bool (*IsPoint3ValueSupported)(NiLookAtInterpolator* self);
    /* 02F */ bool (*IsColorAValueSupported)(NiLookAtInterpolator* self);
    /* 030 */ bool (*IsTransformValueSupported)(NiLookAtInterpolator* self);
    /* 031 */ void (*Collapse)(NiLookAtInterpolator* self);
    /* 032 */ void (*GetActiveTimeRange)(NiLookAtInterpolator* self, void* beginKeyTime, void* endKeyTime);
    /* 033 */ void (*GuaranteeTimeRange)(NiLookAtInterpolator* self, float startTime, float endTime);
    /* 034 */ NiInterpolator* (*GetSequenceInterpolator)(NiLookAtInterpolator* self, float startTime, float endTime);
    /* 035 */ bool (*ResolveDependencies)(NiLookAtInterpolator* self, void* palette);
    /* 036 */ bool (*SetUpDependencies)(NiLookAtInterpolator* self);
    /* 037 */ bool (*AlwaysUpdate)(NiLookAtInterpolator* self);
    /* 038 */ NiBoolInterpolator* (*AsNiBoolInterpolator)(NiLookAtInterpolator* self);
};
static_assert(sizeof(NiLookAtInterpolator_vtbl) == 0x1C8, "NiLookAtInterpolator vtable");

struct NiLookAtInterpolator : public NiInterpolator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiLookAtInterpolator();             // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f811b0
    virtual SKD_METHOD NiObject* CreateClone(void* cloning /* src: GUESS (medium) */) override; // slot 017  sub_140f7fcc0
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f7ff50
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f80020
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f80030
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_140f800c0
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_140f80170
    virtual SKD_METHOD void ProcessClone(long long kCloning /* name src: FO4_PDB */) override; // slot 01D  sub_140f80cf0
    virtual bool Update1(float time, NiObjectNET* interpTarget, void* value) override; // slot 025  retail: sub_140f80500
    virtual bool Update2(float time, NiObjectNET* interpTarget, void* value) override; // slot 026  retail: sub_140f811d0
    virtual bool Update3(float time, NiObjectNET* interpTarget, void* value) override; // slot 027  retail: sub_140f811e0
    virtual bool Update4(float time, NiObjectNET* interpTarget, void* value) override; // slot 028  retail: sub_140f811f0
    virtual bool Update5(float time, NiObjectNET* interpTarget, void* value) override; // slot 029  retail: sub_140f811c0
    virtual bool Update6(float time, NiObjectNET* interpTarget, void* value) override; // slot 02A  retail: sub_140f81200
    virtual bool IsTransformValueSupported() override;  // slot 030  retail: sub_140f80ca0
    virtual SKD_METHOD void Collapse() override;        // slot 031  sub_140f80cb0
    virtual void GetActiveTimeRange(void* beginKeyTime, void* endKeyTime) override; // slot 032  retail: sub_140f80e80
    virtual SKD_METHOD void GuaranteeTimeRange(float startTime /* src: GUESS (medium) */, float endTime /* src: GUESS (medium) */) override; // slot 033  sub_140f80f30
    virtual SKD_METHOD BSGeometry* GetSequenceInterpolator(float startTime /* src: GUESS (medium) */, float endTime /* src: GUESS (medium) */) override; // slot 034  sub_140f80f90
    virtual SKD_METHOD bool ResolveDependencies(void* pkPalette /* name src: FO4_PDB */) override; // slot 035  sub_140f80dd0
    virtual SKD_METHOD bool SetUpDependencies() override; // slot 036  sub_140f80e10
    virtual bool AlwaysUpdate() override;               // slot 037  retail: sub_140f81050

    // flat union member was: const NiLookAtInterpolator_vtbl* vtbl;        // classhdr: vtable access

    uint16_t flags;                           // 18  std::uint16_t  // src: FNV_XBOX_PDB
    unsigned char _pad_1A[0x6];
    NiAVObject* pkLookAt;                     // 20  // src: FNV_XBOX_PDB
    clib::BSFixedString lookAtName;           // 28  BSFixedString  // src: GAMEBRYO_SRC +0x28 (old: unk28)
    clib::NiPoint3 transformValueTranslate;   // 30  NiPoint3  // src: FO4_PDB (confidence: high) NiLookAtInterpolator::m_kTransformValue.m_kTranslate (translation of the transform the constructor initialises)
    clib::NiQuaternion transformValueRotate;  // 3C  NiQuaternion  // src: FO4_PDB (confidence: high) NiLookAtInterpolator::m_kTransformValue.m_kRotate (rotation of the same transform)
    float transformValueScale;                // 4C  // src: FO4_PDB (confidence: high) NiLookAtInterpolator::m_kTransformValue.m_fScale (scale of the same transform)
    NiInterpolator* interpolators[3];         // 50  // src: GAMEBRYO_SRC +0x50 (old: unk50)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long LoadBinary_140f7ff50(NiStream* stream /* src: GUESS (low) */); // sub_140f7ff50
    SKD_METHOD char Accept(NiStream* kStream /* name src: FO4_PDB */); // sub_140f80030
    SKD_METHOD long long Construct_140f80330(void* lookAt /* src: GUESS (high) */, unsigned int mode /* src: GUESS (low) */, bool enable /* src: GUESS (medium) */);           // sub_140f80330
    SKD_METHOD void** Destruct();                       // sub_140f80490
    SKD_METHOD __int64 GetActiveTimeRange(float* minTime /* src: GUESS (medium) */, float* maxTime /* src: GUESS (medium) */);           // sub_140f80e80
    __declspec(noinline) NiLookAtInterpolator* DeletingDtor(unsigned int deleteFlag /* src: GUESS (high) */) noexcept;       // sub_140f81120
    SKD_METHOD void CopyMembers(void* pkDest__p, __int64 kCloning /* name src: FO4_PDB */); // sub_140f7fe50
    static __declspec(noinline) NiLookAtInterpolator* CreateObject(); // sub_140f80290
    static __declspec(noinline) NiLookAtInterpolator* CreateObject_140f81070(); // sub_140f81070
    SKD_METHOD bool Update(float time /* src: GUESS (high) */, NiAVObject* target /* src: GUESS (high) */, void* value__p); // sub_140f80500
};

static_assert(sizeof(NiLookAtInterpolator) == 0x68, "NiLookAtInterpolator layout");
static_assert(offsetof(NiLookAtInterpolator, _refCount) == 0x08, "NiLookAtInterpolator layout");
static_assert(offsetof(NiLookAtInterpolator, unk0C) == 0x0C, "NiLookAtInterpolator layout");
static_assert(offsetof(NiLookAtInterpolator, lastTime) == 0x10, "NiLookAtInterpolator layout");
static_assert(offsetof(NiLookAtInterpolator, pad14) == 0x14, "NiLookAtInterpolator layout");
static_assert(offsetof(NiLookAtInterpolator, flags) == 0x18, "NiLookAtInterpolator layout");
static_assert(offsetof(NiLookAtInterpolator, pkLookAt) == 0x20, "NiLookAtInterpolator layout");
static_assert(offsetof(NiLookAtInterpolator, lookAtName) == 0x28, "NiLookAtInterpolator layout");
static_assert(offsetof(NiLookAtInterpolator, transformValueTranslate) == 0x30, "NiLookAtInterpolator layout");
static_assert(offsetof(NiLookAtInterpolator, transformValueRotate) == 0x3C, "NiLookAtInterpolator layout");
static_assert(offsetof(NiLookAtInterpolator, transformValueScale) == 0x4C, "NiLookAtInterpolator layout");
static_assert(offsetof(NiLookAtInterpolator, interpolators) == 0x50, "NiLookAtInterpolator layout");
