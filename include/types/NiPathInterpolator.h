// NiPathInterpolator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiPathInterpolator/NiPathInterpolator.cpp, src/netimmerse/NiAnimation/NiPathInterpolator/NiPathInterpolator_p2.cpp, src/netimmerse/NiAnimation/NiPathInterpolator/NiPathInterpolator_p3.cpp, src/netimmerse/NiAnimation/NiPathInterpolator/NiPathInterpolator_p4.cpp;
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
struct NiPathInterpolator;

struct NiPathInterpolator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPathInterpolator* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPathInterpolator* self);
    /* 002 */ void* (*GetRTTI)(NiPathInterpolator* self);
    /* 003 */ NiNode* (*AsNode)(NiPathInterpolator* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPathInterpolator* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPathInterpolator* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPathInterpolator* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPathInterpolator* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPathInterpolator* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPathInterpolator* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPathInterpolator* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPathInterpolator* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPathInterpolator* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPathInterpolator* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPathInterpolator* self);
    /* 00F */ void* (*AsNiTriShape)(NiPathInterpolator* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPathInterpolator* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPathInterpolator* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPathInterpolator* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPathInterpolator* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPathInterpolator* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPathInterpolator* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPathInterpolator* self);
    /* 017 */ NiObject* (*CreateClone)(NiPathInterpolator* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPathInterpolator* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPathInterpolator* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPathInterpolator* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPathInterpolator* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPathInterpolator* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPathInterpolator* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPathInterpolator* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPathInterpolator* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPathInterpolator* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPathInterpolator* self);
    /* 022 */ void* (*GetGroup)(NiPathInterpolator* self);
    /* 023 */ void (*SetGroup)(NiPathInterpolator* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPathInterpolator* self);
    /* 025 */ bool (*Update1)(NiPathInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 026 */ bool (*Update2)(NiPathInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 027 */ bool (*Update3)(NiPathInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 028 */ bool (*Update4)(NiPathInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 029 */ bool (*Update5)(NiPathInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02A */ bool (*Update6)(NiPathInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02B */ bool (*IsBoolValueSupported)(NiPathInterpolator* self);
    /* 02C */ bool (*IsFloatValueSupported)(NiPathInterpolator* self);
    /* 02D */ bool (*IsQuaternionValueSupported)(NiPathInterpolator* self);
    /* 02E */ bool (*IsPoint3ValueSupported)(NiPathInterpolator* self);
    /* 02F */ bool (*IsColorAValueSupported)(NiPathInterpolator* self);
    /* 030 */ bool (*IsTransformValueSupported)(NiPathInterpolator* self);
    /* 031 */ void (*Collapse)(NiPathInterpolator* self);
    /* 032 */ void (*GetActiveTimeRange)(NiPathInterpolator* self, void* beginKeyTime, void* endKeyTime);
    /* 033 */ void (*GuaranteeTimeRange)(NiPathInterpolator* self, float startTime, float endTime);
    /* 034 */ NiInterpolator* (*GetSequenceInterpolator)(NiPathInterpolator* self, float startTime, float endTime);
    /* 035 */ bool (*ResolveDependencies)(NiPathInterpolator* self, void* palette);
    /* 036 */ bool (*SetUpDependencies)(NiPathInterpolator* self);
    /* 037 */ bool (*AlwaysUpdate)(NiPathInterpolator* self);
    /* 038 */ NiBoolInterpolator* (*AsNiBoolInterpolator)(NiPathInterpolator* self);
    /* 039 */ uint16_t (*GetKeyChannelCount)(NiPathInterpolator* self);
    /* 03A */ uint32_t (*GetKeyCount)(NiPathInterpolator* self, uint16_t channel);
    /* 03B */ void* GetKeyType;  // src: FO4_PDB
    /* 03C */ void* GetKeyContent;  // src: FO4_PDB
    /* 03D */ void* (*GetKeyArray)(NiPathInterpolator* self, uint16_t channel);
    /* 03E */ uint8_t (*GetKeyStride)(NiPathInterpolator* self, uint16_t channel);
    /* 03F */ bool (*GetChannelPosed)(NiPathInterpolator* self, uint16_t channel);
};
static_assert(sizeof(NiPathInterpolator_vtbl) == 0x200, "NiPathInterpolator vtable");

struct NiPathInterpolator : public NiKeyBasedInterpolator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPathInterpolator();               // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f67180
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140f64540
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140f64890
    virtual SKD_METHOD void LinkObject(NiStream* source /* src: GUESS (low) */) override; // slot 019  sub_140f649d0
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream /* src: GUESS (high) */) override; // slot 01A  sub_140f64ac0
    virtual SKD_METHOD void SaveBinary(NiStream* a2__p) override; // slot 01B  sub_140f64b30
    virtual bool IsEqual(NiObject* object /* src: COMMONLIB (vtable slot 0x1c IsEqual(NiObject* a_object)) */) override; // slot 01C  retail: sub_140f64c70
    virtual void ProcessClone(long long b) override;    // slot 01D  retail: sub_140f65a90
    virtual bool Update1(float time, NiObjectNET* interpTarget, void* value) override; // slot 025  retail: sub_140f650e0
    virtual bool Update2(float time, NiObjectNET* interpTarget, void* value) override; // slot 026  retail: sub_140f671b0
    virtual bool Update3(float time, NiObjectNET* interpTarget, void* value) override; // slot 027  retail: sub_140f671c0
    virtual bool Update4(float time, NiObjectNET* interpTarget, void* value) override; // slot 028  retail: sub_140f671d0
    virtual bool Update5(float time, NiObjectNET* interpTarget, void* value) override; // slot 029  retail: sub_140f671a0
    virtual bool Update6(float time, NiObjectNET* interpTarget, void* value) override; // slot 02A  retail: sub_140f671e0
    virtual bool IsTransformValueSupported() override;  // slot 030  retail: sub_140f65420
    virtual void GetActiveTimeRange(void* beginKeyTime, void* endKeyTime) override; // slot 032  retail: sub_140f658c0
    virtual void GuaranteeTimeRange(float startTime, float endTime) override; // slot 033  retail: sub_140f659a0
    virtual SKD_METHOD BSGeometry* GetSequenceInterpolator(float startTime /* src: GUESS (medium) */, float endTime /* src: GUESS (medium) */) override; // slot 034  sub_140f659c0
    virtual uint16_t GetKeyChannelCount() override;     // slot 039  retail: sub_140f657c0
    virtual SKD_METHOD uint32_t GetKeyCount(uint16_t slot) override; // slot 03A  sub_140f657d0
    virtual void GetKeyType() override;                 // slot 03B  retail: sub_140f65800
    virtual void GetKeyContent() override;              // slot 03C  retail: sub_140f65830
    virtual void* GetKeyArray(uint16_t channel) override; // slot 03D  retail: sub_140f65850
    virtual SKD_METHOD uint8_t GetKeyStride(uint16_t idx) override; // slot 03E  sub_140f65880
    virtual bool GetChannelPosed(uint16_t channel) override; // slot 03F  retail: sub_140f658b0

    // flat union member was: const NiPathInterpolator_vtbl* vtbl;          // classhdr: vtable access

    uint16_t flags;                           // 18  std::uint16_t  // src: FNV_XBOX_PDB +0x18 (old: unk18)
    unsigned char _pad_1A[0x2];
    uint32_t lastPathIdx;                     // 1C  std::uint32_t  // src: GAMEBRYO_SRC +0x1C (old: unk1C)
    uint8_t lastPctIdx[8];                    // 20  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: FO4_PDB (confidence: high) NiPathInterpolator::m_uiLastPctIdx (between the last path index and the path data, as in Fallout 4)
    NiPosData* pathData;                      // 28  (run time: NiPosData)  // src: GAMEBRYO_SRC +0x28 (old: unk28)
    NiFloatData* pctData;                     // 30  (run time: NiFloatData)  // src: GAMEBRYO_SRC +0x30 (old: unk30)
    void* pfPartialLength;                    // 38  // src: GAMEBRYO_SRC +0x38 (old: unk38)
    float totalLength;                        // 40  // src: GAMEBRYO_SRC +0x40 (old: unk40)
    float maxBankAngle;                       // 44  // src: GAMEBRYO_SRC +0x44 (old: unk44)
    float smoothing;                          // 48  // src: GAMEBRYO_SRC +0x48 (old: unk48)
    uint16_t followAxis;                      // 4C  std::uint16_t  // src: GAMEBRYO_SRC +0x4C (old: unk4C)
    unsigned char _pad_4E[0x2];
    float maxCurvature;                       // 50  // src: GAMEBRYO_SRC +0x50 (old: unk50)
    uint32_t bankDir;                         // 54  std::uint32_t  // src: GAMEBRYO_SRC +0x54 (old: unk54)
    uint8_t rotation[16];                     // 58  std::uint8_t [0x10]  // src: FO4_PDB +0x58 (old: unk58)
    float positionX;                          // 68  // src: GAMEBRYO_SRC +0x68 (old: unk68)
    float positionY;                          // 6C  // src: GAMEBRYO_SRC +0x6C (old: unk6C)
    float positionZ;                          // 70  // src: GAMEBRYO_SRC +0x70 (old: unk70)
    uint32_t lastComputedTime;                // 74  std::uint32_t  // src: GUESS (confidence: medium) (holds the time of the last computed position, reset to minus FLT_MAX)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiPathInterpolator* CreateClone(char* cloning /* src: GUESS (low) */); // sub_140f64540
    SKD_METHOD NiPathInterpolator* Construct(NiPosData* posData /* src: GUESS (medium) */, NiFloatData* floatData /* src: GUESS (medium) */);           // sub_140f64f40
    SKD_METHOD void Destruct();                         // sub_140f65010
    SKD_METHOD bool Update(float time /* src: GUESS (medium) */, NiNode* unusedArg /* src: GUESS (low) */, char* outBuf /* src: GUESS (medium) */); // sub_140f650e0
    SKD_METHOD float* GetActiveTimeRange(float* beginTime, float* endTime);           // sub_140f658c0
    SKD_METHOD long long ProcessClone_140f65a90(long long cloning /* src: GUESS (high) */); // sub_140f65a90
    SKD_METHOD NiPathInterpolator* DeletingDtor(char deleteFlags /* src: GUESS (high) */);       // sub_140f67050
    SKD_METHOD long long CopyMembers(NiPathInterpolator* pkDest /* name src: FO4_PDB */, long long kCloning /* name src: FO4_PDB */); // sub_140f64680
    SKD_METHOD float GetTotalPathLength();              // sub_140f656c0
    SKD_METHOD void* GenPathInterp(void* out__p, int key0 /* src: GUESS (low) */, int key1 /* src: GUESS (low) */, float t /* src: GUESS (medium) */);      // sub_140f65ae0
    SKD_METHOD float* CalcRefFrame(unsigned int keyIdx1 /* src: GUESS (medium) */, unsigned int keyIdx2 /* src: GUESS (medium) */, float t, float* out);          // sub_140f65b70
    SKD_METHOD float* GetPercentLoc(float time /* src: GUESS (medium) */, unsigned int* outIdx /* src: GUESS (medium) */, unsigned int* outIdx2 /* src: GUESS (medium) */, float* outT /* src: GUESS (medium) */);    // sub_140f66680
    SKD_METHOD void RebuildArcLengthTable();            // sub_140f66a40
    SKD_METHOD float PathSpeed(int firstKey /* src: GUESS (low) */, int secondKey /* src: GUESS (low) */, float time /* src: GUESS (high) */);              // sub_140f66b50
    SKD_METHOD unsigned int ReadUInt32FromStream(unsigned int* outValue /* src: GUESS (medium) */); // sub_140f66f50
    SKD_METHOD float PathLength(int startIndex /* src: GUESS (low) */, int endIndex /* src: GUESS (low) */, float span /* src: GUESS (low) */);       // sub_140f66bf0
    SKD_METHOD long long GetKeyPtr(int index /* src: GUESS (medium) */, uint16_t channel /* src: GUESS (medium) */); // sub_140f6e6d0
    static SKD_METHOD NiPathInterpolator* CreateObject(); // sub_140f64e20
    SKD_METHOD void ReplacePathKeys(float* values /* src: GUESS (low) */, unsigned count /* src: GUESS (medium) */, int channel /* src: GUESS (medium) */); // sub_140f65430
    SKD_METHOD uint32_t GetKeyType_140f65800(uint16_t index); // sub_140f65800
    SKD_METHOD uint32_t GetKeyContent_140f65830(uint16_t a2); // sub_140f65830
    SKD_METHOD void* GetKeyArray_140f65850(int16_t index); // sub_140f65850
    SKD_METHOD float* GetLoc(float time /* src: GUESS (high) */, unsigned* lowIdx /* src: GUESS (high) */, unsigned* highIdx /* src: GUESS (high) */, float* fraction /* src: GUESS (high) */); // sub_140f668d0
    static SKD_METHOD NiPathInterpolator* Create();     // sub_140f66d10
};

static_assert(sizeof(NiPathInterpolator) == 0x78, "NiPathInterpolator layout");
static_assert(offsetof(NiPathInterpolator, _refCount) == 0x08, "NiPathInterpolator layout");
static_assert(offsetof(NiPathInterpolator, unk0C) == 0x0C, "NiPathInterpolator layout");
static_assert(offsetof(NiPathInterpolator, lastTime) == 0x10, "NiPathInterpolator layout");
static_assert(offsetof(NiPathInterpolator, pad14) == 0x14, "NiPathInterpolator layout");
static_assert(offsetof(NiPathInterpolator, flags) == 0x18, "NiPathInterpolator layout");
static_assert(offsetof(NiPathInterpolator, lastPathIdx) == 0x1C, "NiPathInterpolator layout");
static_assert(offsetof(NiPathInterpolator, lastPctIdx) == 0x20, "NiPathInterpolator layout");
static_assert(offsetof(NiPathInterpolator, pathData) == 0x28, "NiPathInterpolator layout");
static_assert(offsetof(NiPathInterpolator, pctData) == 0x30, "NiPathInterpolator layout");
static_assert(offsetof(NiPathInterpolator, pfPartialLength) == 0x38, "NiPathInterpolator layout");
static_assert(offsetof(NiPathInterpolator, totalLength) == 0x40, "NiPathInterpolator layout");
static_assert(offsetof(NiPathInterpolator, maxBankAngle) == 0x44, "NiPathInterpolator layout");
static_assert(offsetof(NiPathInterpolator, smoothing) == 0x48, "NiPathInterpolator layout");
static_assert(offsetof(NiPathInterpolator, followAxis) == 0x4C, "NiPathInterpolator layout");
static_assert(offsetof(NiPathInterpolator, maxCurvature) == 0x50, "NiPathInterpolator layout");
static_assert(offsetof(NiPathInterpolator, bankDir) == 0x54, "NiPathInterpolator layout");
static_assert(offsetof(NiPathInterpolator, rotation) == 0x58, "NiPathInterpolator layout");
static_assert(offsetof(NiPathInterpolator, positionX) == 0x68, "NiPathInterpolator layout");
static_assert(offsetof(NiPathInterpolator, positionY) == 0x6C, "NiPathInterpolator layout");
static_assert(offsetof(NiPathInterpolator, positionZ) == 0x70, "NiPathInterpolator layout");
static_assert(offsetof(NiPathInterpolator, lastComputedTime) == 0x74, "NiPathInterpolator layout");
