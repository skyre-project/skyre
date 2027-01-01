// NiPathController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiPathController/NiPathController.cpp, src/netimmerse/NiAnimation/NiPathController/NiPathController_p2.cpp, src/netimmerse/NiAnimation/NiPathController/NiPathController_p3.cpp;
// keep it in step with the class file.
// REAL BASES: NiTimeController at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiTimeController=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiTimeController.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiControllerManager;
struct NiFloatData;
struct NiGeometry;
struct NiNode;
struct NiObject;
struct NiObjectNET;
struct NiParticles;
struct NiStream;
struct NiSwitchNode;
struct NiTimeController;
struct NiTriBasedGeom;
struct NiTriStrips;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiPathController;

struct NiCloningProcess;  // classhdr: method type
struct NiPathController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPathController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPathController* self);
    /* 002 */ void* (*GetRTTI)(NiPathController* self);
    /* 003 */ NiNode* (*AsNode)(NiPathController* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPathController* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPathController* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPathController* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPathController* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPathController* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPathController* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPathController* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPathController* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPathController* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPathController* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPathController* self);
    /* 00F */ void* (*AsNiTriShape)(NiPathController* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPathController* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPathController* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPathController* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPathController* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPathController* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPathController* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPathController* self);
    /* 017 */ NiObject* (*CreateClone)(NiPathController* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPathController* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPathController* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPathController* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPathController* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPathController* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPathController* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPathController* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPathController* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPathController* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPathController* self);
    /* 022 */ void* (*GetGroup)(NiPathController* self);
    /* 023 */ void (*SetGroup)(NiPathController* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPathController* self);
    /* 025 */ void (*Start)(NiPathController* self, float time);
    /* 026 */ void (*Stop)(NiPathController* self);
    /* 027 */ void (*Update)(NiPathController* self, void* data);
    /* 028 */ void (*SetTarget)(NiPathController* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiPathController* self);
    /* 02A */ bool (*IsVertexController)(NiPathController* self);
    /* 02B */ float (*ComputeScaledTime)(NiPathController* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiPathController* self);
    /* 02D */ bool (*IsStreamable)(NiPathController* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiPathController* self);
};
static_assert(sizeof(NiPathController_vtbl) == 0x178, "NiPathController vtable");

struct NiPathController : public NiTimeController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPathController();                 // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f84780
    virtual SKD_METHOD NiObject* CreateClone(void* cloningProcess) override; // slot 017  sub_140f82060
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (low) */) override; // slot 018  sub_140f82380
    virtual SKD_METHOD void LinkObject(NiStream* stream /* src: GUESS (medium) */) override; // slot 019  sub_140f824c0
    virtual SKD_METHOD bool RegisterStreamables(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01A  sub_140f825b0
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_140f82620
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140f82760
    virtual void ProcessClone(long long kCloning /* name src: FO4_PDB */) override; // slot 01D  retail: sub_140f83160
    virtual void Update(void* data) override;           // slot 027  retail: sub_140f82aa0
    virtual bool IsTransformController() override;      // slot 029  retail: sub_140f84790
    virtual SKD_METHOD bool TargetIsRequiredType() override; // slot 02E  sub_140f847a0

    // flat union member was: const NiPathController_vtbl* vtbl;            // classhdr: vtable access

    uint16_t pathFlags;                       // 48  std::uint16_t  // src: GUESS (confidence: medium) +0x48 (old: unk48)
    unsigned char _pad_4A[0x2];
    uint32_t lastPathIdx;                     // 4C  std::uint32_t  // src: FNV_XBOX_PDB +0x4C (old: unk4C)
    uint32_t lastPctIdx;                      // 50  std::uint32_t  // src: FO4_PDB +0x50 (old: unk50)
    unsigned char _pad_54[0x4];
    void* pathData;                           // 58  // src: FNV_XBOX_PDB +0x58 (old: unk58)
    NiFloatData* pctData;                     // 60  (retail code: NiFloatData)  // src: FNV_XBOX_PDB +0x60 (old: unk60)
    void* pfPartialLength;                    // 68  // src: FNV_XBOX_PDB +0x68 (old: unk68)
    float totalLength;                        // 70  // src: FNV_XBOX_PDB +0x70 (old: unk70)
    float maxBankAngle;                       // 74  // src: FNV_XBOX_PDB +0x74 (old: unk74)
    float smoothing;                          // 78  // src: FNV_XBOX_PDB +0x78 (old: unk78)
    uint16_t followAxis;                      // 7C  std::uint16_t  // src: FNV_XBOX_PDB +0x7C (old: unk7C)
    unsigned char _pad_7E[0x2];
    float maxCurvature;                       // 80  // src: FNV_XBOX_PDB +0x80 (old: unk80)
    int32_t bankDir;                          // 84  std::int32_t  // src: FNV_XBOX_PDB +0x84 (old: unk84)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char IsEqual(NiPathController* pkObject /* name src: FO4_PDB */);           // sub_140f82760
    SKD_METHOD void Destruct();                         // sub_140f829d0
    SKD_METHOD void Update(float* time /* src: GUESS (medium) */);           // sub_140f82aa0
    SKD_METHOD long long ProcessClone(NiCloningProcess* kCloning /* name src: FO4_PDB */);           // sub_140f83160
    __declspec(noinline) NiPathController* Construct(char* pkPathData /* name src: FO4_PDB */ /* src: GUESS (low) */, char* pkPctData /* name src: FO4_PDB */ /* src: GUESS (low) */);           // sub_140f831b0
    SKD_METHOD NiPathController* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140f84690
    SKD_METHOD unsigned int CopyMembers(NiPathController* pkDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */); // sub_140f82170
    SKD_METHOD void ReplacePathData(void* replaceKeys /* src: GUESS (low) */, int replaceCount /* src: GUESS (low) */, int replaceType /* src: GUESS (low) */); // sub_140f82da0
    SKD_METHOD unsigned char ReplacePctData(void* pkKeys /* name src: FO4_PDB */, int uiNumKeys /* name src: FO4_PDB */, int eType /* name src: FO4_PDB */);    // sub_140f82f30
    SKD_METHOD float GetTotalPathLength();              // sub_140f83060
    SKD_METHOD float* GetPercentLoc(float t /* src: GUESS (medium) */, unsigned* outLoIndex /* src: GUESS (medium) */, unsigned* outHiIndex /* src: GUESS (medium) */, float* outFrac /* src: GUESS (medium) */);             // sub_140f83e00
    SKD_METHOD void RebuildPathLengthTable();           // sub_140f841c0
    SKD_METHOD float PathSpeed(int indexA /* src: GUESS (low) */, int indexB /* src: GUESS (low) */, float time /* src: GUESS (high) */);        // sub_140f842d0
    SKD_METHOD float PathLength(int iI0 /* name src: FO4_PDB */, int iI1 /* name src: FO4_PDB */, float fTime /* name src: FO4_PDB */);              // sub_140f84370
    static __declspec(noinline) NiPathController* CreateObject(); // sub_140f828e0
    SKD_METHOD void* CalcRefFrame(unsigned key0 /* src: GUESS (high) */, unsigned key1 /* src: GUESS (high) */, float t /* src: GUESS (high) */, void* result__p); // sub_140f832e0
    SKD_METHOD void* GetLoc(float fTime /* name src: FO4_PDB */, unsigned int* uiI1 /* name src: FO4_PDB */, unsigned int* uiI2 /* name src: FO4_PDB */, float* fNormTime /* name src: FO4_PDB */); // sub_140f84050
    SKD_METHOD void* GenPathInterp(void* outRecord__p, int firstIndex /* src: GUESS (low) */, int secondIndex /* src: GUESS (low) */, float unusedTime /* src: GUESS (low) */); // sub_140f83250
    static __declspec(noinline) NiPathController* Create();       // sub_140f84490
};

static_assert(sizeof(NiPathController) == 0x88, "NiPathController layout");
static_assert(offsetof(NiPathController, _refCount) == 0x08, "NiPathController layout");
static_assert(offsetof(NiPathController, unk0C) == 0x0C, "NiPathController layout");
static_assert(offsetof(NiPathController, flags) == 0x10, "NiPathController layout");
static_assert(offsetof(NiPathController, pad12) == 0x12, "NiPathController layout");
static_assert(offsetof(NiPathController, frequency) == 0x14, "NiPathController layout");
static_assert(offsetof(NiPathController, phase) == 0x18, "NiPathController layout");
static_assert(offsetof(NiPathController, loKeyTime) == 0x1C, "NiPathController layout");
static_assert(offsetof(NiPathController, hiKeyTime) == 0x20, "NiPathController layout");
static_assert(offsetof(NiPathController, startTime) == 0x24, "NiPathController layout");
static_assert(offsetof(NiPathController, lastTime) == 0x28, "NiPathController layout");
static_assert(offsetof(NiPathController, weightedLastTime) == 0x2C, "NiPathController layout");
static_assert(offsetof(NiPathController, scaledTime) == 0x30, "NiPathController layout");
static_assert(offsetof(NiPathController, unk34) == 0x34, "NiPathController layout");
static_assert(offsetof(NiPathController, target) == 0x38, "NiPathController layout");
static_assert(offsetof(NiPathController, next) == 0x40, "NiPathController layout");
static_assert(offsetof(NiPathController, pathFlags) == 0x48, "NiPathController layout");
static_assert(offsetof(NiPathController, lastPathIdx) == 0x4C, "NiPathController layout");
static_assert(offsetof(NiPathController, lastPctIdx) == 0x50, "NiPathController layout");
static_assert(offsetof(NiPathController, pathData) == 0x58, "NiPathController layout");
static_assert(offsetof(NiPathController, pctData) == 0x60, "NiPathController layout");
static_assert(offsetof(NiPathController, pfPartialLength) == 0x68, "NiPathController layout");
static_assert(offsetof(NiPathController, totalLength) == 0x70, "NiPathController layout");
static_assert(offsetof(NiPathController, maxBankAngle) == 0x74, "NiPathController layout");
static_assert(offsetof(NiPathController, smoothing) == 0x78, "NiPathController layout");
static_assert(offsetof(NiPathController, followAxis) == 0x7C, "NiPathController layout");
static_assert(offsetof(NiPathController, maxCurvature) == 0x80, "NiPathController layout");
static_assert(offsetof(NiPathController, bankDir) == 0x84, "NiPathController layout");
