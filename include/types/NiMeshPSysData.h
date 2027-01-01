// NiMeshPSysData -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiMeshPSysData/NiMeshPSysData.cpp, src/netimmerse/NiParticle/NiMeshPSysData/NiMeshPSysData_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiPSysData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiPSysData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiPSysData.h"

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
struct NiParticleInfo;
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
struct NiMeshPSysData;

struct NiCloningProcess;  // classhdr: method type
struct NiMeshPSysData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiMeshPSysData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiMeshPSysData* self);
    /* 002 */ void* (*GetRTTI)(NiMeshPSysData* self);
    /* 003 */ NiNode* (*AsNode)(NiMeshPSysData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiMeshPSysData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiMeshPSysData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiMeshPSysData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiMeshPSysData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiMeshPSysData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiMeshPSysData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiMeshPSysData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiMeshPSysData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiMeshPSysData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiMeshPSysData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiMeshPSysData* self);
    /* 00F */ void* (*AsNiTriShape)(NiMeshPSysData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiMeshPSysData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiMeshPSysData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiMeshPSysData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiMeshPSysData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiMeshPSysData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiMeshPSysData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiMeshPSysData* self);
    /* 017 */ NiObject* (*CreateClone)(NiMeshPSysData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiMeshPSysData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiMeshPSysData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiMeshPSysData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiMeshPSysData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiMeshPSysData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiMeshPSysData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiMeshPSysData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiMeshPSysData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiMeshPSysData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiMeshPSysData* self);
    /* 022 */ void* (*GetGroup)(NiMeshPSysData* self);
    /* 023 */ void (*SetGroup)(NiMeshPSysData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiMeshPSysData* self);
    /* 025 */ void (*SetActiveVertexCount)(NiMeshPSysData* self, uint16_t vertexCount);
    /* 026 */ uint16_t (*GetActiveVertexCount)(NiMeshPSysData* self);
    /* 027 */ void (*RemoveParticle)(NiMeshPSysData* self, uint16_t particleCount);
    /* 028 */ void (*CalculateNormals)(NiMeshPSysData* self);
    /* 029 */ uint16_t (*AddParticle)(NiMeshPSysData* self);
    /* 02A */ void (*ResolveAddedParticles)(NiMeshPSysData* self);
};
static_assert(sizeof(NiMeshPSysData_vtbl) == 0x158, "NiMeshPSysData vtable");

struct NiMeshPSysData : public NiPSysData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiMeshPSysData();                   // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fa4070
    virtual NiObject* CreateClone(void* cloning /* src: GUESS (medium) */) override; // slot 017  retail: sub_140fa2b70
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140fa2d10
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140fa30f0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fa3160
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  sub_140fa31b0
    virtual SKD_METHOD bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  sub_140fa3310
    virtual SKD_METHOD void ProcessClone(long long cloning /* src: GUESS (medium) */) override; // slot 01D  sub_140fa3b10
    virtual void SetActiveVertexCount(uint16_t vertexCount) override; // slot 025  retail: sub_140fa3730
    virtual void RemoveParticle(uint16_t particleCount) override; // slot 027  retail: sub_140fa34f0
    virtual SKD_METHOD int ResolveAddedParticles() override; // slot 02A  sub_140fa3690

    // flat union member was: const NiMeshPSysData_vtbl* vtbl;              // classhdr: vtable access

    NiNode* particleMeshes;                   // A8  (FO4_PDB: NiNode)  // src: FNV_XBOX_PDB
    bool fillPoolsOnLoad;                     // B0  // src: FNV_XBOX_PDB
    unsigned char _pad_B1[0x3];
    uint32_t defaultPoolSize;                 // B4  std::uint32_t  // src: FNV_XBOX_PDB
    clib::NiTArray<void> pools;               // B8  NiTArray<void>  // src: FO4_PDB (confidence: high) NiMeshPSysData::m_kPools (array sized and filled by LoadBinary in both games)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void* CreateClone(char* cloneContext /* src: GUESS (low) (second arg passed through to init and vcall) */); // sub_140fa2b70
    SKD_METHOD long long SetParticleMeshes(NiStream* stream /* src: GUESS (medium) */); // sub_140fa30f0
    SKD_METHOD char RegisterStreamables_140fa3160(NiStream* arg /* src: GUESS (low) */); // sub_140fa3160
    SKD_METHOD void** Destruct();                       // sub_140fa3410
    SKD_METHOD long long RemoveParticle_140fa34f0(unsigned short index /* src: GUESS (medium) */);           // sub_140fa34f0
    SKD_METHOD unsigned short SetNumVertices(unsigned short newNumVertices /* src: GUESS (medium) */); // sub_140fa3730
    __declspec(noinline) NiMeshPSysData* Construct();             // sub_140fa3b50
    SKD_METHOD NiMeshPSysData* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140fa3d20
    SKD_METHOD __int64 CopyMembers(NiMeshPSysData* dst /* src: GUESS (medium) */, NiCloningProcess* cloneContext /* src: GUESS (low) */); // sub_140fa2c80
    SKD_METHOD long long FillPool(unsigned int slot /* src: GUESS (medium) */, NiObject* owner /* src: GUESS (low) */); // sub_140fa2320
    SKD_METHOD void SetNumGenerations(unsigned int newCount /* src: GUESS (medium) */); // sub_140fa3800
    static __declspec(noinline) NiMeshPSysData* CreateObject_140fa3bc0(); // sub_140fa3bc0
    static __declspec(noinline) NiMeshPSysData* Create();         // sub_140fa3370
    SKD_METHOD void* GetPool(uint32_t index /* src: GUESS (medium) */);              // sub_140fa3700
};

static_assert(sizeof(NiMeshPSysData) == 0xD0, "NiMeshPSysData layout");
static_assert(offsetof(NiMeshPSysData, _refCount) == 0x08, "NiMeshPSysData layout");
static_assert(offsetof(NiMeshPSysData, unk0C) == 0x0C, "NiMeshPSysData layout");
static_assert(offsetof(NiMeshPSysData, hasRotations) == 0x10, "NiMeshPSysData layout");
static_assert(offsetof(NiMeshPSysData, unk11) == 0x11, "NiMeshPSysData layout");
static_assert(offsetof(NiMeshPSysData, maxNumVertices) == 0x12, "NiMeshPSysData layout");
static_assert(offsetof(NiMeshPSysData, bound) == 0x14, "NiMeshPSysData layout");
static_assert(offsetof(NiMeshPSysData, pad24) == 0x24, "NiMeshPSysData layout");
static_assert(offsetof(NiMeshPSysData, rotations) == 0x28, "NiMeshPSysData layout");
static_assert(offsetof(NiMeshPSysData, positions) == 0x30, "NiMeshPSysData layout");
static_assert(offsetof(NiMeshPSysData, color) == 0x38, "NiMeshPSysData layout");
static_assert(offsetof(NiMeshPSysData, radii) == 0x40, "NiMeshPSysData layout");
static_assert(offsetof(NiMeshPSysData, sizes) == 0x48, "NiMeshPSysData layout");
static_assert(offsetof(NiMeshPSysData, rotationAngles) == 0x50, "NiMeshPSysData layout");
static_assert(offsetof(NiMeshPSysData, rotationAxes) == 0x58, "NiMeshPSysData layout");
static_assert(offsetof(NiMeshPSysData, subtextureOffsets) == 0x60, "NiMeshPSysData layout");
static_assert(offsetof(NiMeshPSysData, subTextureOffsetsCount) == 0x68, "NiMeshPSysData layout");
static_assert(offsetof(NiMeshPSysData, aspectRatio) == 0x6C, "NiMeshPSysData layout");
static_assert(offsetof(NiMeshPSysData, speedToAspectAspect2) == 0x70, "NiMeshPSysData layout");
static_assert(offsetof(NiMeshPSysData, speedToAspectAspect1) == 0x74, "NiMeshPSysData layout");
static_assert(offsetof(NiMeshPSysData, speedToAspectSpeed2) == 0x78, "NiMeshPSysData layout");
static_assert(offsetof(NiMeshPSysData, active) == 0x7C, "NiMeshPSysData layout");
static_assert(offsetof(NiMeshPSysData, pad7E) == 0x7E, "NiMeshPSysData layout");
static_assert(offsetof(NiMeshPSysData, textureIndices) == 0x80, "NiMeshPSysData layout");
static_assert(offsetof(NiMeshPSysData, velocityAlignStretchFlags) == 0x88, "NiMeshPSysData layout");
static_assert(offsetof(NiMeshPSysData, pad8A) == 0x8A, "NiMeshPSysData layout");
static_assert(offsetof(NiMeshPSysData, pad8C) == 0x8C, "NiMeshPSysData layout");
static_assert(offsetof(NiMeshPSysData, particleInfo) == 0x90, "NiMeshPSysData layout");
static_assert(offsetof(NiMeshPSysData, rotationSpeeds) == 0x98, "NiMeshPSysData layout");
static_assert(offsetof(NiMeshPSysData, addedParticleCount) == 0xA0, "NiMeshPSysData layout");
static_assert(offsetof(NiMeshPSysData, addedParticlesBase) == 0xA2, "NiMeshPSysData layout");
static_assert(offsetof(NiMeshPSysData, padA4) == 0xA4, "NiMeshPSysData layout");
static_assert(offsetof(NiMeshPSysData, particleMeshes) == 0xA8, "NiMeshPSysData layout");
static_assert(offsetof(NiMeshPSysData, fillPoolsOnLoad) == 0xB0, "NiMeshPSysData layout");
static_assert(offsetof(NiMeshPSysData, defaultPoolSize) == 0xB4, "NiMeshPSysData layout");
static_assert(offsetof(NiMeshPSysData, pools) == 0xB8, "NiMeshPSysData layout");
