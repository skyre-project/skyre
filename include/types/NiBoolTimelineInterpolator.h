// NiBoolTimelineInterpolator -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiBoolTimelineInterpolator.cpp;
// keep it in step with the class file.
// REAL BASES: NiBoolInterpolator at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiBoolInterpolator=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiBoolInterpolator.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiBoolData;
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
struct NiBoolTimelineInterpolator;

struct NiParticleSystem;  // classhdr: method type
struct NiBoolTimelineInterpolator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiBoolTimelineInterpolator* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiBoolTimelineInterpolator* self);
    /* 002 */ void* (*GetRTTI)(NiBoolTimelineInterpolator* self);
    /* 003 */ NiNode* (*AsNode)(NiBoolTimelineInterpolator* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiBoolTimelineInterpolator* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiBoolTimelineInterpolator* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiBoolTimelineInterpolator* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiBoolTimelineInterpolator* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiBoolTimelineInterpolator* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiBoolTimelineInterpolator* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiBoolTimelineInterpolator* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiBoolTimelineInterpolator* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiBoolTimelineInterpolator* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiBoolTimelineInterpolator* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiBoolTimelineInterpolator* self);
    /* 00F */ void* (*AsNiTriShape)(NiBoolTimelineInterpolator* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiBoolTimelineInterpolator* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiBoolTimelineInterpolator* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiBoolTimelineInterpolator* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiBoolTimelineInterpolator* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiBoolTimelineInterpolator* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiBoolTimelineInterpolator* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiBoolTimelineInterpolator* self);
    /* 017 */ NiObject* (*CreateClone)(NiBoolTimelineInterpolator* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiBoolTimelineInterpolator* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiBoolTimelineInterpolator* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiBoolTimelineInterpolator* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiBoolTimelineInterpolator* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiBoolTimelineInterpolator* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiBoolTimelineInterpolator* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiBoolTimelineInterpolator* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiBoolTimelineInterpolator* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiBoolTimelineInterpolator* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiBoolTimelineInterpolator* self);
    /* 022 */ void* (*GetGroup)(NiBoolTimelineInterpolator* self);
    /* 023 */ void (*SetGroup)(NiBoolTimelineInterpolator* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiBoolTimelineInterpolator* self);
    /* 025 */ bool (*Update1)(NiBoolTimelineInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 026 */ bool (*Update2)(NiBoolTimelineInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 027 */ bool (*Update3)(NiBoolTimelineInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 028 */ bool (*Update4)(NiBoolTimelineInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 029 */ bool (*Update5)(NiBoolTimelineInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02A */ bool (*Update6)(NiBoolTimelineInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02B */ bool (*IsBoolValueSupported)(NiBoolTimelineInterpolator* self);
    /* 02C */ bool (*IsFloatValueSupported)(NiBoolTimelineInterpolator* self);
    /* 02D */ bool (*IsQuaternionValueSupported)(NiBoolTimelineInterpolator* self);
    /* 02E */ bool (*IsPoint3ValueSupported)(NiBoolTimelineInterpolator* self);
    /* 02F */ bool (*IsColorAValueSupported)(NiBoolTimelineInterpolator* self);
    /* 030 */ bool (*IsTransformValueSupported)(NiBoolTimelineInterpolator* self);
    /* 031 */ void (*Collapse)(NiBoolTimelineInterpolator* self);
    /* 032 */ void (*GetActiveTimeRange)(NiBoolTimelineInterpolator* self, void* beginKeyTime, void* endKeyTime);
    /* 033 */ void (*GuaranteeTimeRange)(NiBoolTimelineInterpolator* self, float startTime, float endTime);
    /* 034 */ NiInterpolator* (*GetSequenceInterpolator)(NiBoolTimelineInterpolator* self, float startTime, float endTime);
    /* 035 */ bool (*ResolveDependencies)(NiBoolTimelineInterpolator* self, void* palette);
    /* 036 */ bool (*SetUpDependencies)(NiBoolTimelineInterpolator* self);
    /* 037 */ bool (*AlwaysUpdate)(NiBoolTimelineInterpolator* self);
    /* 038 */ NiBoolInterpolator* (*AsNiBoolInterpolator)(NiBoolTimelineInterpolator* self);
    /* 039 */ uint16_t (*GetKeyChannelCount)(NiBoolTimelineInterpolator* self);
    /* 03A */ uint32_t (*GetKeyCount)(NiBoolTimelineInterpolator* self, uint16_t channel);
    /* 03B */ void* GetKeyType;  // src: FO4_PDB
    /* 03C */ void* GetKeyContent;  // src: FO4_PDB
    /* 03D */ void* (*GetKeyArray)(NiBoolTimelineInterpolator* self, uint16_t channel);
    /* 03E */ uint8_t (*GetKeyStride)(NiBoolTimelineInterpolator* self, uint16_t channel);
    /* 03F */ bool (*GetChannelPosed)(NiBoolTimelineInterpolator* self, uint16_t channel);
};
static_assert(sizeof(NiBoolTimelineInterpolator_vtbl) == 0x200, "NiBoolTimelineInterpolator vtable");

struct NiBoolTimelineInterpolator : public NiBoolInterpolator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiBoolTimelineInterpolator();       // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f76610
    virtual NiObject* CreateClone(void* cloning /* src: GUESS (medium) */) override; // slot 017  retail: sub_140f760b0
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f761a0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f761b0
    virtual bool RegisterStreamables(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01A  retail: sub_140f761c0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f761d0
    virtual bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  retail: sub_140f761e0
    virtual bool Update1(float time, NiObjectNET* interpTarget, void* value) override; // slot 025  retail: sub_140f76650
    virtual bool Update2(float time, NiObjectNET* interpTarget, void* value) override; // slot 026  retail: sub_140f76630
    virtual bool Update3(float time, NiObjectNET* interpTarget, void* value) override; // slot 027  retail: sub_140f76640
    virtual bool Update4(float time, NiObjectNET* interpTarget, void* value) override; // slot 028  retail: sub_140f76660
    virtual bool Update5(float time, NiObjectNET* interpTarget, void* value) override; // slot 029  retail: sub_140f76620
    virtual bool Update6(float time, NiObjectNET* interpTarget, void* value) override; // slot 02A  retail: sub_140f76330

    // flat union member was: const NiBoolTimelineInterpolator_vtbl* vtbl;  // classhdr: vtable access

    uint32_t previousIdx;                     // 30  std::uint32_t  // src: FNV_XBOX_PDB
    bool previousValue;                       // 34  // src: FNV_XBOX_PDB
    unsigned char _pad_35[0x3];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) NiBoolTimelineInterpolator* Create(void* initData /* src: GUESS (low) */); // sub_140f760b0
    SKD_METHOD NiBoolTimelineInterpolator* Construct_140f762b0(NiBoolData* pkBoolData /* name src: FO4_PDB */); // sub_140f762b0
    SKD_METHOD NiBoolTimelineInterpolator* Construct_140f762f0(char initFlag /* src: GUESS (low) */); // sub_140f762f0
    SKD_METHOD bool Update6(float fTime /* name src: FO4_PDB */, NiParticleSystem* pkInterpTarget /* name src: FO4_PDB */, bool* bValue /* name src: FO4_PDB */); // sub_140f76330
    SKD_METHOD NiBoolTimelineInterpolator* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;       // sub_140f765a0
    static __declspec(noinline) NiBoolTimelineInterpolator* CreateObject(); // sub_140f761f0
    static __declspec(noinline) NiBoolTimelineInterpolator* Create_140f764e0() throw(...); // sub_140f764e0
};

static_assert(sizeof(NiBoolTimelineInterpolator) == 0x38, "NiBoolTimelineInterpolator layout");
static_assert(offsetof(NiBoolTimelineInterpolator, _refCount) == 0x08, "NiBoolTimelineInterpolator layout");
static_assert(offsetof(NiBoolTimelineInterpolator, unk0C) == 0x0C, "NiBoolTimelineInterpolator layout");
static_assert(offsetof(NiBoolTimelineInterpolator, lastTime) == 0x10, "NiBoolTimelineInterpolator layout");
static_assert(offsetof(NiBoolTimelineInterpolator, pad14) == 0x14, "NiBoolTimelineInterpolator layout");
static_assert(offsetof(NiBoolTimelineInterpolator, boolValue) == 0x18, "NiBoolTimelineInterpolator layout");
static_assert(offsetof(NiBoolTimelineInterpolator, boolData) == 0x20, "NiBoolTimelineInterpolator layout");
static_assert(offsetof(NiBoolTimelineInterpolator, lastIdx) == 0x28, "NiBoolTimelineInterpolator layout");
static_assert(offsetof(NiBoolTimelineInterpolator, previousIdx) == 0x30, "NiBoolTimelineInterpolator layout");
static_assert(offsetof(NiBoolTimelineInterpolator, previousValue) == 0x34, "NiBoolTimelineInterpolator layout");
