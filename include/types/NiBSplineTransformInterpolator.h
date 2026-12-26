// NiBSplineTransformInterpolator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiBSplineTransformInterpolator/NiBSplineTransformInterpolator.cpp;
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
struct NiBSplineTransformInterpolator;

struct NiCloningProcess;  // classhdr: method type
struct NiBSplineTransformInterpolator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiBSplineTransformInterpolator* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiBSplineTransformInterpolator* self);
    /* 002 */ void* (*GetRTTI)(NiBSplineTransformInterpolator* self);
    /* 003 */ NiNode* (*AsNode)(NiBSplineTransformInterpolator* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiBSplineTransformInterpolator* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiBSplineTransformInterpolator* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiBSplineTransformInterpolator* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiBSplineTransformInterpolator* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiBSplineTransformInterpolator* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiBSplineTransformInterpolator* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiBSplineTransformInterpolator* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiBSplineTransformInterpolator* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiBSplineTransformInterpolator* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiBSplineTransformInterpolator* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiBSplineTransformInterpolator* self);
    /* 00F */ void* (*AsNiTriShape)(NiBSplineTransformInterpolator* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiBSplineTransformInterpolator* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiBSplineTransformInterpolator* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiBSplineTransformInterpolator* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiBSplineTransformInterpolator* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiBSplineTransformInterpolator* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiBSplineTransformInterpolator* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiBSplineTransformInterpolator* self);
    /* 017 */ NiObject* (*CreateClone)(NiBSplineTransformInterpolator* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiBSplineTransformInterpolator* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiBSplineTransformInterpolator* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiBSplineTransformInterpolator* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiBSplineTransformInterpolator* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiBSplineTransformInterpolator* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiBSplineTransformInterpolator* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiBSplineTransformInterpolator* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiBSplineTransformInterpolator* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiBSplineTransformInterpolator* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiBSplineTransformInterpolator* self);
    /* 022 */ void* (*GetGroup)(NiBSplineTransformInterpolator* self);
    /* 023 */ void (*SetGroup)(NiBSplineTransformInterpolator* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiBSplineTransformInterpolator* self);
    /* 025 */ bool (*Update1)(NiBSplineTransformInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 026 */ bool (*Update2)(NiBSplineTransformInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 027 */ bool (*Update3)(NiBSplineTransformInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 028 */ bool (*Update4)(NiBSplineTransformInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 029 */ bool (*Update5)(NiBSplineTransformInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02A */ bool (*Update6)(NiBSplineTransformInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02B */ bool (*IsBoolValueSupported)(NiBSplineTransformInterpolator* self);
    /* 02C */ bool (*IsFloatValueSupported)(NiBSplineTransformInterpolator* self);
    /* 02D */ bool (*IsQuaternionValueSupported)(NiBSplineTransformInterpolator* self);
    /* 02E */ bool (*IsPoint3ValueSupported)(NiBSplineTransformInterpolator* self);
    /* 02F */ bool (*IsColorAValueSupported)(NiBSplineTransformInterpolator* self);
    /* 030 */ bool (*IsTransformValueSupported)(NiBSplineTransformInterpolator* self);
    /* 031 */ void (*Collapse)(NiBSplineTransformInterpolator* self);
    /* 032 */ void (*GetActiveTimeRange)(NiBSplineTransformInterpolator* self, void* beginKeyTime, void* endKeyTime);
    /* 033 */ void (*GuaranteeTimeRange)(NiBSplineTransformInterpolator* self, float startTime, float endTime);
    /* 034 */ NiInterpolator* (*GetSequenceInterpolator)(NiBSplineTransformInterpolator* self, float startTime, float endTime);
    /* 035 */ bool (*ResolveDependencies)(NiBSplineTransformInterpolator* self, void* palette);
    /* 036 */ bool (*SetUpDependencies)(NiBSplineTransformInterpolator* self);
    /* 037 */ bool (*AlwaysUpdate)(NiBSplineTransformInterpolator* self);
    /* 038 */ NiBoolInterpolator* (*AsNiBoolInterpolator)(NiBSplineTransformInterpolator* self);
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
static_assert(sizeof(NiBSplineTransformInterpolator_vtbl) == 0x210, "NiBSplineTransformInterpolator vtable");

struct NiBSplineTransformInterpolator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiBSplineTransformInterpolator();   // slot 000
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
    virtual SKD_METHOD void* CreateClone(NiCloningProcess* cloning /* src: GUESS (medium) */); // slot 017  sub_140f7b1c0
    virtual SKD_METHOD int LoadBinary(NiStream* stream /* src: GUESS (medium) */); // slot 018  sub_140f7b380
    virtual void LinkObject(NiStream* stream);          // slot 019
    virtual SKD_METHOD bool RegisterStreamables(NiStream* extra /* src: GUESS (low) */); // slot 01A  sub_140f7b460
    virtual SKD_METHOD int SaveBinary(NiStream* kStream /* name src: FO4_PDB */); // slot 01B  sub_140f7b480
    virtual SKD_METHOD bool IsEqual(NiBSplineTransformInterpolator* pkObject /* name src: FO4_PDB */); // slot 01C  sub_140f7b550
    virtual void ProcessClone(void* cloning);           // slot 01D
    virtual void PostLinkObject(NiStream* stream);      // slot 01E
    virtual bool StreamCanSkip();                       // slot 01F
    virtual void* GetStreamableRTTI();                  // slot 020
    virtual uint32_t GetBlockAllocationSize();          // slot 021
    virtual void* GetGroup();                           // slot 022
    virtual void SetGroup(void* group);                 // slot 023
    virtual NiControllerManager* AsNiControllerManager(); // slot 024
    virtual SKD_METHOD unsigned int Update1(float animTime /* src: GUESS (high) */, void* unusedArg__p, void* outTransform__p); // slot 025  sub_140f7b820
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
    virtual SKD_METHOD unsigned int GetDimension(uint16_t a2); // slot 03B  sub_140f7bc20
    virtual SKD_METHOD unsigned int GetDegree(unsigned short channel); // slot 03C  sub_140f7bc50
    virtual SKD_METHOD bool GetChannelPosed(unsigned short channel /* src: GUESS (medium) */); // slot 03D  sub_140f7bc70
    virtual void UsesCompressedControlPoints();         // slot 03E  signature unknown
    virtual void GetAllocatedSize();                    // slot 03F  signature unknown
    virtual void GetControlHandle();                    // slot 040  signature unknown
    virtual SKD_METHOD void SetControlHandle(uint32_t value, uint16_t index); // slot 041  sub_140f7bd30

    // flat union member was: const NiBSplineTransformInterpolator_vtbl* vtbl; // classhdr: vtable access

    uint32_t _refCount;                       // 08  volatile std::uint32_t
    float unk0C;                              // 0C
    float lastTime;                           // 10
    uint32_t pad14;                           // 14  std::uint32_t
    float startTime;                          // 18  // src: FNV_XBOX_PDB
    float endTime;                            // 1C  // src: FNV_XBOX_PDB
    void* splineData;                         // 20  // src: GUESS (confidence: high) (passed to NiBSplineData_GetValueDegree3 as the spline data)
    void* unk28;                              // 28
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

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int CopyMembers(NiBSplineTransformInterpolator* pkDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */ /* src: GUESS (low) */); // sub_140f7b320
    SKD_METHOD NiBSplineTransformInterpolator* Construct_140f7b710(NiObject* ctorArg1 /* src: GUESS (low) */, int value50 /* src: GUESS (low) */, int value54 /* src: GUESS (low) */, int value58 /* src: GUESS (low) */, NiObject* ctorArg3 /* src: GUESS (low) */); // sub_140f7b710
    SKD_METHOD NiBSplineTransformInterpolator* Construct_140f7b7b0(void* src__p); // sub_140f7b7b0
    SKD_METHOD NiBSplineTransformInterpolator* Destruct_140f7be60(char a2); // sub_140f7be60
    SKD_METHOD void* Construct_140f7b600();             // sub_140f7b600
    static SKD_METHOD void* Create();                   // sub_140f7bd60
    SKD_METHOD uint32_t GetControlHandle_140f7bd00(uint16_t index); // sub_140f7bd00
};

static_assert(sizeof(NiBSplineTransformInterpolator) == 0x60, "NiBSplineTransformInterpolator layout");
static_assert(offsetof(NiBSplineTransformInterpolator, _refCount) == 0x08, "NiBSplineTransformInterpolator layout");
static_assert(offsetof(NiBSplineTransformInterpolator, unk0C) == 0x0C, "NiBSplineTransformInterpolator layout");
static_assert(offsetof(NiBSplineTransformInterpolator, lastTime) == 0x10, "NiBSplineTransformInterpolator layout");
static_assert(offsetof(NiBSplineTransformInterpolator, pad14) == 0x14, "NiBSplineTransformInterpolator layout");
static_assert(offsetof(NiBSplineTransformInterpolator, startTime) == 0x18, "NiBSplineTransformInterpolator layout");
static_assert(offsetof(NiBSplineTransformInterpolator, endTime) == 0x1C, "NiBSplineTransformInterpolator layout");
static_assert(offsetof(NiBSplineTransformInterpolator, splineData) == 0x20, "NiBSplineTransformInterpolator layout");
static_assert(offsetof(NiBSplineTransformInterpolator, unk28) == 0x28, "NiBSplineTransformInterpolator layout");
static_assert(offsetof(NiBSplineTransformInterpolator, transformValueTranslateX) == 0x30, "NiBSplineTransformInterpolator layout");
static_assert(offsetof(NiBSplineTransformInterpolator, transformValueTranslateY) == 0x34, "NiBSplineTransformInterpolator layout");
static_assert(offsetof(NiBSplineTransformInterpolator, transformValueTranslateZ) == 0x38, "NiBSplineTransformInterpolator layout");
static_assert(offsetof(NiBSplineTransformInterpolator, transformValueRotateW) == 0x3C, "NiBSplineTransformInterpolator layout");
static_assert(offsetof(NiBSplineTransformInterpolator, transformValueRotateX) == 0x40, "NiBSplineTransformInterpolator layout");
static_assert(offsetof(NiBSplineTransformInterpolator, transformValueRotateY) == 0x44, "NiBSplineTransformInterpolator layout");
static_assert(offsetof(NiBSplineTransformInterpolator, transformValueRotateZ) == 0x48, "NiBSplineTransformInterpolator layout");
static_assert(offsetof(NiBSplineTransformInterpolator, transformValueScale) == 0x4C, "NiBSplineTransformInterpolator layout");
static_assert(offsetof(NiBSplineTransformInterpolator, transCPHandle) == 0x50, "NiBSplineTransformInterpolator layout");
static_assert(offsetof(NiBSplineTransformInterpolator, rotCPHandle) == 0x54, "NiBSplineTransformInterpolator layout");
static_assert(offsetof(NiBSplineTransformInterpolator, scaleCPHandle) == 0x58, "NiBSplineTransformInterpolator layout");
