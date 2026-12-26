// NiBSplineCompPoint3Interpolator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiBSplineCompPoint3Interpolator/NiBSplineCompPoint3Interpolator.cpp;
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
struct NiBSplineCompPoint3Interpolator;

struct BSShaderProperty;  // classhdr: method type
struct NiBSplineCompPoint3Interpolator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiBSplineCompPoint3Interpolator* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiBSplineCompPoint3Interpolator* self);
    /* 002 */ void* (*GetRTTI)(NiBSplineCompPoint3Interpolator* self);
    /* 003 */ NiNode* (*AsNode)(NiBSplineCompPoint3Interpolator* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiBSplineCompPoint3Interpolator* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiBSplineCompPoint3Interpolator* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiBSplineCompPoint3Interpolator* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiBSplineCompPoint3Interpolator* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiBSplineCompPoint3Interpolator* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiBSplineCompPoint3Interpolator* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiBSplineCompPoint3Interpolator* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiBSplineCompPoint3Interpolator* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiBSplineCompPoint3Interpolator* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiBSplineCompPoint3Interpolator* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiBSplineCompPoint3Interpolator* self);
    /* 00F */ void* (*AsNiTriShape)(NiBSplineCompPoint3Interpolator* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiBSplineCompPoint3Interpolator* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiBSplineCompPoint3Interpolator* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiBSplineCompPoint3Interpolator* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiBSplineCompPoint3Interpolator* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiBSplineCompPoint3Interpolator* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiBSplineCompPoint3Interpolator* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiBSplineCompPoint3Interpolator* self);
    /* 017 */ NiObject* (*CreateClone)(NiBSplineCompPoint3Interpolator* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiBSplineCompPoint3Interpolator* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiBSplineCompPoint3Interpolator* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiBSplineCompPoint3Interpolator* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiBSplineCompPoint3Interpolator* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiBSplineCompPoint3Interpolator* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiBSplineCompPoint3Interpolator* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiBSplineCompPoint3Interpolator* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiBSplineCompPoint3Interpolator* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiBSplineCompPoint3Interpolator* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiBSplineCompPoint3Interpolator* self);
    /* 022 */ void* (*GetGroup)(NiBSplineCompPoint3Interpolator* self);
    /* 023 */ void (*SetGroup)(NiBSplineCompPoint3Interpolator* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiBSplineCompPoint3Interpolator* self);
    /* 025 */ bool (*Update1)(NiBSplineCompPoint3Interpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 026 */ bool (*Update2)(NiBSplineCompPoint3Interpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 027 */ bool (*Update3)(NiBSplineCompPoint3Interpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 028 */ bool (*Update4)(NiBSplineCompPoint3Interpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 029 */ bool (*Update5)(NiBSplineCompPoint3Interpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02A */ bool (*Update6)(NiBSplineCompPoint3Interpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02B */ bool (*IsBoolValueSupported)(NiBSplineCompPoint3Interpolator* self);
    /* 02C */ bool (*IsFloatValueSupported)(NiBSplineCompPoint3Interpolator* self);
    /* 02D */ bool (*IsQuaternionValueSupported)(NiBSplineCompPoint3Interpolator* self);
    /* 02E */ bool (*IsPoint3ValueSupported)(NiBSplineCompPoint3Interpolator* self);
    /* 02F */ bool (*IsColorAValueSupported)(NiBSplineCompPoint3Interpolator* self);
    /* 030 */ bool (*IsTransformValueSupported)(NiBSplineCompPoint3Interpolator* self);
    /* 031 */ void (*Collapse)(NiBSplineCompPoint3Interpolator* self);
    /* 032 */ void (*GetActiveTimeRange)(NiBSplineCompPoint3Interpolator* self, void* beginKeyTime, void* endKeyTime);
    /* 033 */ void (*GuaranteeTimeRange)(NiBSplineCompPoint3Interpolator* self, float startTime, float endTime);
    /* 034 */ NiInterpolator* (*GetSequenceInterpolator)(NiBSplineCompPoint3Interpolator* self, float startTime, float endTime);
    /* 035 */ bool (*ResolveDependencies)(NiBSplineCompPoint3Interpolator* self, void* palette);
    /* 036 */ bool (*SetUpDependencies)(NiBSplineCompPoint3Interpolator* self);
    /* 037 */ bool (*AlwaysUpdate)(NiBSplineCompPoint3Interpolator* self);
    /* 038 */ NiBoolInterpolator* (*AsNiBoolInterpolator)(NiBSplineCompPoint3Interpolator* self);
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
static_assert(sizeof(NiBSplineCompPoint3Interpolator_vtbl) == 0x210, "NiBSplineCompPoint3Interpolator vtable");

struct NiBSplineCompPoint3Interpolator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiBSplineCompPoint3Interpolator();  // slot 000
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
    virtual NiObject* CreateClone(void* cloning);       // slot 017
    virtual SKD_METHOD int LoadBinary(NiStream* stream /* src: GUESS (high) */); // slot 018  sub_140f79370
    virtual void LinkObject(NiStream* stream);          // slot 019
    virtual SKD_METHOD bool RegisterStreamables(NiStream* context /* src: GUESS (low) */); // slot 01A  sub_140f793e0
    virtual SKD_METHOD int SaveBinary(NiStream* kStream /* name src: FO4_PDB */); // slot 01B  sub_140f79400
    virtual SKD_METHOD bool IsEqual(NiBSplineCompPoint3Interpolator* pkObject /* name src: FO4_PDB */); // slot 01C  sub_140f79460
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
    virtual SKD_METHOD unsigned int Update3(float time /* src: GUESS (medium) */, BSShaderProperty* unusedArg /* src: GUESS (low) */, unsigned* outValues /* src: GUESS (medium) */); // slot 027  sub_140f79610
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

    // flat union member was: const NiBSplineCompPoint3Interpolator_vtbl* vtbl; // classhdr: vtable access

    uint32_t _refCount;                       // 08  volatile std::uint32_t
    float unk0C;                              // 0C
    float lastTime;                           // 10
    uint32_t pad14;                           // 14  std::uint32_t
    float startTime;                          // 18  // src: FNV_XBOX_PDB
    float endTime;                            // 1C  // src: FNV_XBOX_PDB
    void* splineData;                         // 20  // src: GUESS (confidence: high) (passed to NiBSplineData_GetCompactedValueDegree3)
    int64_t unk28;                            // 28  std::int64_t
    float point3ValueX;                       // 30  // src: GAMEBRYO_SRC +0x30 (old: unk30)
    float point3ValueY;                       // 34  // src: GAMEBRYO_SRC +0x34 (old: unk34)
    float point3ValueZ;                       // 38  // src: GAMEBRYO_SRC +0x38 (old: unk38)
    uint32_t point3CPHandle;                  // 3C  std::uint32_t  // src: GAMEBRYO_SRC +0x3C (old: unk3C)
    float compScalarPoint3Offset;             // 40  // src: GAMEBRYO_SRC +0x40 (old: unk40)
    float compScalarPoint3Range;              // 44  // src: GAMEBRYO_SRC +0x44 (old: unk44)

    // ---- class methods (classhdr.py) ----
    static SKD_METHOD NiBSplineCompPoint3Interpolator* CreateObject(); // sub_140f794c0
    SKD_METHOD NiBSplineCompPoint3Interpolator* Construct_140f79590(NiObject* arg2 /* src: GUESS (low) */, int arg3 /* src: GUESS (low) */, NiObject* arg4 /* src: GUESS (low) */); // sub_140f79590
    SKD_METHOD NiBSplineCompPoint3Interpolator* Construct_140f795d0(unsigned int* ctorArg /* src: GUESS (low) */); // sub_140f795d0
    SKD_METHOD NiBSplineCompPoint3Interpolator* Destruct_140f79850(char a2); // sub_140f79850
    static SKD_METHOD void* CreateObject_140f79790();   // sub_140f79790
};

static_assert(sizeof(NiBSplineCompPoint3Interpolator) == 0x48, "NiBSplineCompPoint3Interpolator layout");
static_assert(offsetof(NiBSplineCompPoint3Interpolator, _refCount) == 0x08, "NiBSplineCompPoint3Interpolator layout");
static_assert(offsetof(NiBSplineCompPoint3Interpolator, unk0C) == 0x0C, "NiBSplineCompPoint3Interpolator layout");
static_assert(offsetof(NiBSplineCompPoint3Interpolator, lastTime) == 0x10, "NiBSplineCompPoint3Interpolator layout");
static_assert(offsetof(NiBSplineCompPoint3Interpolator, pad14) == 0x14, "NiBSplineCompPoint3Interpolator layout");
static_assert(offsetof(NiBSplineCompPoint3Interpolator, startTime) == 0x18, "NiBSplineCompPoint3Interpolator layout");
static_assert(offsetof(NiBSplineCompPoint3Interpolator, endTime) == 0x1C, "NiBSplineCompPoint3Interpolator layout");
static_assert(offsetof(NiBSplineCompPoint3Interpolator, splineData) == 0x20, "NiBSplineCompPoint3Interpolator layout");
static_assert(offsetof(NiBSplineCompPoint3Interpolator, unk28) == 0x28, "NiBSplineCompPoint3Interpolator layout");
static_assert(offsetof(NiBSplineCompPoint3Interpolator, point3ValueX) == 0x30, "NiBSplineCompPoint3Interpolator layout");
static_assert(offsetof(NiBSplineCompPoint3Interpolator, point3ValueY) == 0x34, "NiBSplineCompPoint3Interpolator layout");
static_assert(offsetof(NiBSplineCompPoint3Interpolator, point3ValueZ) == 0x38, "NiBSplineCompPoint3Interpolator layout");
static_assert(offsetof(NiBSplineCompPoint3Interpolator, point3CPHandle) == 0x3C, "NiBSplineCompPoint3Interpolator layout");
static_assert(offsetof(NiBSplineCompPoint3Interpolator, compScalarPoint3Offset) == 0x40, "NiBSplineCompPoint3Interpolator layout");
static_assert(offsetof(NiBSplineCompPoint3Interpolator, compScalarPoint3Range) == 0x44, "NiBSplineCompPoint3Interpolator layout");
