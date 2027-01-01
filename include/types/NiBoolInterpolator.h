// NiBoolInterpolator -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiBoolInterpolator/NiBoolInterpolator.cpp, src/netimmerse/NiAnimation/NiBoolInterpolator/NiBoolInterpolator_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiKeyBasedInterpolator at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiKeyBasedInterpolator=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiKeyBasedInterpolator.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiBoolData;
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
struct NiBoolInterpolator;

struct NiAVObject;  // classhdr: method type
struct NiBoolInterpolator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiBoolInterpolator* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiBoolInterpolator* self);
    /* 002 */ void* (*GetRTTI)(NiBoolInterpolator* self);
    /* 003 */ NiNode* (*AsNode)(NiBoolInterpolator* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiBoolInterpolator* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiBoolInterpolator* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiBoolInterpolator* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiBoolInterpolator* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiBoolInterpolator* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiBoolInterpolator* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiBoolInterpolator* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiBoolInterpolator* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiBoolInterpolator* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiBoolInterpolator* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiBoolInterpolator* self);
    /* 00F */ void* (*AsNiTriShape)(NiBoolInterpolator* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiBoolInterpolator* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiBoolInterpolator* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiBoolInterpolator* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiBoolInterpolator* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiBoolInterpolator* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiBoolInterpolator* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiBoolInterpolator* self);
    /* 017 */ NiObject* (*CreateClone)(NiBoolInterpolator* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiBoolInterpolator* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiBoolInterpolator* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiBoolInterpolator* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiBoolInterpolator* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiBoolInterpolator* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiBoolInterpolator* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiBoolInterpolator* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiBoolInterpolator* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiBoolInterpolator* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiBoolInterpolator* self);
    /* 022 */ void* (*GetGroup)(NiBoolInterpolator* self);
    /* 023 */ void (*SetGroup)(NiBoolInterpolator* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiBoolInterpolator* self);
    /* 025 */ bool (*Update1)(NiBoolInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 026 */ bool (*Update2)(NiBoolInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 027 */ bool (*Update3)(NiBoolInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 028 */ bool (*Update4)(NiBoolInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 029 */ bool (*Update5)(NiBoolInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02A */ bool (*Update6)(NiBoolInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02B */ bool (*IsBoolValueSupported)(NiBoolInterpolator* self);
    /* 02C */ bool (*IsFloatValueSupported)(NiBoolInterpolator* self);
    /* 02D */ bool (*IsQuaternionValueSupported)(NiBoolInterpolator* self);
    /* 02E */ bool (*IsPoint3ValueSupported)(NiBoolInterpolator* self);
    /* 02F */ bool (*IsColorAValueSupported)(NiBoolInterpolator* self);
    /* 030 */ bool (*IsTransformValueSupported)(NiBoolInterpolator* self);
    /* 031 */ void (*Collapse)(NiBoolInterpolator* self);
    /* 032 */ void (*GetActiveTimeRange)(NiBoolInterpolator* self, void* beginKeyTime, void* endKeyTime);
    /* 033 */ void (*GuaranteeTimeRange)(NiBoolInterpolator* self, float startTime, float endTime);
    /* 034 */ NiInterpolator* (*GetSequenceInterpolator)(NiBoolInterpolator* self, float startTime, float endTime);
    /* 035 */ bool (*ResolveDependencies)(NiBoolInterpolator* self, void* palette);
    /* 036 */ bool (*SetUpDependencies)(NiBoolInterpolator* self);
    /* 037 */ bool (*AlwaysUpdate)(NiBoolInterpolator* self);
    /* 038 */ NiBoolInterpolator* (*AsNiBoolInterpolator)(NiBoolInterpolator* self);
    /* 039 */ uint16_t (*GetKeyChannelCount)(NiBoolInterpolator* self);
    /* 03A */ uint32_t (*GetKeyCount)(NiBoolInterpolator* self, uint16_t channel);
    /* 03B */ void* GetKeyType;  // src: FO4_PDB
    /* 03C */ void* GetKeyContent;  // src: FO4_PDB
    /* 03D */ void* (*GetKeyArray)(NiBoolInterpolator* self, uint16_t channel);
    /* 03E */ uint8_t (*GetKeyStride)(NiBoolInterpolator* self, uint16_t channel);
    /* 03F */ bool (*GetChannelPosed)(NiBoolInterpolator* self, uint16_t channel);
};
static_assert(sizeof(NiBoolInterpolator_vtbl) == 0x200, "NiBoolInterpolator vtable");

struct NiBoolInterpolator : public NiKeyBasedInterpolator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiBoolInterpolator();               // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f76040
    virtual __declspec(noinline) NiObject* CreateClone(void* cloning /* src: GUESS (medium) */) override; // slot 017  sub_140f75640
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f757d0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f75870
    virtual SKD_METHOD bool RegisterStreamables(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01A  sub_140f75880
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f758d0
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_140f75940
    virtual bool Update1(float time, NiObjectNET* interpTarget, void* value) override; // slot 025  retail: sub_140f76090
    virtual bool Update2(float time, NiObjectNET* interpTarget, void* value) override; // slot 026  retail: sub_140f76070
    virtual bool Update3(float time, NiObjectNET* interpTarget, void* value) override; // slot 027  retail: sub_140f76080
    virtual bool Update4(float time, NiObjectNET* interpTarget, void* value) override; // slot 028  retail: sub_140f760a0
    virtual bool Update5(float time, NiObjectNET* interpTarget, void* value) override; // slot 029  retail: sub_140f76060
    virtual bool Update6(float time, NiObjectNET* interpTarget, void* value) override; // slot 02A  retail: sub_140f75b20
    virtual bool IsBoolValueSupported() override;       // slot 02B  retail: sub_140f75bf0
    virtual SKD_METHOD void Collapse() override;        // slot 031  sub_140f75d10
    virtual void GuaranteeTimeRange(float startTime, float endTime) override; // slot 033  retail: sub_140f75e10
    virtual SKD_METHOD BSGeometry* GetSequenceInterpolator(float startTime /* src: GUESS (high) */, float endTime /* src: GUESS (high) */) override; // slot 034  sub_140f75e30
    virtual NiBoolInterpolator* AsNiBoolInterpolator() override; // slot 038  retail: sub_140f76050
    virtual uint16_t GetKeyChannelCount() override;     // slot 039  retail: sub_140f75c50
    virtual uint32_t GetKeyCount(uint16_t channel) override; // slot 03A  retail: sub_140f75c60
    virtual void GetKeyType() override;                 // slot 03B  retail: sub_140f75c80
    virtual void GetKeyContent() override;              // slot 03C  retail: sub_140f75ca0
    virtual void* GetKeyArray(uint16_t channel) override; // slot 03D  retail: sub_140f75cb0
    virtual uint8_t GetKeyStride(uint16_t channel) override; // slot 03E  retail: sub_140f75cd0
    virtual bool GetChannelPosed(uint16_t channel) override; // slot 03F  retail: sub_140f75cf0

    // flat union member was: const NiBoolInterpolator_vtbl* vtbl;          // classhdr: vtable access

    uint8_t boolValue;                        // 18  std::uint8_t  // src: FNV_XBOX_PDB
    unsigned char _pad_19[0x7];
    NiBoolData* boolData;                     // 20  (run time: NiBoolData)  // src: FNV_XBOX_PDB
    uint32_t lastIdx;                         // 28  std::uint32_t  // src: FNV_XBOX_PDB
    unsigned char _pad_2C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void LoadBinary_140f757d0(NiStream* kStream /* name src: FO4_PDB */); // sub_140f757d0
    SKD_METHOD void SaveBinary(void** kStream /* name src: FO4_PDB */);     // sub_140f758d0
    __declspec(noinline) NiBoolInterpolator* Construct_140f75a80(NiBoolData* boolData /* src: GUESS (medium) */) throw(...); // sub_140f75a80
    SKD_METHOD NiBoolInterpolator* Construct_140f75ae0(bool flag /* src: GUESS (medium) */); // sub_140f75ae0
    SKD_METHOD char Update6(float fTime /* name src: FO4_PDB */, NiAVObject* pkInterpTarget /* name src: FO4_PDB */, bool* bValue /* name src: FO4_PDB */); // sub_140f75b20
    __declspec(noinline) NiBoolInterpolator* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140f75fd0
    SKD_METHOD __int64 CopyMembers(NiBoolInterpolator* pkDest /* name src: FO4_PDB */, long long kCloning /* name src: FO4_PDB */); // sub_140f75760
    SKD_METHOD long long SetPoseValue(char bPoseValue /* name src: FO4_PDB */); // sub_140f75c00
    SKD_METHOD unsigned int GetKeyType_140f75c80();     // sub_140f75c80
    SKD_METHOD void* GetKeyArray_140f75cb0();           // sub_140f75cb0
    SKD_METHOD unsigned int GetKeyStride_140f75cd0();   // sub_140f75cd0
    static __declspec(noinline) NiBoolInterpolator* Create();     // sub_140f75f00
};

static_assert(sizeof(NiBoolInterpolator) == 0x30, "NiBoolInterpolator layout");
static_assert(offsetof(NiBoolInterpolator, _refCount) == 0x08, "NiBoolInterpolator layout");
static_assert(offsetof(NiBoolInterpolator, unk0C) == 0x0C, "NiBoolInterpolator layout");
static_assert(offsetof(NiBoolInterpolator, lastTime) == 0x10, "NiBoolInterpolator layout");
static_assert(offsetof(NiBoolInterpolator, pad14) == 0x14, "NiBoolInterpolator layout");
static_assert(offsetof(NiBoolInterpolator, boolValue) == 0x18, "NiBoolInterpolator layout");
static_assert(offsetof(NiBoolInterpolator, boolData) == 0x20, "NiBoolInterpolator layout");
static_assert(offsetof(NiBoolInterpolator, lastIdx) == 0x28, "NiBoolInterpolator layout");
