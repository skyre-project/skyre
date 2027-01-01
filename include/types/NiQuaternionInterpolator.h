// NiQuaternionInterpolator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiQuaternionInterpolator/NiQuaternionInterpolator.cpp, src/netimmerse/NiAnimation/NiQuaternionInterpolator/NiQuaternionInterpolator_p2.cpp;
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
struct NiGeometry;
struct NiInterpolator;
struct NiNode;
struct NiObject;
struct NiObjectNET;
struct NiParticles;
struct NiRotData;
struct NiStream;
struct NiSwitchNode;
struct NiTriBasedGeom;
struct NiTriStrips;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiQuaternionInterpolator;

struct NiQuaternionInterpolator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiQuaternionInterpolator* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiQuaternionInterpolator* self);
    /* 002 */ void* (*GetRTTI)(NiQuaternionInterpolator* self);
    /* 003 */ NiNode* (*AsNode)(NiQuaternionInterpolator* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiQuaternionInterpolator* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiQuaternionInterpolator* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiQuaternionInterpolator* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiQuaternionInterpolator* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiQuaternionInterpolator* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiQuaternionInterpolator* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiQuaternionInterpolator* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiQuaternionInterpolator* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiQuaternionInterpolator* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiQuaternionInterpolator* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiQuaternionInterpolator* self);
    /* 00F */ void* (*AsNiTriShape)(NiQuaternionInterpolator* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiQuaternionInterpolator* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiQuaternionInterpolator* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiQuaternionInterpolator* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiQuaternionInterpolator* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiQuaternionInterpolator* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiQuaternionInterpolator* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiQuaternionInterpolator* self);
    /* 017 */ NiObject* (*CreateClone)(NiQuaternionInterpolator* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiQuaternionInterpolator* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiQuaternionInterpolator* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiQuaternionInterpolator* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiQuaternionInterpolator* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiQuaternionInterpolator* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiQuaternionInterpolator* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiQuaternionInterpolator* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiQuaternionInterpolator* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiQuaternionInterpolator* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiQuaternionInterpolator* self);
    /* 022 */ void* (*GetGroup)(NiQuaternionInterpolator* self);
    /* 023 */ void (*SetGroup)(NiQuaternionInterpolator* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiQuaternionInterpolator* self);
    /* 025 */ bool (*Update1)(NiQuaternionInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 026 */ bool (*Update2)(NiQuaternionInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 027 */ bool (*Update3)(NiQuaternionInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 028 */ bool (*Update4)(NiQuaternionInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 029 */ bool (*Update5)(NiQuaternionInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02A */ bool (*Update6)(NiQuaternionInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02B */ bool (*IsBoolValueSupported)(NiQuaternionInterpolator* self);
    /* 02C */ bool (*IsFloatValueSupported)(NiQuaternionInterpolator* self);
    /* 02D */ bool (*IsQuaternionValueSupported)(NiQuaternionInterpolator* self);
    /* 02E */ bool (*IsPoint3ValueSupported)(NiQuaternionInterpolator* self);
    /* 02F */ bool (*IsColorAValueSupported)(NiQuaternionInterpolator* self);
    /* 030 */ bool (*IsTransformValueSupported)(NiQuaternionInterpolator* self);
    /* 031 */ void (*Collapse)(NiQuaternionInterpolator* self);
    /* 032 */ void (*GetActiveTimeRange)(NiQuaternionInterpolator* self, void* beginKeyTime, void* endKeyTime);
    /* 033 */ void (*GuaranteeTimeRange)(NiQuaternionInterpolator* self, float startTime, float endTime);
    /* 034 */ NiInterpolator* (*GetSequenceInterpolator)(NiQuaternionInterpolator* self, float startTime, float endTime);
    /* 035 */ bool (*ResolveDependencies)(NiQuaternionInterpolator* self, void* palette);
    /* 036 */ bool (*SetUpDependencies)(NiQuaternionInterpolator* self);
    /* 037 */ bool (*AlwaysUpdate)(NiQuaternionInterpolator* self);
    /* 038 */ NiBoolInterpolator* (*AsNiBoolInterpolator)(NiQuaternionInterpolator* self);
    /* 039 */ uint16_t (*GetKeyChannelCount)(NiQuaternionInterpolator* self);
    /* 03A */ uint32_t (*GetKeyCount)(NiQuaternionInterpolator* self, uint16_t channel);
    /* 03B */ void* GetKeyType;  // src: FO4_PDB
    /* 03C */ void* GetKeyContent;  // src: FO4_PDB
    /* 03D */ void* (*GetKeyArray)(NiQuaternionInterpolator* self, uint16_t channel);
    /* 03E */ uint8_t (*GetKeyStride)(NiQuaternionInterpolator* self, uint16_t channel);
    /* 03F */ bool (*GetChannelPosed)(NiQuaternionInterpolator* self, uint16_t channel);
};
static_assert(sizeof(NiQuaternionInterpolator_vtbl) == 0x200, "NiQuaternionInterpolator vtable");

struct NiQuaternionInterpolator : public NiKeyBasedInterpolator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiQuaternionInterpolator();         // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f85f20
    virtual SKD_METHOD NiQuaternionInterpolator* CreateClone(void* cloning /* src: GUESS (medium) */) override; // slot 017  sub_140f85370
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f85500
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f85570
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f85580
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  sub_140f855d0
    virtual SKD_METHOD bool IsEqual(NiObject* other__p /* src: GUESS (high) */) override; // slot 01C  sub_140f85610
    virtual bool Update1(float time, NiObjectNET* interpTarget, void* value) override; // slot 025  retail: sub_140f85f60
    virtual bool Update2(float time, NiObjectNET* interpTarget, void* value) override; // slot 026  retail: sub_140f85f40
    virtual bool Update3(float time, NiObjectNET* interpTarget, void* value) override; // slot 027  retail: sub_140f85f50
    virtual bool Update4(float time, NiObjectNET* interpTarget, void* value) override; // slot 028  retail: sub_140f85820
    virtual bool Update5(float time, NiObjectNET* interpTarget, void* value) override; // slot 029  retail: sub_140f85f30
    virtual bool Update6(float time, NiObjectNET* interpTarget, void* value) override; // slot 02A  retail: sub_140f85f70
    virtual bool IsQuaternionValueSupported() override; // slot 02D  retail: sub_140f85950
    virtual SKD_METHOD void Collapse() override;        // slot 031  sub_140f85aa0
    virtual SKD_METHOD void GetActiveTimeRange(void* begin__p /* src: GUESS (high) */, void* end__p /* src: GUESS (high) */) override; // slot 032  sub_140f85be0
    virtual void GuaranteeTimeRange(float startTime, float endTime) override; // slot 033  retail: sub_140f85cc0
    virtual SKD_METHOD BSGeometry* GetSequenceInterpolator(float startTime /* src: GUESS (medium) */, float endTime /* src: GUESS (medium) */) override; // slot 034  sub_140f85ce0
    virtual uint16_t GetKeyChannelCount() override;     // slot 039  retail: sub_140f859b0
    virtual uint32_t GetKeyCount(uint16_t channel) override; // slot 03A  retail: sub_140f859c0
    virtual void GetKeyType() override;                 // slot 03B  retail: sub_140f859e0
    virtual void GetKeyContent() override;              // slot 03C  retail: sub_140f85a00
    virtual void* GetKeyArray(uint16_t channel) override; // slot 03D  retail: sub_140f85a10
    virtual uint8_t GetKeyStride(uint16_t channel) override; // slot 03E  retail: sub_140f85a30
    virtual bool GetChannelPosed(uint16_t channel) override; // slot 03F  retail: sub_140f85a50

    // flat union member was: const NiQuaternionInterpolator_vtbl* vtbl;    // classhdr: vtable access

    float quaternionValueW;                   // 18  // src: GAMEBRYO_SRC +0x18 (old: unk18)
    float quaternionValueX;                   // 1C  // src: GAMEBRYO_SRC +0x1C (old: unk1C)
    float quaternionValueY;                   // 20  // src: GAMEBRYO_SRC +0x20 (old: unk20)
    float quaternionValueZ;                   // 24  // src: GAMEBRYO_SRC +0x24 (old: unk24)
    NiRotData* quaternionData;                // 28  (FO4_PDB: NiRotData)  // src: GAMEBRYO_SRC +0x28 (old: unk28)
    int32_t lastIdx;                          // 30  std::int32_t  // src: GAMEBRYO_SRC +0x30 (old: unk30)
    unsigned char _pad_34[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long SetSourceRef(NiStream* source /* src: GUESS (medium) */); // sub_140f85500
    SKD_METHOD char SetQuaternionValue(NiStream* value /* src: GUESS (low) */); // sub_140f85580
    SKD_METHOD NiQuaternionInterpolator* Construct_140f85770(void* ref /* src: GUESS (medium) */); // sub_140f85770
    SKD_METHOD NiQuaternionInterpolator* Construct_140f857d0(void* value /* src: GUESS (medium) */); // sub_140f857d0
    SKD_METHOD bool Update(float time /* src: GUESS (medium) */, NiObjectNET* interpTarget /* src: GUESS (low) */, void* value /* src: GUESS (medium) */); // sub_140f85820
    __declspec(noinline) NiQuaternionInterpolator* DeletingDtor(unsigned int freeSelf /* src: GUESS (high) */);       // sub_140f85eb0
    SKD_METHOD __int64 CopyMembers(NiQuaternionInterpolator* dst /* src: GUESS (high) copy destination */, __int64 baseArg /* src: GUESS (low) forwarded unchanged to the base copy */); // sub_140f85490
    SKD_METHOD __int64 SetPoseValue(void* value__p);                 // sub_140f85960
    static __declspec(noinline) NiQuaternionInterpolator* CreateObject(); // sub_140f856a0
    SKD_METHOD uint32_t GetKeyCount_140f859c0();        // sub_140f859c0
    SKD_METHOD uint32_t GetKeyType_140f859e0();         // sub_140f859e0
    SKD_METHOD void* GetKeyArray_140f85a10();           // sub_140f85a10
    SKD_METHOD unsigned int GetKeyStride_140f85a30();   // sub_140f85a30
    SKD_METHOD bool GetChannelPosed_140f85a50();        // sub_140f85a50
    static __declspec(noinline) NiQuaternionInterpolator* Create(); // sub_140f85db0
};

static_assert(sizeof(NiQuaternionInterpolator) == 0x38, "NiQuaternionInterpolator layout");
static_assert(offsetof(NiQuaternionInterpolator, _refCount) == 0x08, "NiQuaternionInterpolator layout");
static_assert(offsetof(NiQuaternionInterpolator, unk0C) == 0x0C, "NiQuaternionInterpolator layout");
static_assert(offsetof(NiQuaternionInterpolator, lastTime) == 0x10, "NiQuaternionInterpolator layout");
static_assert(offsetof(NiQuaternionInterpolator, pad14) == 0x14, "NiQuaternionInterpolator layout");
static_assert(offsetof(NiQuaternionInterpolator, quaternionValueW) == 0x18, "NiQuaternionInterpolator layout");
static_assert(offsetof(NiQuaternionInterpolator, quaternionValueX) == 0x1C, "NiQuaternionInterpolator layout");
static_assert(offsetof(NiQuaternionInterpolator, quaternionValueY) == 0x20, "NiQuaternionInterpolator layout");
static_assert(offsetof(NiQuaternionInterpolator, quaternionValueZ) == 0x24, "NiQuaternionInterpolator layout");
static_assert(offsetof(NiQuaternionInterpolator, quaternionData) == 0x28, "NiQuaternionInterpolator layout");
static_assert(offsetof(NiQuaternionInterpolator, lastIdx) == 0x30, "NiQuaternionInterpolator layout");
