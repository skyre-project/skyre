// BSTreadTransfInterpolator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTreadTransfInterpolator/BSTreadTransfInterpolator.cpp, src/engine/bscore/BSTreadTransfInterpolator/BSTreadTransfInterpolator_p2.cpp;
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
struct BSTreadTransfInterpolator;

struct BSTreadTransfInterpolator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSTreadTransfInterpolator* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSTreadTransfInterpolator* self);
    /* 002 */ void* (*GetRTTI)(BSTreadTransfInterpolator* self);
    /* 003 */ NiNode* (*AsNode)(BSTreadTransfInterpolator* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSTreadTransfInterpolator* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSTreadTransfInterpolator* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSTreadTransfInterpolator* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSTreadTransfInterpolator* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSTreadTransfInterpolator* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSTreadTransfInterpolator* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSTreadTransfInterpolator* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSTreadTransfInterpolator* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSTreadTransfInterpolator* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSTreadTransfInterpolator* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSTreadTransfInterpolator* self);
    /* 00F */ void* (*AsNiTriShape)(BSTreadTransfInterpolator* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSTreadTransfInterpolator* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSTreadTransfInterpolator* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSTreadTransfInterpolator* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSTreadTransfInterpolator* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSTreadTransfInterpolator* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSTreadTransfInterpolator* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSTreadTransfInterpolator* self);
    /* 017 */ NiObject* (*CreateClone)(BSTreadTransfInterpolator* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSTreadTransfInterpolator* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSTreadTransfInterpolator* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSTreadTransfInterpolator* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSTreadTransfInterpolator* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSTreadTransfInterpolator* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSTreadTransfInterpolator* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSTreadTransfInterpolator* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSTreadTransfInterpolator* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSTreadTransfInterpolator* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSTreadTransfInterpolator* self);
    /* 022 */ void* (*GetGroup)(BSTreadTransfInterpolator* self);
    /* 023 */ void (*SetGroup)(BSTreadTransfInterpolator* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSTreadTransfInterpolator* self);
    /* 025 */ bool (*Update1)(BSTreadTransfInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 026 */ bool (*Update2)(BSTreadTransfInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 027 */ bool (*Update3)(BSTreadTransfInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 028 */ bool (*Update4)(BSTreadTransfInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 029 */ bool (*Update5)(BSTreadTransfInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02A */ bool (*Update6)(BSTreadTransfInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02B */ bool (*IsBoolValueSupported)(BSTreadTransfInterpolator* self);
    /* 02C */ bool (*IsFloatValueSupported)(BSTreadTransfInterpolator* self);
    /* 02D */ bool (*IsQuaternionValueSupported)(BSTreadTransfInterpolator* self);
    /* 02E */ bool (*IsPoint3ValueSupported)(BSTreadTransfInterpolator* self);
    /* 02F */ bool (*IsColorAValueSupported)(BSTreadTransfInterpolator* self);
    /* 030 */ bool (*IsTransformValueSupported)(BSTreadTransfInterpolator* self);
    /* 031 */ void (*Collapse)(BSTreadTransfInterpolator* self);
    /* 032 */ void (*GetActiveTimeRange)(BSTreadTransfInterpolator* self, void* beginKeyTime, void* endKeyTime);
    /* 033 */ void (*GuaranteeTimeRange)(BSTreadTransfInterpolator* self, float startTime, float endTime);
    /* 034 */ NiInterpolator* (*GetSequenceInterpolator)(BSTreadTransfInterpolator* self, float startTime, float endTime);
    /* 035 */ bool (*ResolveDependencies)(BSTreadTransfInterpolator* self, void* palette);
    /* 036 */ bool (*SetUpDependencies)(BSTreadTransfInterpolator* self);
    /* 037 */ bool (*AlwaysUpdate)(BSTreadTransfInterpolator* self);
    /* 038 */ NiBoolInterpolator* (*AsNiBoolInterpolator)(BSTreadTransfInterpolator* self);
    /* 039 */ uint16_t (*GetKeyChannelCount)(BSTreadTransfInterpolator* self);
    /* 03A */ uint32_t (*GetKeyCount)(BSTreadTransfInterpolator* self, uint16_t channel);
    /* 03B */ void* GetKeyType;  // src: FO4_PDB
    /* 03C */ void* GetKeyContent;  // src: FO4_PDB
    /* 03D */ void* (*GetKeyArray)(BSTreadTransfInterpolator* self, uint16_t channel);
    /* 03E */ uint8_t (*GetKeyStride)(BSTreadTransfInterpolator* self, uint16_t channel);
    /* 03F */ bool (*GetChannelPosed)(BSTreadTransfInterpolator* self, uint16_t channel);
};
static_assert(sizeof(BSTreadTransfInterpolator_vtbl) == 0x200, "BSTreadTransfInterpolator vtable");

struct BSTreadTransfInterpolator : public NiKeyBasedInterpolator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTreadTransfInterpolator();        // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f8d480
    virtual SKD_METHOD NiObject* CreateClone(void* initArg__p /* src: GUESS (low) */) override; // slot 017  sub_140f8cc10
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f8c820
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f8c9c0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f8c9d0
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  sub_140f8ca60
    virtual bool IsEqual(NiObject* object /* src: COMMONLIB (vtable slot 0x1c IsEqual(NiObject* a_object)) */) override; // slot 01C  retail: sub_140f8cb40
    virtual bool Update1(float time, NiObjectNET* interpTarget, void* value) override; // slot 025  retail: sub_140f8d110
    virtual bool Update2(float time, NiObjectNET* interpTarget, void* value) override; // slot 026  retail: sub_140f8d4a0
    virtual bool Update3(float time, NiObjectNET* interpTarget, void* value) override; // slot 027  retail: sub_140f8d4b0
    virtual bool Update4(float time, NiObjectNET* interpTarget, void* value) override; // slot 028  retail: sub_140f8d4c0
    virtual bool Update5(float time, NiObjectNET* interpTarget, void* value) override; // slot 029  retail: sub_140f8d490
    virtual bool Update6(float time, NiObjectNET* interpTarget, void* value) override; // slot 02A  retail: sub_140f8d4d0
    virtual bool IsTransformValueSupported() override;  // slot 030  retail: sub_140f8d1b0
    virtual uint16_t GetKeyChannelCount() override;     // slot 039  retail: sub_140f8d040
    virtual uint32_t GetKeyCount(uint16_t channel) override; // slot 03A  retail: sub_140f8d050
    virtual void GetKeyType() override;                 // slot 03B  retail: sub_140f8d070
    virtual void GetKeyContent() override;              // slot 03C  retail: sub_140f8d090
    virtual void* GetKeyArray(uint16_t channel) override; // slot 03D  retail: sub_140f8d0a0
    virtual SKD_METHOD uint8_t GetKeyStride(uint16_t a2) override; // slot 03E  sub_140f8d0c0
    virtual SKD_METHOD bool GetChannelPosed(unsigned short channel) override; // slot 03F  sub_140f8d0e0

    // flat union member was: const BSTreadTransfInterpolator_vtbl* vtbl;   // classhdr: vtable access

    void* links;                              // 18  // src: FNV_XBOX_PDB +0x18 (old: unk18)
    uint32_t numLinks;                        // 20  std::uint32_t  // src: FNV_XBOX_PDB +0x20 (old: unk20)
    float currLerp;                           // 24  // src: FNV_XBOX_PDB +0x24 (old: unk24)
    float diffLerp;                           // 28  // src: FNV_XBOX_PDB +0x28 (old: unk28)
    int32_t lastLerpIdx;                      // 2C  std::int32_t  // src: FNV_XBOX_PDB +0x2C (old: unk2C)
    NiFloatData* lerpData;                    // 30  (FO4_PDB: NiFloatData)  // src: FNV_XBOX_PDB +0x30 (old: unk30)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void LoadBinary_140f8c820(NiStream* stream /* src: GUESS (medium) */); // sub_140f8c820
    SKD_METHOD unsigned int Accept(NiStream* visitor /* src: GUESS (low) (passed as call target object, vt[0x40]) */); // sub_140f8c9d0
    SKD_METHOD BSTreadTransfInterpolator* Construct_140f8cef0(); // sub_140f8cef0
    SKD_METHOD BSTreadTransfInterpolator* Construct_140f8cf30(int kind /* src: GUESS (medium) */, void* target /* src: GUESS (low) */, void* refobj /* src: GUESS (medium) */); // sub_140f8cf30
    SKD_METHOD void Destruct();                         // sub_140f8cfa0
    SKD_METHOD bool Update1(float time /* src: GUESS (high) */); // sub_140f8d110
    SKD_METHOD BSTreadTransfInterpolator* DeletingDtor(unsigned int shouldFree /* src: GUESS (high) */);       // sub_140f8d3c0
    SKD_METHOD unsigned long long CopyMembers(BSTreadTransfInterpolator* dst__p /* src: FO4_PDB */, long long cloning /* src: GUESS (low) */); // sub_140f8ccf0
    static __declspec(noinline) BSTreadTransfInterpolator* CreateObject(); // sub_140f8cb50
    static __declspec(noinline) BSTreadTransfInterpolator* CreateObject_140f8d1c0(); // sub_140f8d1c0
    SKD_METHOD unsigned int GetKeyContent_140f8d090(uint16_t keyIndex /* src: GUESS (medium) */); // sub_140f8d090
};

static_assert(sizeof(BSTreadTransfInterpolator) == 0x38, "BSTreadTransfInterpolator layout");
static_assert(offsetof(BSTreadTransfInterpolator, _refCount) == 0x08, "BSTreadTransfInterpolator layout");
static_assert(offsetof(BSTreadTransfInterpolator, unk0C) == 0x0C, "BSTreadTransfInterpolator layout");
static_assert(offsetof(BSTreadTransfInterpolator, lastTime) == 0x10, "BSTreadTransfInterpolator layout");
static_assert(offsetof(BSTreadTransfInterpolator, pad14) == 0x14, "BSTreadTransfInterpolator layout");
static_assert(offsetof(BSTreadTransfInterpolator, links) == 0x18, "BSTreadTransfInterpolator layout");
static_assert(offsetof(BSTreadTransfInterpolator, numLinks) == 0x20, "BSTreadTransfInterpolator layout");
static_assert(offsetof(BSTreadTransfInterpolator, currLerp) == 0x24, "BSTreadTransfInterpolator layout");
static_assert(offsetof(BSTreadTransfInterpolator, diffLerp) == 0x28, "BSTreadTransfInterpolator layout");
static_assert(offsetof(BSTreadTransfInterpolator, lastLerpIdx) == 0x2C, "BSTreadTransfInterpolator layout");
static_assert(offsetof(BSTreadTransfInterpolator, lerpData) == 0x30, "BSTreadTransfInterpolator layout");
