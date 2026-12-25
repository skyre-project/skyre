// NiTransformInterpolator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiTransformInterpolator/NiTransformInterpolator.cpp;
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
struct NiStream;
struct NiSwitchNode;
struct NiTransformData;
struct NiTriBasedGeom;
struct NiTriStrips;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiTransformInterpolator;

struct BSStream;  // classhdr: method type
struct NiTransformInterpolator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiTransformInterpolator* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiTransformInterpolator* self);
    /* 002 */ void* (*GetRTTI)(NiTransformInterpolator* self);
    /* 003 */ NiNode* (*AsNode)(NiTransformInterpolator* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiTransformInterpolator* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiTransformInterpolator* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiTransformInterpolator* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiTransformInterpolator* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiTransformInterpolator* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiTransformInterpolator* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiTransformInterpolator* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiTransformInterpolator* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiTransformInterpolator* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiTransformInterpolator* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiTransformInterpolator* self);
    /* 00F */ void* (*AsNiTriShape)(NiTransformInterpolator* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiTransformInterpolator* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiTransformInterpolator* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiTransformInterpolator* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiTransformInterpolator* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiTransformInterpolator* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiTransformInterpolator* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiTransformInterpolator* self);
    /* 017 */ NiObject* (*CreateClone)(NiTransformInterpolator* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiTransformInterpolator* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiTransformInterpolator* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiTransformInterpolator* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiTransformInterpolator* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiTransformInterpolator* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiTransformInterpolator* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiTransformInterpolator* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiTransformInterpolator* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiTransformInterpolator* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiTransformInterpolator* self);
    /* 022 */ void* (*GetGroup)(NiTransformInterpolator* self);
    /* 023 */ void (*SetGroup)(NiTransformInterpolator* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiTransformInterpolator* self);
    /* 025 */ bool (*Update1)(NiTransformInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 026 */ bool (*Update2)(NiTransformInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 027 */ bool (*Update3)(NiTransformInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 028 */ bool (*Update4)(NiTransformInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 029 */ bool (*Update5)(NiTransformInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02A */ bool (*Update6)(NiTransformInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02B */ bool (*IsBoolValueSupported)(NiTransformInterpolator* self);
    /* 02C */ bool (*IsFloatValueSupported)(NiTransformInterpolator* self);
    /* 02D */ bool (*IsQuaternionValueSupported)(NiTransformInterpolator* self);
    /* 02E */ bool (*IsPoint3ValueSupported)(NiTransformInterpolator* self);
    /* 02F */ bool (*IsColorAValueSupported)(NiTransformInterpolator* self);
    /* 030 */ bool (*IsTransformValueSupported)(NiTransformInterpolator* self);
    /* 031 */ void (*Collapse)(NiTransformInterpolator* self);
    /* 032 */ void (*GetActiveTimeRange)(NiTransformInterpolator* self, void* beginKeyTime, void* endKeyTime);
    /* 033 */ void (*GuaranteeTimeRange)(NiTransformInterpolator* self, float startTime, float endTime);
    /* 034 */ NiInterpolator* (*GetSequenceInterpolator)(NiTransformInterpolator* self, float startTime, float endTime);
    /* 035 */ bool (*ResolveDependencies)(NiTransformInterpolator* self, void* palette);
    /* 036 */ bool (*SetUpDependencies)(NiTransformInterpolator* self);
    /* 037 */ bool (*AlwaysUpdate)(NiTransformInterpolator* self);
    /* 038 */ NiBoolInterpolator* (*AsNiBoolInterpolator)(NiTransformInterpolator* self);
    /* 039 */ uint16_t (*GetKeyChannelCount)(NiTransformInterpolator* self);
    /* 03A */ uint32_t (*GetKeyCount)(NiTransformInterpolator* self, uint16_t channel);
    /* 03B */ void* GetKeyType;  // src: FO4_PDB
    /* 03C */ void* GetKeyContent;  // src: FO4_PDB
    /* 03D */ void* (*GetKeyArray)(NiTransformInterpolator* self, uint16_t channel);
    /* 03E */ uint8_t (*GetKeyStride)(NiTransformInterpolator* self, uint16_t channel);
    /* 03F */ bool (*GetChannelPosed)(NiTransformInterpolator* self, uint16_t channel);
};
static_assert(sizeof(NiTransformInterpolator_vtbl) == 0x200, "NiTransformInterpolator vtable");

struct NiTransformInterpolator : public NiKeyBasedInterpolator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiTransformInterpolator();          // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f644e0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140f631d0
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f63410
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f634c0
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream /* src: GUESS (medium) */) override; // slot 01A  sub_140f634d0
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  sub_140f63520
    virtual SKD_METHOD bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  sub_140f63560
    virtual bool Update1(float time, NiObjectNET* interpTarget, void* value) override; // slot 025  retail: sub_140f63840
    virtual bool Update2(float time, NiObjectNET* interpTarget, void* value) override; // slot 026  retail: sub_140f64500
    virtual bool Update3(float time, NiObjectNET* interpTarget, void* value) override; // slot 027  retail: sub_140f64510
    virtual bool Update4(float time, NiObjectNET* interpTarget, void* value) override; // slot 028  retail: sub_140f64520
    virtual bool Update5(float time, NiObjectNET* interpTarget, void* value) override; // slot 029  retail: sub_140f644f0
    virtual bool Update6(float time, NiObjectNET* interpTarget, void* value) override; // slot 02A  retail: sub_140f64530
    virtual bool IsTransformValueSupported() override;  // slot 030  retail: sub_140f63a70
    virtual SKD_METHOD void Collapse() override;        // slot 031  sub_140f63ca0
    virtual void GetActiveTimeRange(void* beginKeyTime, void* endKeyTime) override; // slot 032  retail: sub_140f64090
    virtual void GuaranteeTimeRange(float startTime, float endTime) override; // slot 033  retail: sub_140f64240
    virtual SKD_METHOD BSGeometry* GetSequenceInterpolator(float startTime /* src: GUESS (medium) */, float endTime /* src: GUESS (medium) */) override; // slot 034  sub_140f64260
    virtual uint16_t GetKeyChannelCount() override;     // slot 039  retail: sub_140f63a80
    virtual uint32_t GetKeyCount(uint16_t channel) override; // slot 03A  retail: sub_140f63a90
    virtual void GetKeyType() override;                 // slot 03B  retail: sub_140f63ae0
    virtual void GetKeyContent() override;              // slot 03C  retail: sub_140f63b30
    virtual SKD_METHOD void* GetKeyArray(uint16_t index) override; // slot 03D  sub_140f63b60
    virtual SKD_METHOD uint8_t GetKeyStride(uint16_t channel /* src: GUESS (medium) */) override; // slot 03E  sub_140f63bb0
    virtual SKD_METHOD bool GetChannelPosed(uint16_t channel /* src: GUESS (low) */) override; // slot 03F  sub_140f63c00

    // flat union member was: const NiTransformInterpolator_vtbl* vtbl;     // classhdr: vtable access

    float transformValueTranslateX;           // 18  // src: GAMEBRYO_SRC +0x18 (old: unk18)
    float transformValueTranslateY;           // 1C  // src: GAMEBRYO_SRC +0x1C (old: unk1C)
    float transformValueTranslateZ;           // 20  // src: GAMEBRYO_SRC +0x20 (old: unk20)
    float transformValueRotateW;              // 24  // src: GAMEBRYO_SRC +0x24 (old: unk24)
    float transformValueRotateX;              // 28  // src: GAMEBRYO_SRC +0x28 (old: unk28)
    float transformValueRotateY;              // 2C  // src: GAMEBRYO_SRC +0x2C (old: unk2C)
    float transformValueRotateZ;              // 30  // src: GAMEBRYO_SRC +0x30 (old: unk30)
    float transformValueScale;                // 34  // src: GAMEBRYO_SRC +0x34 (old: unk34)
    NiTransformData* data;                    // 38  (run time: NiTransformData)  // src: FO4_PDB +0x38 (old: unk38)
    uint16_t lastTransIdx;                    // 40  std::uint16_t  // src: GAMEBRYO_SRC +0x40 (old: unk40)
    uint16_t lastRotIdx;                      // 42  std::uint16_t  // src: GAMEBRYO_SRC +0x42 (old: unk42)
    uint16_t lastScaleIdx;                    // 44  std::uint16_t  // src: GAMEBRYO_SRC +0x44 (old: unk44)
    uint8_t pose;                             // 46  std::uint8_t  // src: FO4_PDB +0x46 (old: unk46)
    unsigned char _pad_47[0x1];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiTransformInterpolator* CreateClone(char* extra /* src: GUESS (low) */); // sub_140f631d0
    SKD_METHOD long long LoadBinary(BSStream* source /* src: GUESS (low) */); // sub_140f63410
    SKD_METHOD NiTransformInterpolator* Construct_140f63730(NiTransformData* data /* src: GUESS (medium) */); // sub_140f63730
    SKD_METHOD NiTransformInterpolator* Construct_140f637d0(void* src /* src: GUESS (medium) */); // sub_140f637d0
    SKD_METHOD unsigned int Update1(float time /* src: GUESS (medium) */, NiNode* ctx /* src: GUESS (low) */, char* outRec /* src: GUESS (medium) */);  // sub_140f63840
    SKD_METHOD char GetActiveTimeRange(float* minOut /* src: GUESS (medium) */, float* maxOut /* src: GUESS (medium) */);           // sub_140f64090
    SKD_METHOD NiTransformInterpolator* DeletingDtor(char flags);       // sub_140f64470
    SKD_METHOD unsigned int CopyMembers(NiTransformInterpolator* pkDest /* name src: FO4_PDB */, long long kCloning /* name src: FO4_PDB */); // sub_140f63370
    static SKD_METHOD NiTransformInterpolator* CreateObject(); // sub_140f63620
    SKD_METHOD uint16_t GetKeyCount_140f63a90(uint16_t channel /* src: GUESS (medium) */); // sub_140f63a90
    SKD_METHOD uint32_t GetKeyType_140f63ae0(uint16_t index); // sub_140f63ae0
    SKD_METHOD unsigned int GetKeyContent_140f63b30(uint16_t a2); // sub_140f63b30
    static SKD_METHOD void* Create();                   // sub_140f64340
};

static_assert(sizeof(NiTransformInterpolator) == 0x48, "NiTransformInterpolator layout");
static_assert(offsetof(NiTransformInterpolator, _refCount) == 0x08, "NiTransformInterpolator layout");
static_assert(offsetof(NiTransformInterpolator, unk0C) == 0x0C, "NiTransformInterpolator layout");
static_assert(offsetof(NiTransformInterpolator, lastTime) == 0x10, "NiTransformInterpolator layout");
static_assert(offsetof(NiTransformInterpolator, pad14) == 0x14, "NiTransformInterpolator layout");
static_assert(offsetof(NiTransformInterpolator, transformValueTranslateX) == 0x18, "NiTransformInterpolator layout");
static_assert(offsetof(NiTransformInterpolator, transformValueTranslateY) == 0x1C, "NiTransformInterpolator layout");
static_assert(offsetof(NiTransformInterpolator, transformValueTranslateZ) == 0x20, "NiTransformInterpolator layout");
static_assert(offsetof(NiTransformInterpolator, transformValueRotateW) == 0x24, "NiTransformInterpolator layout");
static_assert(offsetof(NiTransformInterpolator, transformValueRotateX) == 0x28, "NiTransformInterpolator layout");
static_assert(offsetof(NiTransformInterpolator, transformValueRotateY) == 0x2C, "NiTransformInterpolator layout");
static_assert(offsetof(NiTransformInterpolator, transformValueRotateZ) == 0x30, "NiTransformInterpolator layout");
static_assert(offsetof(NiTransformInterpolator, transformValueScale) == 0x34, "NiTransformInterpolator layout");
static_assert(offsetof(NiTransformInterpolator, data) == 0x38, "NiTransformInterpolator layout");
static_assert(offsetof(NiTransformInterpolator, lastTransIdx) == 0x40, "NiTransformInterpolator layout");
static_assert(offsetof(NiTransformInterpolator, lastRotIdx) == 0x42, "NiTransformInterpolator layout");
static_assert(offsetof(NiTransformInterpolator, lastScaleIdx) == 0x44, "NiTransformInterpolator layout");
static_assert(offsetof(NiTransformInterpolator, pose) == 0x46, "NiTransformInterpolator layout");
