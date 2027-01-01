// NiBSplineData -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiBSplineData/NiBSplineData.cpp, src/netimmerse/NiAnimation/NiBSplineData/NiBSplineData_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiObject.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiControllerManager;
struct NiGeometry;
struct NiNode;
struct NiObject;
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
struct NiBSplineData;

struct NiBSplineData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiBSplineData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiBSplineData* self);
    /* 002 */ void* (*GetRTTI)(NiBSplineData* self);
    /* 003 */ NiNode* (*AsNode)(NiBSplineData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiBSplineData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiBSplineData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiBSplineData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiBSplineData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiBSplineData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiBSplineData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiBSplineData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiBSplineData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiBSplineData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiBSplineData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiBSplineData* self);
    /* 00F */ void* (*AsNiTriShape)(NiBSplineData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiBSplineData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiBSplineData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiBSplineData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiBSplineData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiBSplineData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiBSplineData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiBSplineData* self);
    /* 017 */ NiObject* (*CreateClone)(NiBSplineData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiBSplineData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiBSplineData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiBSplineData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiBSplineData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiBSplineData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiBSplineData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiBSplineData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiBSplineData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiBSplineData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiBSplineData* self);
    /* 022 */ void* (*GetGroup)(NiBSplineData* self);
    /* 023 */ void (*SetGroup)(NiBSplineData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiBSplineData* self);
};
static_assert(sizeof(NiBSplineData_vtbl) == 0x128, "NiBSplineData vtable");

struct NiBSplineData : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiBSplineData();                    // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f77e10
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f76b40
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f76c70
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f76c80
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_140f76c90
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_140f76da0

    // flat union member was: const NiBSplineData_vtbl* vtbl;               // classhdr: vtable access

    void* pafControlPoints;                   // 10  // src: FNV_XBOX_PDB
    void* pasCompactControlPoints;            // 18  // src: FNV_XBOX_PDB
    uint32_t controlPointCount;               // 20  std::uint32_t  // src: FNV_XBOX_PDB
    uint32_t compactControlPointCount;        // 24  std::uint32_t  // src: FNV_XBOX_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void LoadBinary(char* owner__p /* src: GUESS (low) */);           // sub_140f76b40
    SKD_METHOD NiBSplineData* Construct();              // sub_140f76eb0
    SKD_METHOD NiBSplineData* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140f77810
    SKD_METHOD void** Destruct();                       // sub_140f76ef0
    SKD_METHOD unsigned int InsertControlPoints(const void* newData /* src: GUESS (low) */, int appendCount /* src: GUESS (low) */, int appendStride /* src: GUESS (low) */); // sub_140f76f40
    SKD_METHOD void GetValueDegree3(float t /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */, unsigned channelCount /* src: GUESS (high) */, void* basisHandle /* src: GUESS (medium) */, unsigned channelOffset /* src: GUESS (medium) */);  // sub_140f77110
    SKD_METHOD void GetCompactedValueDegree3(float t /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */, char* evalCtx /* src: GUESS (low) */, int ctrlOffset /* src: GUESS (low) */, float offset /* src: GUESS (medium) */, float range /* src: GUESS (medium) */); // sub_140f77460
    static __declspec(noinline) NiBSplineData* CreateObject();    // sub_140f76df0
    static __declspec(noinline) NiBSplineData* Create();          // sub_140f776d0
};

static_assert(sizeof(NiBSplineData) == 0x28, "NiBSplineData layout");
static_assert(offsetof(NiBSplineData, _refCount) == 0x08, "NiBSplineData layout");
static_assert(offsetof(NiBSplineData, unk0C) == 0x0C, "NiBSplineData layout");
static_assert(offsetof(NiBSplineData, pafControlPoints) == 0x10, "NiBSplineData layout");
static_assert(offsetof(NiBSplineData, pasCompactControlPoints) == 0x18, "NiBSplineData layout");
static_assert(offsetof(NiBSplineData, controlPointCount) == 0x20, "NiBSplineData layout");
static_assert(offsetof(NiBSplineData, compactControlPointCount) == 0x24, "NiBSplineData layout");
