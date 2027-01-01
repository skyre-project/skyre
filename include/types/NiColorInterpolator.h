// NiColorInterpolator -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiColorInterpolator/NiColorInterpolator.cpp, src/netimmerse/NiAnimation/NiColorInterpolator/NiColorInterpolator_p2.cpp, src/netimmerse/NiAnimation/NiColorInterpolator/NiColorInterpolator_p3.cpp;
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
struct NiColorData;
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
struct NiColorInterpolator;

struct NiColorInterpolator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiColorInterpolator* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiColorInterpolator* self);
    /* 002 */ void* (*GetRTTI)(NiColorInterpolator* self);
    /* 003 */ NiNode* (*AsNode)(NiColorInterpolator* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiColorInterpolator* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiColorInterpolator* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiColorInterpolator* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiColorInterpolator* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiColorInterpolator* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiColorInterpolator* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiColorInterpolator* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiColorInterpolator* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiColorInterpolator* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiColorInterpolator* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiColorInterpolator* self);
    /* 00F */ void* (*AsNiTriShape)(NiColorInterpolator* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiColorInterpolator* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiColorInterpolator* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiColorInterpolator* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiColorInterpolator* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiColorInterpolator* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiColorInterpolator* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiColorInterpolator* self);
    /* 017 */ NiObject* (*CreateClone)(NiColorInterpolator* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiColorInterpolator* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiColorInterpolator* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiColorInterpolator* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiColorInterpolator* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiColorInterpolator* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiColorInterpolator* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiColorInterpolator* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiColorInterpolator* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiColorInterpolator* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiColorInterpolator* self);
    /* 022 */ void* (*GetGroup)(NiColorInterpolator* self);
    /* 023 */ void (*SetGroup)(NiColorInterpolator* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiColorInterpolator* self);
    /* 025 */ bool (*Update1)(NiColorInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 026 */ bool (*Update2)(NiColorInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 027 */ bool (*Update3)(NiColorInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 028 */ bool (*Update4)(NiColorInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 029 */ bool (*Update5)(NiColorInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02A */ bool (*Update6)(NiColorInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02B */ bool (*IsBoolValueSupported)(NiColorInterpolator* self);
    /* 02C */ bool (*IsFloatValueSupported)(NiColorInterpolator* self);
    /* 02D */ bool (*IsQuaternionValueSupported)(NiColorInterpolator* self);
    /* 02E */ bool (*IsPoint3ValueSupported)(NiColorInterpolator* self);
    /* 02F */ bool (*IsColorAValueSupported)(NiColorInterpolator* self);
    /* 030 */ bool (*IsTransformValueSupported)(NiColorInterpolator* self);
    /* 031 */ void (*Collapse)(NiColorInterpolator* self);
    /* 032 */ void (*GetActiveTimeRange)(NiColorInterpolator* self, void* beginKeyTime, void* endKeyTime);
    /* 033 */ void (*GuaranteeTimeRange)(NiColorInterpolator* self, float startTime, float endTime);
    /* 034 */ NiInterpolator* (*GetSequenceInterpolator)(NiColorInterpolator* self, float startTime, float endTime);
    /* 035 */ bool (*ResolveDependencies)(NiColorInterpolator* self, void* palette);
    /* 036 */ bool (*SetUpDependencies)(NiColorInterpolator* self);
    /* 037 */ bool (*AlwaysUpdate)(NiColorInterpolator* self);
    /* 038 */ NiBoolInterpolator* (*AsNiBoolInterpolator)(NiColorInterpolator* self);
    /* 039 */ uint16_t (*GetKeyChannelCount)(NiColorInterpolator* self);
    /* 03A */ uint32_t (*GetKeyCount)(NiColorInterpolator* self, uint16_t channel);
    /* 03B */ void* GetKeyType;  // src: FO4_PDB
    /* 03C */ void* GetKeyContent;  // src: FO4_PDB
    /* 03D */ void* (*GetKeyArray)(NiColorInterpolator* self, uint16_t channel);
    /* 03E */ uint8_t (*GetKeyStride)(NiColorInterpolator* self, uint16_t channel);
    /* 03F */ bool (*GetChannelPosed)(NiColorInterpolator* self, uint16_t channel);
};
static_assert(sizeof(NiColorInterpolator_vtbl) == 0x200, "NiColorInterpolator vtable");

struct NiColorInterpolator : public NiKeyBasedInterpolator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiColorInterpolator();              // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f62d80
    virtual __declspec(noinline) NiColorInterpolator* CreateClone(void* cloning__p /* src: COMMONLIB (CreateClone arg a_cloning) */) override; // slot 017  sub_140f622e0
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f62470
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f624e0
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream) override; // slot 01A  sub_140f624f0
    virtual SKD_METHOD void SaveBinary(NiStream* stream) override; // slot 01B  sub_140f62540
    virtual SKD_METHOD bool IsEqual(NiObject* object) override; // slot 01C  sub_140f62580
    virtual bool Update1(float time, NiObjectNET* interpTarget, void* value) override; // slot 025  retail: sub_140f62db0
    virtual SKD_METHOD bool Update2(float time /* src: GUESS (high) */, NiObjectNET* target /* src: GUESS (high) */, void* value /* src: GUESS (high) */) override; // slot 026  sub_140f62790
    virtual bool Update3(float time, NiObjectNET* interpTarget, void* value) override; // slot 027  retail: sub_140f62da0
    virtual bool Update4(float time, NiObjectNET* interpTarget, void* value) override; // slot 028  retail: sub_140f62dc0
    virtual bool Update5(float time, NiObjectNET* interpTarget, void* value) override; // slot 029  retail: sub_140f62d90
    virtual bool Update6(float time, NiObjectNET* interpTarget, void* value) override; // slot 02A  retail: sub_140f62dd0
    virtual bool IsColorAValueSupported() override;     // slot 02F  retail: sub_140f628c0
    virtual SKD_METHOD void Collapse() override;        // slot 031  sub_140f62a10
    virtual void GuaranteeTimeRange(float startTime, float endTime) override; // slot 033  retail: sub_140f62b50
    virtual SKD_METHOD BSGeometry* GetSequenceInterpolator(float startTime /* src: GUESS (high) */, float endTime /* src: GUESS (high) */) override; // slot 034  sub_140f62b70
    virtual uint16_t GetKeyChannelCount() override;     // slot 039  retail: sub_140f62920
    virtual uint32_t GetKeyCount(uint16_t channel) override; // slot 03A  retail: sub_140f62930
    virtual void GetKeyType() override;                 // slot 03B  retail: sub_140f62950
    virtual void GetKeyContent() override;              // slot 03C  retail: sub_140f62970
    virtual void* GetKeyArray(uint16_t channel) override; // slot 03D  retail: sub_140f62980
    virtual uint8_t GetKeyStride(uint16_t channel) override; // slot 03E  retail: sub_140f629a0
    virtual bool GetChannelPosed(uint16_t channel) override; // slot 03F  retail: sub_140f629c0

    // flat union member was: const NiColorInterpolator_vtbl* vtbl;         // classhdr: vtable access

    clib::NiColorA colorValue;                // 18  NiColorA
    NiColorData* colorData;                   // 28  NiPointer<NiColorData>
    uint32_t lastIndex;                       // 30  std::uint32_t
    uint32_t pad34;                           // 34  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void LoadBinary_140f62470(NiStream* stream); // sub_140f62470
    SKD_METHOD NiColorInterpolator* Construct_140f626e0(NiColorData* colorData /* src: GUESS (medium) */); // sub_140f626e0
    SKD_METHOD NiColorInterpolator* Construct_140f62740(void* colorValue__p); // sub_140f62740
    SKD_METHOD NiColorInterpolator* DeletingDtor(unsigned int flags);       // sub_140f62d10
    SKD_METHOD unsigned int CopyMembers(NiColorInterpolator* pkDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */); // sub_140f62400
    SKD_METHOD __int64 SetPoseValue(void* kPoseValue /* name src: FO4_PDB */);      // sub_140f628d0
    static __declspec(noinline) NiColorInterpolator* CreateObject(); // sub_140f62610
    SKD_METHOD uint32_t GetKeyCount_140f62930();        // sub_140f62930
    SKD_METHOD unsigned int GetKeyType_140f62950();     // sub_140f62950
    SKD_METHOD void* GetKeyArray_140f62980();           // sub_140f62980
    SKD_METHOD unsigned int GetKeyStride_140f629a0();   // sub_140f629a0
    SKD_METHOD bool GetChannelPosed_140f629c0();        // sub_140f629c0
    static SKD_METHOD NiColorInterpolator* Create();    // sub_140f62c40
};

static_assert(sizeof(NiColorInterpolator) == 0x38, "NiColorInterpolator layout");
static_assert(offsetof(NiColorInterpolator, _refCount) == 0x08, "NiColorInterpolator layout");
static_assert(offsetof(NiColorInterpolator, unk0C) == 0x0C, "NiColorInterpolator layout");
static_assert(offsetof(NiColorInterpolator, lastTime) == 0x10, "NiColorInterpolator layout");
static_assert(offsetof(NiColorInterpolator, pad14) == 0x14, "NiColorInterpolator layout");
static_assert(offsetof(NiColorInterpolator, colorValue) == 0x18, "NiColorInterpolator layout");
static_assert(offsetof(NiColorInterpolator, colorData) == 0x28, "NiColorInterpolator layout");
static_assert(offsetof(NiColorInterpolator, lastIndex) == 0x30, "NiColorInterpolator layout");
static_assert(offsetof(NiColorInterpolator, pad34) == 0x34, "NiColorInterpolator layout");
