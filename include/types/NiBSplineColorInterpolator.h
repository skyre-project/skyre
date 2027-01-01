// NiBSplineColorInterpolator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiBSplineColorInterpolator/NiBSplineColorInterpolator.cpp, src/netimmerse/NiAnimation/NiBSplineColorInterpolator/NiBSplineColorInterpolator_p2.cpp;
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
struct NiBSplineColorInterpolator;

struct NiBSplineColorInterpolator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiBSplineColorInterpolator* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiBSplineColorInterpolator* self);
    /* 002 */ void* (*GetRTTI)(NiBSplineColorInterpolator* self);
    /* 003 */ NiNode* (*AsNode)(NiBSplineColorInterpolator* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiBSplineColorInterpolator* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiBSplineColorInterpolator* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiBSplineColorInterpolator* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiBSplineColorInterpolator* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiBSplineColorInterpolator* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiBSplineColorInterpolator* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiBSplineColorInterpolator* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiBSplineColorInterpolator* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiBSplineColorInterpolator* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiBSplineColorInterpolator* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiBSplineColorInterpolator* self);
    /* 00F */ void* (*AsNiTriShape)(NiBSplineColorInterpolator* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiBSplineColorInterpolator* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiBSplineColorInterpolator* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiBSplineColorInterpolator* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiBSplineColorInterpolator* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiBSplineColorInterpolator* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiBSplineColorInterpolator* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiBSplineColorInterpolator* self);
    /* 017 */ NiObject* (*CreateClone)(NiBSplineColorInterpolator* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiBSplineColorInterpolator* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiBSplineColorInterpolator* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiBSplineColorInterpolator* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiBSplineColorInterpolator* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiBSplineColorInterpolator* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiBSplineColorInterpolator* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiBSplineColorInterpolator* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiBSplineColorInterpolator* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiBSplineColorInterpolator* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiBSplineColorInterpolator* self);
    /* 022 */ void* (*GetGroup)(NiBSplineColorInterpolator* self);
    /* 023 */ void (*SetGroup)(NiBSplineColorInterpolator* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiBSplineColorInterpolator* self);
    /* 025 */ bool (*Update1)(NiBSplineColorInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 026 */ bool (*Update2)(NiBSplineColorInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 027 */ bool (*Update3)(NiBSplineColorInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 028 */ bool (*Update4)(NiBSplineColorInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 029 */ bool (*Update5)(NiBSplineColorInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02A */ bool (*Update6)(NiBSplineColorInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02B */ bool (*IsBoolValueSupported)(NiBSplineColorInterpolator* self);
    /* 02C */ bool (*IsFloatValueSupported)(NiBSplineColorInterpolator* self);
    /* 02D */ bool (*IsQuaternionValueSupported)(NiBSplineColorInterpolator* self);
    /* 02E */ bool (*IsPoint3ValueSupported)(NiBSplineColorInterpolator* self);
    /* 02F */ bool (*IsColorAValueSupported)(NiBSplineColorInterpolator* self);
    /* 030 */ bool (*IsTransformValueSupported)(NiBSplineColorInterpolator* self);
    /* 031 */ void (*Collapse)(NiBSplineColorInterpolator* self);
    /* 032 */ void (*GetActiveTimeRange)(NiBSplineColorInterpolator* self, void* beginKeyTime, void* endKeyTime);
    /* 033 */ void (*GuaranteeTimeRange)(NiBSplineColorInterpolator* self, float startTime, float endTime);
    /* 034 */ NiInterpolator* (*GetSequenceInterpolator)(NiBSplineColorInterpolator* self, float startTime, float endTime);
    /* 035 */ bool (*ResolveDependencies)(NiBSplineColorInterpolator* self, void* palette);
    /* 036 */ bool (*SetUpDependencies)(NiBSplineColorInterpolator* self);
    /* 037 */ bool (*AlwaysUpdate)(NiBSplineColorInterpolator* self);
    /* 038 */ NiBoolInterpolator* (*AsNiBoolInterpolator)(NiBSplineColorInterpolator* self);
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
static_assert(sizeof(NiBSplineColorInterpolator_vtbl) == 0x210, "NiBSplineColorInterpolator vtable");

struct NiBSplineColorInterpolator : public NiBSplineInterpolator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiBSplineColorInterpolator();       // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f784f0
    virtual SKD_METHOD NiObject* CreateClone(void* cloning /* src: GUESS (medium) */) override; // slot 017  sub_140f77e20
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  sub_140f77f50
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f77fc0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f77fd0
    virtual void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  retail: sub_140f77ff0
    virtual SKD_METHOD bool IsEqual(NiObject* other__p /* src: GUESS (low) */) override; // slot 01C  sub_140f78060
    virtual bool Update1(float time, NiObjectNET* interpTarget, void* value) override; // slot 025  retail: sub_140f78520
    virtual bool Update2(float time, NiObjectNET* interpTarget, void* value) override; // slot 026  retail: sub_140f78240
    virtual bool Update3(float time, NiObjectNET* interpTarget, void* value) override; // slot 027  retail: sub_140f78510
    virtual bool Update4(float time, NiObjectNET* interpTarget, void* value) override; // slot 028  retail: sub_140f78530
    virtual bool Update5(float time, NiObjectNET* interpTarget, void* value) override; // slot 029  retail: sub_140f78500
    virtual bool Update6(float time, NiObjectNET* interpTarget, void* value) override; // slot 02A  retail: sub_140f78540
    virtual bool IsColorAValueSupported() override;     // slot 02F  retail: sub_140f782f0
    virtual uint16_t GetChannelCount() override;        // slot 039  retail: sub_140f78340
    virtual void GetDimension() override;               // slot 03B  retail: sub_140f78350
    virtual void GetDegree() override;                  // slot 03C  retail: sub_140f78370
    virtual void GetChannelPosed() override;            // slot 03D  retail: sub_140f78390
    virtual uint32_t GetControlHandle(uint16_t a2) override; // slot 040  retail: sub_140f783c0
    virtual void SetControlHandle() override;           // slot 041  retail: sub_140f783e0

    // flat union member was: const NiBSplineColorInterpolator_vtbl* vtbl;  // classhdr: vtable access

    void* splineData;                         // 20  // src: GUESS (confidence: high) (passed as the NiBSplineData to the value evaluation in Update)
    void* basisData;                          // 28  // src: GUESS (confidence: high) (passed to GetValueDegree3, which builds the degree 3 basis from it)
    float colorAValueR;                       // 30  // src: GAMEBRYO_SRC +0x30 (old: unk30)
    float colorAValueG;                       // 34  // src: GAMEBRYO_SRC +0x34 (old: unk34)
    float colorAValueB;                       // 38  // src: GAMEBRYO_SRC +0x38 (old: unk38)
    float colorAValueA;                       // 3C  // src: GAMEBRYO_SRC +0x3C (old: unk3C)
    uint32_t colorACPHandle;                  // 40  std::uint32_t  // src: GAMEBRYO_SRC +0x40 (old: unk40)
    unsigned char _pad_44[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool RegisterStreamables_140f77fd0(NiStream* context /* src: GUESS (low) */); // sub_140f77fd0
    SKD_METHOD void LoadBinary_140f77ff0(NiStream* stream /* src: GUESS (medium) */); // sub_140f77ff0
    SKD_METHOD NiBSplineColorInterpolator* Construct_140f781a0(NiObject* baseObject /* src: GUESS (low) */, int value /* src: GUESS (low) */, NiObject* dataSource /* src: GUESS (low) */); // sub_140f781a0
    SKD_METHOD NiBSplineColorInterpolator* Construct_140f781f0(const void* src /* src: GUESS (medium) (16-byte copy source) */); // sub_140f781f0
    SKD_METHOD char Update(float x /* src: GUESS (medium) */, void* reserved /* src: GUESS (low) */, void* outValue /* src: GUESS (medium) */);           // sub_140f78240
    SKD_METHOD bool GetChannelPosed(short channelIndex /* src: GUESS (medium) */);           // sub_140f78390
    SKD_METHOD NiBSplineColorInterpolator* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140f784b0
    SKD_METHOD unsigned int CopyMembers(NiBSplineColorInterpolator* dst /* src: GUESS (medium) */, void* kCloning /* name src: FO4_PDB */ /* src: GUESS (low) */); // sub_140f77f10
    static __declspec(noinline) NiBSplineColorInterpolator* CreateObject(); // sub_140f780d0
    SKD_METHOD unsigned int GetDimension_140f78350(unsigned short channel); // sub_140f78350
    SKD_METHOD unsigned int GetDegree_140f78370(unsigned short channel); // sub_140f78370
    static __declspec(noinline) NiBSplineColorInterpolator* Create(); // sub_140f783f0
};

static_assert(sizeof(NiBSplineColorInterpolator) == 0x48, "NiBSplineColorInterpolator layout");
static_assert(offsetof(NiBSplineColorInterpolator, _refCount) == 0x08, "NiBSplineColorInterpolator layout");
static_assert(offsetof(NiBSplineColorInterpolator, unk0C) == 0x0C, "NiBSplineColorInterpolator layout");
static_assert(offsetof(NiBSplineColorInterpolator, lastTime) == 0x10, "NiBSplineColorInterpolator layout");
static_assert(offsetof(NiBSplineColorInterpolator, pad14) == 0x14, "NiBSplineColorInterpolator layout");
static_assert(offsetof(NiBSplineColorInterpolator, startTime) == 0x18, "NiBSplineColorInterpolator layout");
static_assert(offsetof(NiBSplineColorInterpolator, endTime) == 0x1C, "NiBSplineColorInterpolator layout");
static_assert(offsetof(NiBSplineColorInterpolator, splineData) == 0x20, "NiBSplineColorInterpolator layout");
static_assert(offsetof(NiBSplineColorInterpolator, basisData) == 0x28, "NiBSplineColorInterpolator layout");
static_assert(offsetof(NiBSplineColorInterpolator, colorAValueR) == 0x30, "NiBSplineColorInterpolator layout");
static_assert(offsetof(NiBSplineColorInterpolator, colorAValueG) == 0x34, "NiBSplineColorInterpolator layout");
static_assert(offsetof(NiBSplineColorInterpolator, colorAValueB) == 0x38, "NiBSplineColorInterpolator layout");
static_assert(offsetof(NiBSplineColorInterpolator, colorAValueA) == 0x3C, "NiBSplineColorInterpolator layout");
static_assert(offsetof(NiBSplineColorInterpolator, colorACPHandle) == 0x40, "NiBSplineColorInterpolator layout");
