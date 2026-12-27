// NiParticleMeshesData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiParticleMeshesData/NiParticleMeshesData.cpp;
// keep it in step with the class file.
// REAL BASES: NiParticlesData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiParticlesData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiParticlesData.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiColorA;
struct NiControllerManager;
struct NiGeometry;
struct NiNode;
struct NiObject;
struct NiParticles;
struct NiPoint3;
struct NiQuaternion;
struct NiStream;
struct NiSwitchNode;
struct NiTriBasedGeom;
struct NiTriStrips;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiParticleMeshesData;

struct NiParticleMeshesData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiParticleMeshesData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiParticleMeshesData* self);
    /* 002 */ void* (*GetRTTI)(NiParticleMeshesData* self);
    /* 003 */ NiNode* (*AsNode)(NiParticleMeshesData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiParticleMeshesData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiParticleMeshesData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiParticleMeshesData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiParticleMeshesData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiParticleMeshesData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiParticleMeshesData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiParticleMeshesData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiParticleMeshesData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiParticleMeshesData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiParticleMeshesData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiParticleMeshesData* self);
    /* 00F */ void* (*AsNiTriShape)(NiParticleMeshesData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiParticleMeshesData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiParticleMeshesData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiParticleMeshesData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiParticleMeshesData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiParticleMeshesData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiParticleMeshesData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiParticleMeshesData* self);
    /* 017 */ NiObject* (*CreateClone)(NiParticleMeshesData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiParticleMeshesData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiParticleMeshesData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiParticleMeshesData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiParticleMeshesData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiParticleMeshesData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiParticleMeshesData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiParticleMeshesData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiParticleMeshesData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiParticleMeshesData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiParticleMeshesData* self);
    /* 022 */ void* (*GetGroup)(NiParticleMeshesData* self);
    /* 023 */ void (*SetGroup)(NiParticleMeshesData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiParticleMeshesData* self);
    /* 025 */ void (*SetActiveVertexCount)(NiParticleMeshesData* self, uint16_t vertexCount);
    /* 026 */ uint16_t (*GetActiveVertexCount)(NiParticleMeshesData* self);
    /* 027 */ void (*RemoveParticle)(NiParticleMeshesData* self, uint16_t particleCount);
    /* 028 */ void (*CalculateNormals)(NiParticleMeshesData* self);
};
static_assert(sizeof(NiParticleMeshesData_vtbl) == 0x148, "NiParticleMeshesData vtable");

struct NiParticleMeshesData : public NiParticlesData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiParticleMeshesData();             // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f15ad0
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  sub_140f15280
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f152b0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f15320
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_140f15370
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_140f153b0
    virtual void SetActiveVertexCount(uint16_t vertexCount) override; // slot 025  retail: sub_140f156b0
    virtual void RemoveParticle(uint16_t particleCount) override; // slot 027  retail: sub_140f15710

    // flat union member was: const NiParticleMeshesData_vtbl* vtbl;        // classhdr: vtable access

    NiNode* particleMeshes;                   // 90  (retail code: NiNode)  // src: FO4_PDB +0x90 (old: unk90)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long LinkObject_140f152b0(NiStream* kStream /* name src: FO4_PDB */); // sub_140f152b0
    SKD_METHOD char ProcessChildObject(NiStream* kStream /* name src: FO4_PDB */); // sub_140f15320
    SKD_METHOD NiParticleMeshesData* Construct();           // sub_140f15530
    SKD_METHOD void** Destruct();                       // sub_140f15600
    SKD_METHOD long long TruncateVertices(unsigned short usActive /* name src: FO4_PDB */); // sub_140f156b0
    SKD_METHOD __int64 RemoveParticle_140f15710(unsigned short idx /* src: GUESS (medium) */);           // sub_140f15710
    SKD_METHOD NiParticleMeshesData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140f15a20
    SKD_METHOD void UpdateParticles();                  // sub_140f15820
    static SKD_METHOD NiParticleMeshesData* Create();   // sub_140f15410
};

static_assert(sizeof(NiParticleMeshesData) == 0x98, "NiParticleMeshesData layout");
static_assert(offsetof(NiParticleMeshesData, _refCount) == 0x08, "NiParticleMeshesData layout");
static_assert(offsetof(NiParticleMeshesData, unk0C) == 0x0C, "NiParticleMeshesData layout");
static_assert(offsetof(NiParticleMeshesData, hasRotations) == 0x10, "NiParticleMeshesData layout");
static_assert(offsetof(NiParticleMeshesData, unk11) == 0x11, "NiParticleMeshesData layout");
static_assert(offsetof(NiParticleMeshesData, maxNumVertices) == 0x12, "NiParticleMeshesData layout");
static_assert(offsetof(NiParticleMeshesData, bound) == 0x14, "NiParticleMeshesData layout");
static_assert(offsetof(NiParticleMeshesData, pad24) == 0x24, "NiParticleMeshesData layout");
static_assert(offsetof(NiParticleMeshesData, rotations) == 0x28, "NiParticleMeshesData layout");
static_assert(offsetof(NiParticleMeshesData, positions) == 0x30, "NiParticleMeshesData layout");
static_assert(offsetof(NiParticleMeshesData, color) == 0x38, "NiParticleMeshesData layout");
static_assert(offsetof(NiParticleMeshesData, radii) == 0x40, "NiParticleMeshesData layout");
static_assert(offsetof(NiParticleMeshesData, sizes) == 0x48, "NiParticleMeshesData layout");
static_assert(offsetof(NiParticleMeshesData, rotationAngles) == 0x50, "NiParticleMeshesData layout");
static_assert(offsetof(NiParticleMeshesData, rotationAxes) == 0x58, "NiParticleMeshesData layout");
static_assert(offsetof(NiParticleMeshesData, subtextureOffsets) == 0x60, "NiParticleMeshesData layout");
static_assert(offsetof(NiParticleMeshesData, subTextureOffsetsCount) == 0x68, "NiParticleMeshesData layout");
static_assert(offsetof(NiParticleMeshesData, aspectRatio) == 0x6C, "NiParticleMeshesData layout");
static_assert(offsetof(NiParticleMeshesData, speedToAspectAspect2) == 0x70, "NiParticleMeshesData layout");
static_assert(offsetof(NiParticleMeshesData, speedToAspectAspect1) == 0x74, "NiParticleMeshesData layout");
static_assert(offsetof(NiParticleMeshesData, speedToAspectSpeed2) == 0x78, "NiParticleMeshesData layout");
static_assert(offsetof(NiParticleMeshesData, active) == 0x7C, "NiParticleMeshesData layout");
static_assert(offsetof(NiParticleMeshesData, pad7E) == 0x7E, "NiParticleMeshesData layout");
static_assert(offsetof(NiParticleMeshesData, textureIndices) == 0x80, "NiParticleMeshesData layout");
static_assert(offsetof(NiParticleMeshesData, velocityAlignStretchFlags) == 0x88, "NiParticleMeshesData layout");
static_assert(offsetof(NiParticleMeshesData, pad8A) == 0x8A, "NiParticleMeshesData layout");
static_assert(offsetof(NiParticleMeshesData, pad8C) == 0x8C, "NiParticleMeshesData layout");
static_assert(offsetof(NiParticleMeshesData, particleMeshes) == 0x90, "NiParticleMeshesData layout");
