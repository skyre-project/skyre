// NiPoint3Interpolator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiPoint3Interpolator/NiPoint3Interpolator.cpp, src/netimmerse/NiAnimation/NiPoint3Interpolator/NiPoint3Interpolator_p2.cpp;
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
struct NiPosData;
struct NiStream;
struct NiSwitchNode;
struct NiTriBasedGeom;
struct NiTriStrips;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiPoint3Interpolator;

struct BSStream;  // classhdr: method type
struct BSShaderProperty;  // classhdr: method type
struct NiPoint3Interpolator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPoint3Interpolator* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPoint3Interpolator* self);
    /* 002 */ void* (*GetRTTI)(NiPoint3Interpolator* self);
    /* 003 */ NiNode* (*AsNode)(NiPoint3Interpolator* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPoint3Interpolator* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPoint3Interpolator* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPoint3Interpolator* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPoint3Interpolator* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPoint3Interpolator* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPoint3Interpolator* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPoint3Interpolator* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPoint3Interpolator* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPoint3Interpolator* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPoint3Interpolator* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPoint3Interpolator* self);
    /* 00F */ void* (*AsNiTriShape)(NiPoint3Interpolator* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPoint3Interpolator* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPoint3Interpolator* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPoint3Interpolator* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPoint3Interpolator* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPoint3Interpolator* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPoint3Interpolator* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPoint3Interpolator* self);
    /* 017 */ NiObject* (*CreateClone)(NiPoint3Interpolator* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPoint3Interpolator* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPoint3Interpolator* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPoint3Interpolator* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPoint3Interpolator* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPoint3Interpolator* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPoint3Interpolator* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPoint3Interpolator* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPoint3Interpolator* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPoint3Interpolator* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPoint3Interpolator* self);
    /* 022 */ void* (*GetGroup)(NiPoint3Interpolator* self);
    /* 023 */ void (*SetGroup)(NiPoint3Interpolator* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPoint3Interpolator* self);
    /* 025 */ bool (*Update1)(NiPoint3Interpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 026 */ bool (*Update2)(NiPoint3Interpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 027 */ bool (*Update3)(NiPoint3Interpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 028 */ bool (*Update4)(NiPoint3Interpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 029 */ bool (*Update5)(NiPoint3Interpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02A */ bool (*Update6)(NiPoint3Interpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02B */ bool (*IsBoolValueSupported)(NiPoint3Interpolator* self);
    /* 02C */ bool (*IsFloatValueSupported)(NiPoint3Interpolator* self);
    /* 02D */ bool (*IsQuaternionValueSupported)(NiPoint3Interpolator* self);
    /* 02E */ bool (*IsPoint3ValueSupported)(NiPoint3Interpolator* self);
    /* 02F */ bool (*IsColorAValueSupported)(NiPoint3Interpolator* self);
    /* 030 */ bool (*IsTransformValueSupported)(NiPoint3Interpolator* self);
    /* 031 */ void (*Collapse)(NiPoint3Interpolator* self);
    /* 032 */ void (*GetActiveTimeRange)(NiPoint3Interpolator* self, void* beginKeyTime, void* endKeyTime);
    /* 033 */ void (*GuaranteeTimeRange)(NiPoint3Interpolator* self, float startTime, float endTime);
    /* 034 */ NiInterpolator* (*GetSequenceInterpolator)(NiPoint3Interpolator* self, float startTime, float endTime);
    /* 035 */ bool (*ResolveDependencies)(NiPoint3Interpolator* self, void* palette);
    /* 036 */ bool (*SetUpDependencies)(NiPoint3Interpolator* self);
    /* 037 */ bool (*AlwaysUpdate)(NiPoint3Interpolator* self);
    /* 038 */ NiBoolInterpolator* (*AsNiBoolInterpolator)(NiPoint3Interpolator* self);
    /* 039 */ uint16_t (*GetKeyChannelCount)(NiPoint3Interpolator* self);
    /* 03A */ uint32_t (*GetKeyCount)(NiPoint3Interpolator* self, uint16_t channel);
    /* 03B */ void* GetKeyType;  // src: FO4_PDB
    /* 03C */ void* GetKeyContent;  // src: FO4_PDB
    /* 03D */ void* (*GetKeyArray)(NiPoint3Interpolator* self, uint16_t channel);
    /* 03E */ uint8_t (*GetKeyStride)(NiPoint3Interpolator* self, uint16_t channel);
    /* 03F */ bool (*GetChannelPosed)(NiPoint3Interpolator* self, uint16_t channel);
};
static_assert(sizeof(NiPoint3Interpolator_vtbl) == 0x200, "NiPoint3Interpolator vtable");

struct NiPoint3Interpolator : public NiKeyBasedInterpolator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPoint3Interpolator();             // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f85310
    virtual SKD_METHOD NiPoint3Interpolator* CreateClone(void* cloneCtx__p /* src: GUESS (low) */) override; // slot 017  sub_140f847e0
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f849c0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f84a30
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f84a40
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  sub_140f84a90
    virtual bool IsEqual(NiObject* object /* src: COMMONLIB (vtable slot 0x1c IsEqual(NiObject* a_object)) */) override; // slot 01C  retail: sub_140f84ad0
    virtual bool Update1(float time, NiObjectNET* interpTarget, void* value) override; // slot 025  retail: sub_140f85340
    virtual bool Update2(float time, NiObjectNET* interpTarget, void* value) override; // slot 026  retail: sub_140f85330
    virtual bool Update3(float time, NiObjectNET* interpTarget, void* value) override; // slot 027  retail: sub_140f84cf0
    virtual bool Update4(float time, NiObjectNET* interpTarget, void* value) override; // slot 028  retail: sub_140f85350
    virtual bool Update5(float time, NiObjectNET* interpTarget, void* value) override; // slot 029  retail: sub_140f85320
    virtual bool Update6(float time, NiObjectNET* interpTarget, void* value) override; // slot 02A  retail: sub_140f85360
    virtual bool IsPoint3ValueSupported() override;     // slot 02E  retail: sub_140f84e20
    virtual SKD_METHOD void Collapse() override;        // slot 031  sub_140f84f70
    virtual void GuaranteeTimeRange(float startTime, float endTime) override; // slot 033  retail: sub_140f850d0
    virtual SKD_METHOD BSGeometry* GetSequenceInterpolator(float startTime /* src: GUESS (high) */, float endTime /* src: GUESS (high) */) override; // slot 034  sub_140f850f0
    virtual uint16_t GetKeyChannelCount() override;     // slot 039  retail: sub_140f84e90
    virtual uint32_t GetKeyCount(uint16_t channel) override; // slot 03A  retail: sub_140f84ea0
    virtual void GetKeyType() override;                 // slot 03B  retail: sub_140f84ec0
    virtual void GetKeyContent() override;              // slot 03C  retail: sub_140f84ee0
    virtual void* GetKeyArray(uint16_t channel) override; // slot 03D  retail: sub_140f84ef0
    virtual uint8_t GetKeyStride(uint16_t channel) override; // slot 03E  retail: sub_140f84f10
    virtual bool GetChannelPosed(uint16_t channel) override; // slot 03F  retail: sub_140f84f30

    // flat union member was: const NiPoint3Interpolator_vtbl* vtbl;        // classhdr: vtable access

    float point3ValueX;                       // 18  // src: GAMEBRYO_SRC +0x18 (old: unk18)
    float point3ValueY;                       // 1C  // src: GAMEBRYO_SRC +0x1C (old: unk1C)
    float point3ValueZ;                       // 20  // src: GAMEBRYO_SRC +0x20 (old: unk20)
    unsigned char _pad_24[0x4];
    NiPosData* point3Data;                    // 28  (run time: NiPosData)  // src: GAMEBRYO_SRC +0x28 (old: unk28)
    int32_t lastIdx;                          // 30  std::int32_t  // src: GAMEBRYO_SRC +0x30 (old: unk30)
    unsigned char _pad_34[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long LoadBinary(BSStream* ctx /* src: GUESS (low) */); // sub_140f849c0
    SKD_METHOD char RegisterStreamables_140f84a40(NiStream* stream /* src: GUESS (medium) */); // sub_140f84a40
    SKD_METHOD char IsEqual(NiPoint3Interpolator* other /* src: GUESS (medium) */); // sub_140f84ad0
    SKD_METHOD NiPoint3Interpolator* Construct_140f84c30(NiPosData* posData /* src: GUESS (medium) */); // sub_140f84c30
    SKD_METHOD NiPoint3Interpolator* Construct_140f84ca0(unsigned int* point /* src: GUESS (medium) */); // sub_140f84ca0
    SKD_METHOD unsigned int Update3(float time /* src: GUESS (medium) */, BSShaderProperty* reserved /* src: GUESS (low) */, unsigned int* out /* src: GUESS (medium) */); // sub_140f84cf0
    SKD_METHOD NiPoint3Interpolator* DeletingDtor(char a2);       // sub_140f852a0
    SKD_METHOD unsigned int CopyMembers(NiPoint3Interpolator* pkDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */); // sub_140f84940
    SKD_METHOD unsigned long long SetPoseValue(unsigned int* kPoseValue /* name src: FO4_PDB */); // sub_140f84e30
    SKD_METHOD uint32_t GetKeyCount_140f84ea0();        // sub_140f84ea0
    SKD_METHOD unsigned int GetKeyType_140f84ec0();     // sub_140f84ec0
    SKD_METHOD void* GetKeyArray_140f84ef0();           // sub_140f84ef0
    SKD_METHOD unsigned int GetKeyStride_140f84f10();   // sub_140f84f10
    SKD_METHOD bool GetChannelPosed_140f84f30();        // sub_140f84f30
    static SKD_METHOD NiPoint3Interpolator* CreateObject(); // sub_140f84b50
    static SKD_METHOD NiPoint3Interpolator* CreateObject_140f851c0(); // sub_140f851c0
};

static_assert(sizeof(NiPoint3Interpolator) == 0x38, "NiPoint3Interpolator layout");
static_assert(offsetof(NiPoint3Interpolator, _refCount) == 0x08, "NiPoint3Interpolator layout");
static_assert(offsetof(NiPoint3Interpolator, unk0C) == 0x0C, "NiPoint3Interpolator layout");
static_assert(offsetof(NiPoint3Interpolator, lastTime) == 0x10, "NiPoint3Interpolator layout");
static_assert(offsetof(NiPoint3Interpolator, pad14) == 0x14, "NiPoint3Interpolator layout");
static_assert(offsetof(NiPoint3Interpolator, point3ValueX) == 0x18, "NiPoint3Interpolator layout");
static_assert(offsetof(NiPoint3Interpolator, point3ValueY) == 0x1C, "NiPoint3Interpolator layout");
static_assert(offsetof(NiPoint3Interpolator, point3ValueZ) == 0x20, "NiPoint3Interpolator layout");
static_assert(offsetof(NiPoint3Interpolator, point3Data) == 0x28, "NiPoint3Interpolator layout");
static_assert(offsetof(NiPoint3Interpolator, lastIdx) == 0x30, "NiPoint3Interpolator layout");
