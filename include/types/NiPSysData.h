// NiPSysData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysData/NiPSysData.cpp, src/netimmerse/NiParticle/NiPSysData/NiPSysData_p2.cpp;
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
struct NiPSysData;

struct NiCloningProcess;  // classhdr: method type
struct NiPSysData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysData* self);
    /* 002 */ void* (*GetRTTI)(NiPSysData* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysData* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysData* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysData* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysData* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysData* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysData* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysData* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysData* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysData* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysData* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysData* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysData* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysData* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysData* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysData* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysData* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysData* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysData* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysData* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysData* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysData* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysData* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysData* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysData* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysData* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysData* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysData* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysData* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysData* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysData* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysData* self);
    /* 022 */ void* (*GetGroup)(NiPSysData* self);
    /* 023 */ void (*SetGroup)(NiPSysData* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysData* self);
    /* 025 */ void (*SetActiveVertexCount)(NiPSysData* self, uint16_t vertexCount);
    /* 026 */ uint16_t (*GetActiveVertexCount)(NiPSysData* self);
    /* 027 */ void (*RemoveParticle)(NiPSysData* self, uint16_t particleCount);
    /* 028 */ void (*CalculateNormals)(NiPSysData* self);
    /* 029 */ uint16_t (*AddParticle)(NiPSysData* self);
    /* 02A */ void (*ResolveAddedParticles)(NiPSysData* self);
};
static_assert(sizeof(NiPSysData_vtbl) == 0x158, "NiPSysData vtable");

struct NiPSysData : public NiParticlesData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysData();                       // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fab6e0
    virtual SKD_METHOD NiObject* CreateClone(void* cloning /* src: GUESS (medium) */) override; // slot 017  sub_140faa8a0
    virtual void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  retail: sub_140faadf0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140fab040
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fab050
    virtual SKD_METHOD void SaveBinary(NiStream* stream) override; // slot 01B  sub_140fab060
    virtual SKD_METHOD bool IsEqual(NiObject* object) override; // slot 01C  sub_140fab0d0
    virtual void RemoveParticle(uint16_t particleCount) override; // slot 027  retail: sub_140fab3c0
    virtual SKD_METHOD uint16_t AddParticle();          // slot 029  sub_140fa3e20
    virtual SKD_METHOD int ResolveAddedParticles();     // slot 02A  sub_140fab490

    // flat union member was: const NiPSysData_vtbl* vtbl;                  // classhdr: vtable access

    NiParticleInfo* particleInfo;             // 90
    void* rotationSpeeds;                     // 98  float*
    uint16_t addedParticleCount;              // A0  std::uint16_t
    uint16_t addedParticlesBase;              // A2  std::uint16_t  // src: FO4_PDB (confidence: high) NiPSysData::m_usAddedParticlesBase (compared, copied and walked by the same functions as in Fallout 4)
    uint32_t padA4;                           // A4  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long LoadBinary_140faadf0(NiStream* stream /* src: GUESS (high) */); // sub_140faadf0
    SKD_METHOD void** Destruct();                       // sub_140fab280
    SKD_METHOD __int64 RemoveParticle_140fab3c0(unsigned short usParticle /* name src: FO4_PDB */);           // sub_140fab3c0
    SKD_METHOD NiPSysData* Construct();                 // sub_140fab530
    SKD_METHOD NiPSysData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140fab640
    SKD_METHOD long long CopyMembers(NiPSysData* pkDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */); // sub_140faa990
    __declspec(noinline) void Replace(NiParticleInfo* newInfo /* src: GUESS (medium) */);         // sub_140fab300
    SKD_METHOD void ReplaceRotationSpeeds(void* pfRotationSpeeds /* name src: FO4_PDB */); // sub_140fab380
    static __declspec(noinline) NiPSysData* CreateObject();       // sub_140fab1b0
    static __declspec(noinline) NiPSysData* CreateObject_140fab570(); // sub_140fab570
};

static_assert(sizeof(NiPSysData) == 0xA8, "NiPSysData layout");
static_assert(offsetof(NiPSysData, _refCount) == 0x08, "NiPSysData layout");
static_assert(offsetof(NiPSysData, unk0C) == 0x0C, "NiPSysData layout");
static_assert(offsetof(NiPSysData, hasRotations) == 0x10, "NiPSysData layout");
static_assert(offsetof(NiPSysData, unk11) == 0x11, "NiPSysData layout");
static_assert(offsetof(NiPSysData, maxNumVertices) == 0x12, "NiPSysData layout");
static_assert(offsetof(NiPSysData, bound) == 0x14, "NiPSysData layout");
static_assert(offsetof(NiPSysData, pad24) == 0x24, "NiPSysData layout");
static_assert(offsetof(NiPSysData, rotations) == 0x28, "NiPSysData layout");
static_assert(offsetof(NiPSysData, positions) == 0x30, "NiPSysData layout");
static_assert(offsetof(NiPSysData, color) == 0x38, "NiPSysData layout");
static_assert(offsetof(NiPSysData, radii) == 0x40, "NiPSysData layout");
static_assert(offsetof(NiPSysData, sizes) == 0x48, "NiPSysData layout");
static_assert(offsetof(NiPSysData, rotationAngles) == 0x50, "NiPSysData layout");
static_assert(offsetof(NiPSysData, rotationAxes) == 0x58, "NiPSysData layout");
static_assert(offsetof(NiPSysData, subtextureOffsets) == 0x60, "NiPSysData layout");
static_assert(offsetof(NiPSysData, subTextureOffsetsCount) == 0x68, "NiPSysData layout");
static_assert(offsetof(NiPSysData, aspectRatio) == 0x6C, "NiPSysData layout");
static_assert(offsetof(NiPSysData, speedToAspectAspect2) == 0x70, "NiPSysData layout");
static_assert(offsetof(NiPSysData, speedToAspectAspect1) == 0x74, "NiPSysData layout");
static_assert(offsetof(NiPSysData, speedToAspectSpeed2) == 0x78, "NiPSysData layout");
static_assert(offsetof(NiPSysData, active) == 0x7C, "NiPSysData layout");
static_assert(offsetof(NiPSysData, pad7E) == 0x7E, "NiPSysData layout");
static_assert(offsetof(NiPSysData, textureIndices) == 0x80, "NiPSysData layout");
static_assert(offsetof(NiPSysData, velocityAlignStretchFlags) == 0x88, "NiPSysData layout");
static_assert(offsetof(NiPSysData, pad8A) == 0x8A, "NiPSysData layout");
static_assert(offsetof(NiPSysData, pad8C) == 0x8C, "NiPSysData layout");
static_assert(offsetof(NiPSysData, particleInfo) == 0x90, "NiPSysData layout");
static_assert(offsetof(NiPSysData, rotationSpeeds) == 0x98, "NiPSysData layout");
static_assert(offsetof(NiPSysData, addedParticleCount) == 0xA0, "NiPSysData layout");
static_assert(offsetof(NiPSysData, addedParticlesBase) == 0xA2, "NiPSysData layout");
static_assert(offsetof(NiPSysData, padA4) == 0xA4, "NiPSysData layout");
