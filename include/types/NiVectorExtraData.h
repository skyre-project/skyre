// NiVectorExtraData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiVectorExtraData/NiVectorExtraData.cpp;
// keep it in step with the class file.
// REAL BASES: NiExtraData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiExtraData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiExtraData.h"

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
struct NiVectorExtraData;

struct NiVectorExtraData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiVectorExtraData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiVectorExtraData* self);
    /* 002 */ void* (*GetRTTI)(NiVectorExtraData* self);
    /* 003 */ NiNode* (*AsNode)(NiVectorExtraData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiVectorExtraData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiVectorExtraData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiVectorExtraData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiVectorExtraData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiVectorExtraData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiVectorExtraData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiVectorExtraData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiVectorExtraData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiVectorExtraData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiVectorExtraData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiVectorExtraData* self);
    /* 00F */ void* (*AsNiTriShape)(NiVectorExtraData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiVectorExtraData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiVectorExtraData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiVectorExtraData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiVectorExtraData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiVectorExtraData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiVectorExtraData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiVectorExtraData* self);
    /* 017 */ NiObject* (*CreateClone)(NiVectorExtraData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiVectorExtraData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiVectorExtraData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiVectorExtraData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiVectorExtraData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiVectorExtraData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiVectorExtraData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiVectorExtraData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiVectorExtraData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiVectorExtraData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiVectorExtraData* self);
    /* 022 */ void* (*GetGroup)(NiVectorExtraData* self);
    /* 023 */ void (*SetGroup)(NiVectorExtraData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiVectorExtraData* self);
    /* 025 */ bool (*IsStreamable)(NiVectorExtraData* self);
    /* 026 */ bool (*IsCloneable)(NiVectorExtraData* self);
};
static_assert(sizeof(NiVectorExtraData_vtbl) == 0x138, "NiVectorExtraData vtable");

struct NiCloningProcess;  // classhdr: method type
struct NiVectorExtraData : public NiExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiVectorExtraData();                // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f1a4f0
    virtual SKD_METHOD NiObject* CreateClone(void* cloning__p /* src: GUESS (medium) */) override; // slot 017  sub_140f19ea0
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  sub_140f19fd0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f1a0c0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f1a0d0
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_140f1a0e0
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140f1a1d0

    // flat union member was: const NiVectorExtraData_vtbl* vtbl;           // classhdr: vtable access

    uint32_t vectorX;                         // 18  std::uint32_t  // src: GUESS (confidence: high) (first of the four vector components, saved and loaded in order)
    float vectorY;                            // 1C  // src: GUESS (confidence: high) (second vector component, set from the y of the source point)
    uint32_t vectorZ;                         // 20  std::uint32_t  // src: GUESS (confidence: high) (third vector component, set from the z of the source point)
    uint32_t vectorW;                         // 24  std::uint32_t  // src: GUESS (confidence: high) (fourth vector component, zero when built from a three part point)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiVectorExtraData* Construct_140f1a2d0(unsigned int* pfVector4 /* name src: FO4_PDB */); // sub_140f1a2d0
    SKD_METHOD NiVectorExtraData* Construct_140f1a320(void* v__p); // sub_140f1a320
    SKD_METHOD NiVectorExtraData* Construct_140f1a3c0(); // sub_140f1a3c0
    SKD_METHOD NiVectorExtraData* DeletingDtor(unsigned int flags);       // sub_140f1a4b0
    SKD_METHOD unsigned int CopyMembers_140f19f90(NiVectorExtraData* pDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */); // sub_140f19f90
    SKD_METHOD bool IsEqual_140f1a1d0(const float* other /* src: GUESS (high) */); // sub_140f1a1d0
    static __declspec(noinline) NiVectorExtraData* Create_140f1a210(); // sub_140f1a210
};

static_assert(sizeof(NiVectorExtraData) == 0x28, "NiVectorExtraData layout");
static_assert(offsetof(NiVectorExtraData, _refCount) == 0x08, "NiVectorExtraData layout");
static_assert(offsetof(NiVectorExtraData, unk0C) == 0x0C, "NiVectorExtraData layout");
static_assert(offsetof(NiVectorExtraData, name) == 0x10, "NiVectorExtraData layout");
static_assert(offsetof(NiVectorExtraData, vectorX) == 0x18, "NiVectorExtraData layout");
static_assert(offsetof(NiVectorExtraData, vectorY) == 0x1C, "NiVectorExtraData layout");
static_assert(offsetof(NiVectorExtraData, vectorZ) == 0x20, "NiVectorExtraData layout");
static_assert(offsetof(NiVectorExtraData, vectorW) == 0x24, "NiVectorExtraData layout");
