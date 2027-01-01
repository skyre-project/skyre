// NiFloatInterpolator -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiFloatInterpolator/NiFloatInterpolator.cpp, src/netimmerse/NiAnimation/NiFloatInterpolator/NiFloatInterpolator_p2.cpp, src/netimmerse/NiAnimation/NiFloatInterpolator/NiFloatInterpolator_p3.cpp;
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
struct NiBoolInterpolator;
struct NiControllerManager;
struct NiFloatData;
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
struct NiFloatInterpolator;

struct NiFloatInterpolator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiFloatInterpolator* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiFloatInterpolator* self);
    /* 002 */ void* (*GetRTTI)(NiFloatInterpolator* self);
    /* 003 */ NiNode* (*AsNode)(NiFloatInterpolator* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiFloatInterpolator* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiFloatInterpolator* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiFloatInterpolator* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiFloatInterpolator* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiFloatInterpolator* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiFloatInterpolator* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiFloatInterpolator* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiFloatInterpolator* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiFloatInterpolator* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiFloatInterpolator* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiFloatInterpolator* self);
    /* 00F */ void* (*AsNiTriShape)(NiFloatInterpolator* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiFloatInterpolator* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiFloatInterpolator* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiFloatInterpolator* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiFloatInterpolator* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiFloatInterpolator* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiFloatInterpolator* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiFloatInterpolator* self);
    /* 017 */ NiObject* (*CreateClone)(NiFloatInterpolator* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiFloatInterpolator* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiFloatInterpolator* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiFloatInterpolator* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiFloatInterpolator* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiFloatInterpolator* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiFloatInterpolator* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiFloatInterpolator* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiFloatInterpolator* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiFloatInterpolator* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiFloatInterpolator* self);
    /* 022 */ void* (*GetGroup)(NiFloatInterpolator* self);
    /* 023 */ void (*SetGroup)(NiFloatInterpolator* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiFloatInterpolator* self);
    /* 025 */ bool (*Update1)(NiFloatInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 026 */ bool (*Update2)(NiFloatInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 027 */ bool (*Update3)(NiFloatInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 028 */ bool (*Update4)(NiFloatInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 029 */ bool (*Update5)(NiFloatInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02A */ bool (*Update6)(NiFloatInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02B */ bool (*IsBoolValueSupported)(NiFloatInterpolator* self);
    /* 02C */ bool (*IsFloatValueSupported)(NiFloatInterpolator* self);
    /* 02D */ bool (*IsQuaternionValueSupported)(NiFloatInterpolator* self);
    /* 02E */ bool (*IsPoint3ValueSupported)(NiFloatInterpolator* self);
    /* 02F */ bool (*IsColorAValueSupported)(NiFloatInterpolator* self);
    /* 030 */ bool (*IsTransformValueSupported)(NiFloatInterpolator* self);
    /* 031 */ void (*Collapse)(NiFloatInterpolator* self);
    /* 032 */ void (*GetActiveTimeRange)(NiFloatInterpolator* self, void* beginKeyTime, void* endKeyTime);
    /* 033 */ void (*GuaranteeTimeRange)(NiFloatInterpolator* self, float startTime, float endTime);
    /* 034 */ NiInterpolator* (*GetSequenceInterpolator)(NiFloatInterpolator* self, float startTime, float endTime);
    /* 035 */ bool (*ResolveDependencies)(NiFloatInterpolator* self, void* palette);
    /* 036 */ bool (*SetUpDependencies)(NiFloatInterpolator* self);
    /* 037 */ bool (*AlwaysUpdate)(NiFloatInterpolator* self);
    /* 038 */ NiBoolInterpolator* (*AsNiBoolInterpolator)(NiFloatInterpolator* self);
    /* 039 */ uint16_t (*GetKeyChannelCount)(NiFloatInterpolator* self);
    /* 03A */ uint32_t (*GetKeyCount)(NiFloatInterpolator* self, uint16_t channel);
    /* 03B */ void* GetKeyType;  // src: FO4_PDB
    /* 03C */ void* GetKeyContent;  // src: FO4_PDB
    /* 03D */ void* (*GetKeyArray)(NiFloatInterpolator* self, uint16_t channel);
    /* 03E */ uint8_t (*GetKeyStride)(NiFloatInterpolator* self, uint16_t channel);
    /* 03F */ bool (*GetChannelPosed)(NiFloatInterpolator* self, uint16_t channel);
};
static_assert(sizeof(NiFloatInterpolator_vtbl) == 0x200, "NiFloatInterpolator vtable");

struct NiFloatInterpolator : public NiKeyBasedInterpolator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiFloatInterpolator();              // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f61ba0
    virtual __declspec(noinline) NiObject* CreateClone(void* cloning) override; // slot 017  sub_140f611a0
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f61340
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f613e0
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream) override; // slot 01A  sub_140f613f0
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_140f61440
    virtual SKD_METHOD bool IsEqual(NiObject* object) override; // slot 01C  sub_140f614b0
    virtual bool Update1(float time, NiObjectNET* interpTarget, void* value) override; // slot 025  retail: sub_140f61bd0
    virtual bool Update2(float time, NiObjectNET* interpTarget, void* value) override; // slot 026  retail: sub_140f61bb0
    virtual bool Update3(float time, NiObjectNET* interpTarget, void* value) override; // slot 027  retail: sub_140f61bc0
    virtual bool Update4(float time, NiObjectNET* interpTarget, void* value) override; // slot 028  retail: sub_140f61be0
    virtual SKD_METHOD bool Update5(float time /* src: GUESS (high) */, NiObjectNET* interpTarget, void* value__p /* src: GUESS (high) */) override; // slot 029  sub_140f616a0
    virtual bool Update6(float time, NiObjectNET* interpTarget, void* value) override; // slot 02A  retail: sub_140f61bf0
    virtual bool IsFloatValueSupported() override;      // slot 02C  retail: sub_140f61760
    virtual SKD_METHOD void Collapse() override;        // slot 031  sub_140f61890
    virtual void GuaranteeTimeRange(float startTime, float endTime) override; // slot 033  retail: sub_140f61980
    virtual SKD_METHOD BSGeometry* GetSequenceInterpolator(float startTime /* src: GUESS (high) */, float endTime /* src: GUESS (high) */) override; // slot 034  sub_140f619a0
    virtual uint16_t GetKeyChannelCount() override;     // slot 039  retail: sub_140f617c0
    virtual uint32_t GetKeyCount(uint16_t channel) override; // slot 03A  retail: sub_140f617d0
    virtual void GetKeyType() override;                 // slot 03B  retail: sub_140f617f0
    virtual void GetKeyContent() override;              // slot 03C  retail: sub_140f61810
    virtual void* GetKeyArray(uint16_t channel) override; // slot 03D  retail: sub_140f61820
    virtual uint8_t GetKeyStride(uint16_t channel) override; // slot 03E  retail: sub_140f61840
    virtual SKD_METHOD bool GetChannelPosed(uint16_t channel) override; // slot 03F  sub_140f61860

    // flat union member was: const NiFloatInterpolator_vtbl* vtbl;         // classhdr: vtable access

    float floatValue;                         // 18
    uint32_t pad1C;                           // 1C  std::uint32_t
    NiFloatData* floatData;                   // 20  NiPointer<NiFloatData>
    uint32_t lastIndex;                       // 28  std::uint32_t
    uint32_t pad2C;                           // 2C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void LoadBinary_140f61340(NiStream* stream); // sub_140f61340
    SKD_METHOD NiFloatInterpolator* Construct_140f615f0(NiFloatData* pkFloatData /* name src: FO4_PDB */); // sub_140f615f0
    SKD_METHOD NiFloatInterpolator* Construct_140f61650(float fPoseValue /* name src: FO4_PDB */); // sub_140f61650
    SKD_METHOD NiFloatInterpolator* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140f61b30
    SKD_METHOD void SetPoseValue(float fPoseValue /* name src: FO4_PDB */);  // sub_140f61770
    SKD_METHOD unsigned int CopyMembers(NiFloatInterpolator* pkDest /* name src: FO4_PDB */, void* kCloning__p); // sub_140f612d0
    SKD_METHOD uint32_t GetKeyType_140f617f0();         // sub_140f617f0
    SKD_METHOD void* GetKeyArray_140f61820();           // sub_140f61820
    SKD_METHOD unsigned int GetKeyStride_140f61840();   // sub_140f61840
    static SKD_METHOD void* Create();                   // sub_140f61a70
};

static_assert(sizeof(NiFloatInterpolator) == 0x30, "NiFloatInterpolator layout");
static_assert(offsetof(NiFloatInterpolator, _refCount) == 0x08, "NiFloatInterpolator layout");
static_assert(offsetof(NiFloatInterpolator, unk0C) == 0x0C, "NiFloatInterpolator layout");
static_assert(offsetof(NiFloatInterpolator, lastTime) == 0x10, "NiFloatInterpolator layout");
static_assert(offsetof(NiFloatInterpolator, pad14) == 0x14, "NiFloatInterpolator layout");
static_assert(offsetof(NiFloatInterpolator, floatValue) == 0x18, "NiFloatInterpolator layout");
static_assert(offsetof(NiFloatInterpolator, pad1C) == 0x1C, "NiFloatInterpolator layout");
static_assert(offsetof(NiFloatInterpolator, floatData) == 0x20, "NiFloatInterpolator layout");
static_assert(offsetof(NiFloatInterpolator, lastIndex) == 0x28, "NiFloatInterpolator layout");
static_assert(offsetof(NiFloatInterpolator, pad2C) == 0x2C, "NiFloatInterpolator layout");
