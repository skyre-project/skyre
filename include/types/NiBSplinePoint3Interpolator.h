// NiBSplinePoint3Interpolator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiBSplinePoint3Interpolator/NiBSplinePoint3Interpolator.cpp, src/netimmerse/NiAnimation/NiBSplinePoint3Interpolator/NiBSplinePoint3Interpolator_p2.cpp;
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
struct NiBSplinePoint3Interpolator;

struct NiBSplinePoint3Interpolator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiBSplinePoint3Interpolator* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiBSplinePoint3Interpolator* self);
    /* 002 */ void* (*GetRTTI)(NiBSplinePoint3Interpolator* self);
    /* 003 */ NiNode* (*AsNode)(NiBSplinePoint3Interpolator* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiBSplinePoint3Interpolator* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiBSplinePoint3Interpolator* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiBSplinePoint3Interpolator* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiBSplinePoint3Interpolator* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiBSplinePoint3Interpolator* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiBSplinePoint3Interpolator* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiBSplinePoint3Interpolator* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiBSplinePoint3Interpolator* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiBSplinePoint3Interpolator* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiBSplinePoint3Interpolator* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiBSplinePoint3Interpolator* self);
    /* 00F */ void* (*AsNiTriShape)(NiBSplinePoint3Interpolator* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiBSplinePoint3Interpolator* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiBSplinePoint3Interpolator* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiBSplinePoint3Interpolator* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiBSplinePoint3Interpolator* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiBSplinePoint3Interpolator* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiBSplinePoint3Interpolator* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiBSplinePoint3Interpolator* self);
    /* 017 */ NiObject* (*CreateClone)(NiBSplinePoint3Interpolator* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiBSplinePoint3Interpolator* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiBSplinePoint3Interpolator* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiBSplinePoint3Interpolator* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiBSplinePoint3Interpolator* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiBSplinePoint3Interpolator* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiBSplinePoint3Interpolator* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiBSplinePoint3Interpolator* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiBSplinePoint3Interpolator* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiBSplinePoint3Interpolator* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiBSplinePoint3Interpolator* self);
    /* 022 */ void* (*GetGroup)(NiBSplinePoint3Interpolator* self);
    /* 023 */ void (*SetGroup)(NiBSplinePoint3Interpolator* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiBSplinePoint3Interpolator* self);
    /* 025 */ bool (*Update1)(NiBSplinePoint3Interpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 026 */ bool (*Update2)(NiBSplinePoint3Interpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 027 */ bool (*Update3)(NiBSplinePoint3Interpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 028 */ bool (*Update4)(NiBSplinePoint3Interpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 029 */ bool (*Update5)(NiBSplinePoint3Interpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02A */ bool (*Update6)(NiBSplinePoint3Interpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02B */ bool (*IsBoolValueSupported)(NiBSplinePoint3Interpolator* self);
    /* 02C */ bool (*IsFloatValueSupported)(NiBSplinePoint3Interpolator* self);
    /* 02D */ bool (*IsQuaternionValueSupported)(NiBSplinePoint3Interpolator* self);
    /* 02E */ bool (*IsPoint3ValueSupported)(NiBSplinePoint3Interpolator* self);
    /* 02F */ bool (*IsColorAValueSupported)(NiBSplinePoint3Interpolator* self);
    /* 030 */ bool (*IsTransformValueSupported)(NiBSplinePoint3Interpolator* self);
    /* 031 */ void (*Collapse)(NiBSplinePoint3Interpolator* self);
    /* 032 */ void (*GetActiveTimeRange)(NiBSplinePoint3Interpolator* self, void* beginKeyTime, void* endKeyTime);
    /* 033 */ void (*GuaranteeTimeRange)(NiBSplinePoint3Interpolator* self, float startTime, float endTime);
    /* 034 */ NiInterpolator* (*GetSequenceInterpolator)(NiBSplinePoint3Interpolator* self, float startTime, float endTime);
    /* 035 */ bool (*ResolveDependencies)(NiBSplinePoint3Interpolator* self, void* palette);
    /* 036 */ bool (*SetUpDependencies)(NiBSplinePoint3Interpolator* self);
    /* 037 */ bool (*AlwaysUpdate)(NiBSplinePoint3Interpolator* self);
    /* 038 */ NiBoolInterpolator* (*AsNiBoolInterpolator)(NiBSplinePoint3Interpolator* self);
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
static_assert(sizeof(NiBSplinePoint3Interpolator_vtbl) == 0x210, "NiBSplinePoint3Interpolator vtable");

struct NiBSplinePoint3Interpolator : public NiBSplineInterpolator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiBSplinePoint3Interpolator();      // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f7b160
    virtual SKD_METHOD NiObject* CreateClone(void* cloning /* src: GUESS (high) */) override; // slot 017  sub_140f7aa50
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140f7ab90
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f7ac00
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f7ac10
    virtual void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  retail: sub_140f7ac30
    virtual SKD_METHOD bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  sub_140f7aca0
    virtual bool Update1(float time, NiObjectNET* interpTarget, void* value) override; // slot 025  retail: sub_140f7b190
    virtual bool Update2(float time, NiObjectNET* interpTarget, void* value) override; // slot 026  retail: sub_140f7b180
    virtual bool Update3(float time, NiObjectNET* interpTarget, void* value) override; // slot 027  retail: sub_140f7ae70
    virtual bool Update4(float time, NiObjectNET* interpTarget, void* value) override; // slot 028  retail: sub_140f7b1a0
    virtual bool Update5(float time, NiObjectNET* interpTarget, void* value) override; // slot 029  retail: sub_140f7b170
    virtual bool Update6(float time, NiObjectNET* interpTarget, void* value) override; // slot 02A  retail: sub_140f7b1b0
    virtual bool IsPoint3ValueSupported() override;     // slot 02E  retail: sub_140f7af50
    virtual uint16_t GetChannelCount() override;        // slot 039  retail: sub_140f7afb0
    virtual void GetDimension() override;               // slot 03B  retail: sub_140f7afc0
    virtual void GetDegree() override;                  // slot 03C  retail: sub_140f7afe0
    virtual void GetChannelPosed() override;            // slot 03D  retail: sub_140f7b000
    virtual uint32_t GetControlHandle(uint16_t a2) override; // slot 040  retail: sub_140f7b030
    virtual void SetControlHandle() override;           // slot 041  retail: sub_140f7b050

    // flat union member was: const NiBSplinePoint3Interpolator_vtbl* vtbl; // classhdr: vtable access

    void* splineData;                         // 20  // src: GUESS (confidence: high) (passed to NiBSplineData_GetValueDegree3)
    int64_t unk28;                            // 28  std::int64_t
    float point3ValueX;                       // 30  // src: GAMEBRYO_SRC +0x30 (old: unk30)
    float point3ValueY;                       // 34  // src: GAMEBRYO_SRC +0x34 (old: unk34)
    float point3ValueZ;                       // 38  // src: GAMEBRYO_SRC +0x38 (old: unk38)
    uint32_t point3CPHandle;                  // 3C  std::uint32_t  // src: GAMEBRYO_SRC +0x3C (old: unk3C)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool IsBaseSplineValid(NiStream* arg /* src: GUESS (low) */); // sub_140f7ac10
    SKD_METHOD int LoadBinary_140f7ac30(NiStream* stream /* src: GUESS (medium) */); // sub_140f7ac30
    SKD_METHOD NiBSplinePoint3Interpolator* Construct_140f7add0(NiObject* baseArg1 /* src: GUESS (low) */, int value /* src: GUESS (low) */, NiObject* baseArg2 /* src: GUESS (low) */); // sub_140f7add0
    SKD_METHOD NiBSplinePoint3Interpolator* Construct_140f7ae20(unsigned int* src /* src: GUESS (medium) */); // sub_140f7ae20
    SKD_METHOD unsigned int Update(float keyTime /* src: GUESS (medium) */, void* unusedArg /* src: GUESS (low) */, unsigned* outVec /* src: GUESS (medium) */); // sub_140f7ae70
    SKD_METHOD bool GetChannelPosed(short a2);           // sub_140f7b000
    SKD_METHOD NiBSplinePoint3Interpolator* DeletingDtor(char a2);       // sub_140f7b120
    SKD_METHOD unsigned int CopyMembers(NiBSplinePoint3Interpolator* dst /* src: GUESS (medium) */, void* kCloning /* name src: FO4_PDB */ /* src: GUESS (low) */); // sub_140f7ab50
    static SKD_METHOD NiBSplinePoint3Interpolator* CreateObject(); // sub_140f7ad10
    SKD_METHOD unsigned int GetDimension_140f7afc0(unsigned short channel); // sub_140f7afc0
    SKD_METHOD unsigned int GetDegree_140f7afe0(unsigned short channel); // sub_140f7afe0
    static SKD_METHOD NiBSplinePoint3Interpolator* Create(); // sub_140f7b060
};

static_assert(sizeof(NiBSplinePoint3Interpolator) == 0x40, "NiBSplinePoint3Interpolator layout");
static_assert(offsetof(NiBSplinePoint3Interpolator, _refCount) == 0x08, "NiBSplinePoint3Interpolator layout");
static_assert(offsetof(NiBSplinePoint3Interpolator, unk0C) == 0x0C, "NiBSplinePoint3Interpolator layout");
static_assert(offsetof(NiBSplinePoint3Interpolator, lastTime) == 0x10, "NiBSplinePoint3Interpolator layout");
static_assert(offsetof(NiBSplinePoint3Interpolator, pad14) == 0x14, "NiBSplinePoint3Interpolator layout");
static_assert(offsetof(NiBSplinePoint3Interpolator, startTime) == 0x18, "NiBSplinePoint3Interpolator layout");
static_assert(offsetof(NiBSplinePoint3Interpolator, endTime) == 0x1C, "NiBSplinePoint3Interpolator layout");
static_assert(offsetof(NiBSplinePoint3Interpolator, splineData) == 0x20, "NiBSplinePoint3Interpolator layout");
static_assert(offsetof(NiBSplinePoint3Interpolator, unk28) == 0x28, "NiBSplinePoint3Interpolator layout");
static_assert(offsetof(NiBSplinePoint3Interpolator, point3ValueX) == 0x30, "NiBSplinePoint3Interpolator layout");
static_assert(offsetof(NiBSplinePoint3Interpolator, point3ValueY) == 0x34, "NiBSplinePoint3Interpolator layout");
static_assert(offsetof(NiBSplinePoint3Interpolator, point3ValueZ) == 0x38, "NiBSplinePoint3Interpolator layout");
static_assert(offsetof(NiBSplinePoint3Interpolator, point3CPHandle) == 0x3C, "NiBSplinePoint3Interpolator layout");
