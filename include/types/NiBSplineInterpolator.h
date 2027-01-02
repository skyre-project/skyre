// NiBSplineInterpolator -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiBSplineInterpolator/NiBSplineInterpolator.cpp, src/netimmerse/NiAnimation/NiBSplineInterpolator/NiBSplineInterpolator_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiInterpolator at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiInterpolator=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiInterpolator.h"

struct NiBSplineBasisData;
struct NiBSplineData;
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
struct NiBSplineInterpolator;

struct NiBSplineInterpolator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiBSplineInterpolator* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiBSplineInterpolator* self);
    /* 002 */ void* (*GetRTTI)(NiBSplineInterpolator* self);
    /* 003 */ NiNode* (*AsNode)(NiBSplineInterpolator* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiBSplineInterpolator* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiBSplineInterpolator* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiBSplineInterpolator* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiBSplineInterpolator* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiBSplineInterpolator* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiBSplineInterpolator* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiBSplineInterpolator* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiBSplineInterpolator* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiBSplineInterpolator* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiBSplineInterpolator* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiBSplineInterpolator* self);
    /* 00F */ void* (*AsNiTriShape)(NiBSplineInterpolator* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiBSplineInterpolator* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiBSplineInterpolator* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiBSplineInterpolator* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiBSplineInterpolator* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiBSplineInterpolator* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiBSplineInterpolator* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiBSplineInterpolator* self);
    /* 017 */ NiObject* (*CreateClone)(NiBSplineInterpolator* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiBSplineInterpolator* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiBSplineInterpolator* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiBSplineInterpolator* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiBSplineInterpolator* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiBSplineInterpolator* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiBSplineInterpolator* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiBSplineInterpolator* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiBSplineInterpolator* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiBSplineInterpolator* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiBSplineInterpolator* self);
    /* 022 */ void* (*GetGroup)(NiBSplineInterpolator* self);
    /* 023 */ void (*SetGroup)(NiBSplineInterpolator* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiBSplineInterpolator* self);
    /* 025 */ bool (*Update1)(NiBSplineInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 026 */ bool (*Update2)(NiBSplineInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 027 */ bool (*Update3)(NiBSplineInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 028 */ bool (*Update4)(NiBSplineInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 029 */ bool (*Update5)(NiBSplineInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02A */ bool (*Update6)(NiBSplineInterpolator* self, float time, NiObjectNET* interpTarget, void* value);
    /* 02B */ bool (*IsBoolValueSupported)(NiBSplineInterpolator* self);
    /* 02C */ bool (*IsFloatValueSupported)(NiBSplineInterpolator* self);
    /* 02D */ bool (*IsQuaternionValueSupported)(NiBSplineInterpolator* self);
    /* 02E */ bool (*IsPoint3ValueSupported)(NiBSplineInterpolator* self);
    /* 02F */ bool (*IsColorAValueSupported)(NiBSplineInterpolator* self);
    /* 030 */ bool (*IsTransformValueSupported)(NiBSplineInterpolator* self);
    /* 031 */ void (*Collapse)(NiBSplineInterpolator* self);
    /* 032 */ void (*GetActiveTimeRange)(NiBSplineInterpolator* self, void* beginKeyTime, void* endKeyTime);
    /* 033 */ void (*GuaranteeTimeRange)(NiBSplineInterpolator* self, float startTime, float endTime);
    /* 034 */ NiInterpolator* (*GetSequenceInterpolator)(NiBSplineInterpolator* self, float startTime, float endTime);
    /* 035 */ bool (*ResolveDependencies)(NiBSplineInterpolator* self, void* palette);
    /* 036 */ bool (*SetUpDependencies)(NiBSplineInterpolator* self);
    /* 037 */ bool (*AlwaysUpdate)(NiBSplineInterpolator* self);
    /* 038 */ NiBoolInterpolator* (*AsNiBoolInterpolator)(NiBSplineInterpolator* self);
    /* 039 */ void* GetChannelCount;  // src: FO4_PDB
    /* 03A */ void* GetControlPointCount;  // src: FNV_XBOX_PDB
    /* 03B */ void* GetDimension;  // src: FO4_PDB
    /* 03C */ void* GetDegree;  // src: FO4_PDB
    /* 03D */ void* GetChannelPosed;  // src: LE_MAP
    /* 03E */ void* UsesCompressedControlPoints;  // src: FO4_PDB
    /* 03F */ void* GetAllocatedSize;  // src: FNV_XBOX_PDB
    /* 040 */ void* GetControlHandle;  // src: FO4_PDB
    /* 041 */ void* SetControlHandle;  // src: FO4_PDB
};
static_assert(sizeof(NiBSplineInterpolator_vtbl) == 0x210, "NiBSplineInterpolator vtable");

struct NiCloningProcess;  // classhdr: method type
struct NiBSplineInterpolator : public NiInterpolator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiBSplineInterpolator();            // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f97bb0
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  sub_140f97510
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f97610
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f97620
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_140f97690
    virtual SKD_METHOD bool IsEqual(NiObject* pkOther /* name src: FO4_PDB */) override; // slot 01C  sub_140f97740
    virtual void Collapse() override;                   // slot 031  retail: sub_140f97960
    virtual void GetActiveTimeRange(void* beginKeyTime, void* endKeyTime) override; // slot 032  retail: sub_140f97a40
    virtual void GuaranteeTimeRange(float startTime, float endTime) override; // slot 033  retail: sub_140f97a80
    virtual BSGeometry* GetSequenceInterpolator(float startTime, float endTime) override; // slot 034  retail: sub_140f97a90
    virtual uint16_t GetChannelCount();                 // slot 039  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual SKD_METHOD unsigned int GetControlPointCount(unsigned short index /* src: GUESS (medium) */); // slot 03A  sub_140f97850
    virtual void GetDimension();                        // slot 03B  signature unknown
    virtual void GetDegree();                           // slot 03C  signature unknown
    virtual void GetChannelPosed();                     // slot 03D  signature unknown
    virtual bool UsesCompressedControlPoints();         // slot 03E  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual SKD_METHOD int GetAllocatedSize(unsigned short scale /* src: GUESS (low) */); // slot 03F  sub_140f978d0
    virtual uint32_t GetControlHandle(uint16_t a2);     // slot 040  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void SetControlHandle();                    // slot 041  signature unknown

    // flat union member was: const NiBSplineInterpolator_vtbl* vtbl;       // classhdr: vtable access

    float startTime;                          // 18  // src: FNV_XBOX_PDB
    float endTime;                            // 1C  // src: FNV_XBOX_PDB
    void* splineData;                         // 20  // src: GUESS (confidence: high) (passed as the NiBSplineData to the value evaluation in Update)
    NiBSplineBasisData* basisData;            // 28  // src: GUESS (confidence: high) (passed to GetValueDegree3, which builds the degree 3 basis from it)  // type src: FO4_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char Update(NiStream* kStream /* name src: FO4_PDB */); // sub_140f97620
    SKD_METHOD void** Destruct();                       // sub_140f977d0
    SKD_METHOD NiBSplineInterpolator* Construct_140f97aa0(NiObject* target /* src: GUESS (low) */, NiObject* source /* src: GUESS (low) */);           // sub_140f97aa0
    SKD_METHOD NiBSplineInterpolator* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140f97b10
    SKD_METHOD long long SetData(volatile long* newFirst /* src: GUESS (medium) */, volatile long* newSecond /* src: GUESS (medium) */);       // sub_140f97980
    SKD_METHOD void GetActiveTimeRange_140f97a40(float* outMin, float* outMax); // sub_140f97a40
    SKD_METHOD void* CopyMembers(void* pkDest__p, NiCloningProcess* kCloning /* name src: FO4_PDB */); // sub_140f97450
};

static_assert(sizeof(NiBSplineInterpolator) == 0x30, "NiBSplineInterpolator layout");  // size: Fallout 4's class, whose members fit everywhere the methods here read
static_assert(offsetof(NiBSplineInterpolator, _refCount) == 0x08, "NiBSplineInterpolator layout");
static_assert(offsetof(NiBSplineInterpolator, unk0C) == 0x0C, "NiBSplineInterpolator layout");
static_assert(offsetof(NiBSplineInterpolator, lastTime) == 0x10, "NiBSplineInterpolator layout");
static_assert(offsetof(NiBSplineInterpolator, pad14) == 0x14, "NiBSplineInterpolator layout");
static_assert(offsetof(NiBSplineInterpolator, startTime) == 0x18, "NiBSplineInterpolator layout");
static_assert(offsetof(NiBSplineInterpolator, endTime) == 0x1C, "NiBSplineInterpolator layout");
