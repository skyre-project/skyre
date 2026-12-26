// NiBSplineCompTransformInterpolator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiBSplineCompTransformInterpolator/NiBSplineCompTransformInterpolator.cpp, src/netimmerse/NiAnimation/NiBSplineCompTransformInterpolator/NiBSplineCompTransformInterpolator_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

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
struct NiBSplineCompTransformInterpolator;

struct NiBSplineCompTransformInterpolator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiBSplineCompTransformInterpolator* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiBSplineCompTransformInterpolator* self);
    /* 002 */ void* (*GetRTTI)(NiBSplineCompTransformInterpolator* self);
    /* 003 */ NiNode* (*AsNode)(NiBSplineCompTransformInterpolator* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiBSplineCompTransformInterpolator* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiBSplineCompTransformInterpolator* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiBSplineCompTransformInterpolator* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiBSplineCompTransformInterpolator* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiBSplineCompTransformInterpolator* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiBSplineCompTransformInterpolator* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiBSplineCompTransformInterpolator* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiBSplineCompTransformInterpolator* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiBSplineCompTransformInterpolator* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiBSplineCompTransformInterpolator* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiBSplineCompTransformInterpolator* self);
    /* 00F */ void* (*AsNiTriShape)(NiBSplineCompTransformInterpolator* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiBSplineCompTransformInterpolator* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiBSplineCompTransformInterpolator* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiBSplineCompTransformInterpolator* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiBSplineCompTransformInterpolator* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiBSplineCompTransformInterpolator* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiBSplineCompTransformInterpolator* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiBSplineCompTransformInterpolator* self);
    /* 017 */ NiObject* (*CreateClone)(NiBSplineCompTransformInterpolator* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiBSplineCompTransformInterpolator* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiBSplineCompTransformInterpolator* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiBSplineCompTransformInterpolator* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiBSplineCompTransformInterpolator* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiBSplineCompTransformInterpolator* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiBSplineCompTransformInterpolator* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiBSplineCompTransformInterpolator* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiBSplineCompTransformInterpolator* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiBSplineCompTransformInterpolator* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiBSplineCompTransformInterpolator* self);
    /* 022 */ void* (*GetGroup)(NiBSplineCompTransformInterpolator* self);
    /* 023 */ void (*SetGroup)(NiBSplineCompTransformInterpolator* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiBSplineCompTransformInterpolator* self);
    /* 025 */ bool (*Update1)(NiBSplineCompTransformInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 026 */ bool (*Update2)(NiBSplineCompTransformInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 027 */ bool (*Update3)(NiBSplineCompTransformInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 028 */ bool (*Update4)(NiBSplineCompTransformInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 029 */ bool (*Update5)(NiBSplineCompTransformInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02A */ bool (*Update6)(NiBSplineCompTransformInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02B */ bool (*IsBoolValueSupported)(NiBSplineCompTransformInterpolator* self);
    /* 02C */ bool (*IsFloatValueSupported)(NiBSplineCompTransformInterpolator* self);
    /* 02D */ bool (*IsQuaternionValueSupported)(NiBSplineCompTransformInterpolator* self);
    /* 02E */ bool (*IsPoint3ValueSupported)(NiBSplineCompTransformInterpolator* self);
    /* 02F */ bool (*IsColorAValueSupported)(NiBSplineCompTransformInterpolator* self);
    /* 030 */ bool (*IsTransformValueSupported)(NiBSplineCompTransformInterpolator* self);
    /* 031 */ void (*Collapse)(NiBSplineCompTransformInterpolator* self);
    /* 032 */ void (*GetActiveTimeRange)(NiBSplineCompTransformInterpolator* self, void* beginKeyTime, void* endKeyTime);
    /* 033 */ void (*GuaranteeTimeRange)(NiBSplineCompTransformInterpolator* self, float startTime, float endTime);
    /* 034 */ NiInterpolator* (*GetSequenceInterpolator)(NiBSplineCompTransformInterpolator* self, float startTime, float endTime);
    /* 035 */ bool (*ResolveDependencies)(NiBSplineCompTransformInterpolator* self, void* palette);
    /* 036 */ bool (*SetUpDependencies)(NiBSplineCompTransformInterpolator* self);
    /* 037 */ bool (*AlwaysUpdate)(NiBSplineCompTransformInterpolator* self);
    /* 038 */ NiBoolInterpolator* (*AsNiBoolInterpolator)(NiBSplineCompTransformInterpolator* self);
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
static_assert(sizeof(NiBSplineCompTransformInterpolator_vtbl) == 0x210, "NiBSplineCompTransformInterpolator vtable");

struct NiBSplineCompTransformInterpolator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiBSplineCompTransformInterpolator(); // slot 000
    virtual void DeleteThis();                          // slot 001
    virtual void* GetRTTI();                            // slot 002
    virtual NiNode* AsNode();                           // slot 003
    virtual NiSwitchNode* AsSwitchNode();               // slot 004
    virtual BSFadeNode* AsFadeNode();                   // slot 005
    virtual BSMultiBoundNode* AsMultiBoundNode();       // slot 006
    virtual BSGeometry* AsGeometry();                   // slot 007
    virtual NiTriStrips* AsTriStrips();                 // slot 008
    virtual BSTriShape* AsTriShape();                   // slot 009
    virtual BSSegmentedTriShape* AsSegmentedTriShape(); // slot 00A
    virtual void* AsSubIndexTriShape();                 // slot 00B
    virtual BSDynamicTriShape* AsDynamicTriShape();     // slot 00C
    virtual NiGeometry* AsNiGeometry();                 // slot 00D
    virtual NiTriBasedGeom* AsNiTriBasedGeom();         // slot 00E
    virtual void* AsNiTriShape();                       // slot 00F
    virtual NiParticles* AsParticlesGeom();             // slot 010
    virtual BSLines* AsLinesGeom();                     // slot 011
    virtual bhkNiCollisionObject* AsBhkNiCollisionObject(); // slot 012
    virtual bhkBlendCollisionObject* AsBhkBlendCollisionObject(); // slot 013
    virtual bhkAttachmentCollisionObject* AsBhkAttachmentCollisionObject(); // slot 014
    virtual bhkRigidBody* AsBhkRigidBody();             // slot 015
    virtual bhkLimitedHingeConstraint* AsBhkLimitedHingeConstraint(); // slot 016
    virtual SKD_METHOD void* CreateClone(__int64 cloningProcess /* src: GUESS (medium) */); // slot 017  sub_140f798f0
    virtual SKD_METHOD int LoadBinary(NiStream* stream /* src: GUESS (high) */); // slot 018  sub_140f79a80
    virtual void LinkObject(NiStream* stream);          // slot 019
    virtual bool RegisterStreamables(NiStream* stream); // slot 01A
    virtual SKD_METHOD int SaveBinary(NiStream* kStream /* name src: FO4_PDB */); // slot 01B  sub_140f79b10
    virtual SKD_METHOD char IsEqual(NiBSplineCompTransformInterpolator* pkObject /* name src: FO4_PDB */); // slot 01C  sub_140f79b70
    virtual void ProcessClone(void* cloning);           // slot 01D
    virtual void PostLinkObject(NiStream* stream);      // slot 01E
    virtual bool StreamCanSkip();                       // slot 01F
    virtual void* GetStreamableRTTI();                  // slot 020
    virtual uint32_t GetBlockAllocationSize();          // slot 021
    virtual void* GetGroup();                           // slot 022
    virtual void SetGroup(void* group);                 // slot 023
    virtual NiControllerManager* AsNiControllerManager(); // slot 024
    virtual bool Update1(float time, NiObjectNET* interpTarget, void* value); // slot 025
    virtual bool Update2(float time, NiObjectNET* interpTarget, void* value); // slot 026
    virtual bool Update3(float time, NiObjectNET* interpTarget, void* value); // slot 027
    virtual bool Update4(float time, NiObjectNET* interpTarget, void* value); // slot 028
    virtual bool Update5(float time, NiObjectNET* interpTarget, void* value); // slot 029
    virtual bool Update6(float time, NiObjectNET* interpTarget, void* value); // slot 02A
    virtual bool IsBoolValueSupported();                // slot 02B
    virtual bool IsFloatValueSupported();               // slot 02C
    virtual bool IsQuaternionValueSupported();          // slot 02D
    virtual bool IsPoint3ValueSupported();              // slot 02E
    virtual bool IsColorAValueSupported();              // slot 02F
    virtual bool IsTransformValueSupported();           // slot 030
    virtual void Collapse();                            // slot 031
    virtual void GetActiveTimeRange(void* beginKeyTime, void* endKeyTime); // slot 032
    virtual void GuaranteeTimeRange(float startTime, float endTime); // slot 033
    virtual NiInterpolator* GetSequenceInterpolator(float startTime, float endTime); // slot 034
    virtual bool ResolveDependencies(void* palette);    // slot 035
    virtual bool SetUpDependencies();                   // slot 036
    virtual bool AlwaysUpdate();                        // slot 037
    virtual NiBoolInterpolator* AsNiBoolInterpolator(); // slot 038
    virtual void GetChannelCount();                     // slot 039  signature unknown
    virtual void GetControlPointCount();                // slot 03A  signature unknown
    virtual void GetDimension();                        // slot 03B  signature unknown
    virtual void GetDegree();                           // slot 03C  signature unknown
    virtual void GetChannelPosed();                     // slot 03D  signature unknown
    virtual void UsesCompressedControlPoints();         // slot 03E  signature unknown
    virtual void GetAllocatedSize();                    // slot 03F  signature unknown
    virtual void GetControlHandle();                    // slot 040  signature unknown
    virtual void SetControlHandle();                    // slot 041  signature unknown

    // flat union member was: const NiBSplineCompTransformInterpolator_vtbl* vtbl; // classhdr: vtable access

    uint32_t _refCount;                       // 08  volatile std::uint32_t
    float unk0C;                              // 0C
    float lastTime;                           // 10
    uint32_t pad14;                           // 14  std::uint32_t
    float startTime;                          // 18  // src: FNV_XBOX_PDB
    float endTime;                            // 1C  // src: FNV_XBOX_PDB
    void* splineData;                         // 20  // src: GUESS (confidence: high) (passed as the spline data to GetCompactedValueDegree3)
    void* basisData;                          // 28  // src: GUESS (confidence: high) (passed as the basis data to GetCompactedValueDegree3)
    float transformValueTranslateX;           // 30  // src: GAMEBRYO_SRC +0x30 (old: unk30)
    float transformValueTranslateY;           // 34  // src: GAMEBRYO_SRC +0x34 (old: unk34)
    float transformValueTranslateZ;           // 38  // src: GAMEBRYO_SRC +0x38 (old: unk38)
    float transformValueRotateW;              // 3C  // src: GAMEBRYO_SRC +0x3C (old: unk3C)
    float transformValueRotateX;              // 40  // src: GAMEBRYO_SRC +0x40 (old: unk40)
    float transformValueRotateY;              // 44  // src: GAMEBRYO_SRC +0x44 (old: unk44)
    float transformValueRotateZ;              // 48  // src: GAMEBRYO_SRC +0x48 (old: unk48)
    float transformValueScale;                // 4C  // src: GAMEBRYO_SRC +0x4C (old: unk4C)
    uint32_t transCPHandle;                   // 50  std::uint32_t  // src: GAMEBRYO_SRC +0x50 (old: unk50)
    uint32_t rotCPHandle;                     // 54  std::uint32_t  // src: GAMEBRYO_SRC +0x54 (old: unk54)
    uint32_t scaleCPHandle;                   // 58  std::uint32_t  // src: GAMEBRYO_SRC +0x58 (old: unk58)
    unsigned char _pad_5C[0x4];
    float compScalarPositionOffset;           // 60  // src: GAMEBRYO_SRC +0x60 (old: unk60)
    float compScalarPositionRange;            // 64  // src: GAMEBRYO_SRC +0x64 (old: unk64)
    float compScalarRotationOffset;           // 68  // src: GAMEBRYO_SRC +0x68 (old: unk68)
    float compScalarRotationRange;            // 6C  // src: GAMEBRYO_SRC +0x6C (old: unk6C)
    float compScalarScaleOffset;              // 70  // src: GAMEBRYO_SRC +0x70 (old: unk70)
    float compScalarScaleRange;               // 74  // src: GAMEBRYO_SRC +0x74 (old: unk74)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool RegisterStreamables_140f79af0(NiStream* value /* src: GUESS (low) */); // sub_140f79af0
    SKD_METHOD NiBSplineCompTransformInterpolator* Construct_140f79cc0(NiObject* arg2 /* src: GUESS (low) */, int arg3 /* src: GUESS (low) */, int arg4 /* src: GUESS (low) */, int arg5 /* src: GUESS (low) */, long long arg6 /* src: GUESS (low) */); // sub_140f79cc0
    SKD_METHOD NiBSplineCompTransformInterpolator* Construct_140f79d30(void* src /* src: GUESS (medium) */); // sub_140f79d30
    SKD_METHOD unsigned int Update(float keyTime /* src: GUESS (medium) */, void* unusedArg /* src: GUESS (low) */, char* out /* src: GUESS (medium) */); // sub_140f79dc0
    SKD_METHOD long long DeletingDtor(char a2);         // sub_140f7a290
    SKD_METHOD long long CopyMembers(NiBSplineCompTransformInterpolator* pkDest /* name src: FO4_PDB */, long long kCloning /* name src: FO4_PDB */);        // sub_140f79a30
    static SKD_METHOD NiBSplineCompTransformInterpolator* CreateObject(); // sub_140f79bd0
    static SKD_METHOD NiBSplineCompTransformInterpolator* Create(); // sub_140f7a1a0
};

static_assert(sizeof(NiBSplineCompTransformInterpolator) == 0x78, "NiBSplineCompTransformInterpolator layout");
static_assert(offsetof(NiBSplineCompTransformInterpolator, _refCount) == 0x08, "NiBSplineCompTransformInterpolator layout");
static_assert(offsetof(NiBSplineCompTransformInterpolator, unk0C) == 0x0C, "NiBSplineCompTransformInterpolator layout");
static_assert(offsetof(NiBSplineCompTransformInterpolator, lastTime) == 0x10, "NiBSplineCompTransformInterpolator layout");
static_assert(offsetof(NiBSplineCompTransformInterpolator, pad14) == 0x14, "NiBSplineCompTransformInterpolator layout");
static_assert(offsetof(NiBSplineCompTransformInterpolator, startTime) == 0x18, "NiBSplineCompTransformInterpolator layout");
static_assert(offsetof(NiBSplineCompTransformInterpolator, endTime) == 0x1C, "NiBSplineCompTransformInterpolator layout");
static_assert(offsetof(NiBSplineCompTransformInterpolator, splineData) == 0x20, "NiBSplineCompTransformInterpolator layout");
static_assert(offsetof(NiBSplineCompTransformInterpolator, basisData) == 0x28, "NiBSplineCompTransformInterpolator layout");
static_assert(offsetof(NiBSplineCompTransformInterpolator, transformValueTranslateX) == 0x30, "NiBSplineCompTransformInterpolator layout");
static_assert(offsetof(NiBSplineCompTransformInterpolator, transformValueTranslateY) == 0x34, "NiBSplineCompTransformInterpolator layout");
static_assert(offsetof(NiBSplineCompTransformInterpolator, transformValueTranslateZ) == 0x38, "NiBSplineCompTransformInterpolator layout");
static_assert(offsetof(NiBSplineCompTransformInterpolator, transformValueRotateW) == 0x3C, "NiBSplineCompTransformInterpolator layout");
static_assert(offsetof(NiBSplineCompTransformInterpolator, transformValueRotateX) == 0x40, "NiBSplineCompTransformInterpolator layout");
static_assert(offsetof(NiBSplineCompTransformInterpolator, transformValueRotateY) == 0x44, "NiBSplineCompTransformInterpolator layout");
static_assert(offsetof(NiBSplineCompTransformInterpolator, transformValueRotateZ) == 0x48, "NiBSplineCompTransformInterpolator layout");
static_assert(offsetof(NiBSplineCompTransformInterpolator, transformValueScale) == 0x4C, "NiBSplineCompTransformInterpolator layout");
static_assert(offsetof(NiBSplineCompTransformInterpolator, transCPHandle) == 0x50, "NiBSplineCompTransformInterpolator layout");
static_assert(offsetof(NiBSplineCompTransformInterpolator, rotCPHandle) == 0x54, "NiBSplineCompTransformInterpolator layout");
static_assert(offsetof(NiBSplineCompTransformInterpolator, scaleCPHandle) == 0x58, "NiBSplineCompTransformInterpolator layout");
static_assert(offsetof(NiBSplineCompTransformInterpolator, compScalarPositionOffset) == 0x60, "NiBSplineCompTransformInterpolator layout");
static_assert(offsetof(NiBSplineCompTransformInterpolator, compScalarPositionRange) == 0x64, "NiBSplineCompTransformInterpolator layout");
static_assert(offsetof(NiBSplineCompTransformInterpolator, compScalarRotationOffset) == 0x68, "NiBSplineCompTransformInterpolator layout");
static_assert(offsetof(NiBSplineCompTransformInterpolator, compScalarRotationRange) == 0x6C, "NiBSplineCompTransformInterpolator layout");
static_assert(offsetof(NiBSplineCompTransformInterpolator, compScalarScaleOffset) == 0x70, "NiBSplineCompTransformInterpolator layout");
static_assert(offsetof(NiBSplineCompTransformInterpolator, compScalarScaleRange) == 0x74, "NiBSplineCompTransformInterpolator layout");
