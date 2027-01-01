// NiPSysMeshEmitter -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysMeshEmitter/NiPSysMeshEmitter.cpp, src/netimmerse/NiParticle/NiPSysMeshEmitter/NiPSysMeshEmitter_p2.cpp, src/netimmerse/NiParticle/NiPSysMeshEmitter/NiPSysMeshEmitter_p3.cpp;
// keep it in step with the class file.
// REAL BASES: NiPSysEmitter at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiPSysEmitter=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiPSysEmitter.h"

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
struct NiPSysData;
struct NiParticleSystem;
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
struct NiPSysMeshEmitter;

struct BSStream;  // classhdr: method type
struct NiCloningProcess;  // classhdr: method type
struct NiPSysMeshEmitter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysMeshEmitter* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysMeshEmitter* self);
    /* 002 */ void* (*GetRTTI)(NiPSysMeshEmitter* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysMeshEmitter* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysMeshEmitter* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysMeshEmitter* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysMeshEmitter* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysMeshEmitter* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysMeshEmitter* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysMeshEmitter* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysMeshEmitter* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysMeshEmitter* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysMeshEmitter* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysMeshEmitter* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysMeshEmitter* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysMeshEmitter* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysMeshEmitter* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysMeshEmitter* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysMeshEmitter* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysMeshEmitter* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysMeshEmitter* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysMeshEmitter* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysMeshEmitter* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysMeshEmitter* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysMeshEmitter* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysMeshEmitter* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysMeshEmitter* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysMeshEmitter* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysMeshEmitter* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysMeshEmitter* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysMeshEmitter* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysMeshEmitter* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysMeshEmitter* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysMeshEmitter* self);
    /* 022 */ void* (*GetGroup)(NiPSysMeshEmitter* self);
    /* 023 */ void (*SetGroup)(NiPSysMeshEmitter* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysMeshEmitter* self);
    /* 025 */ bool (*Update)(NiPSysMeshEmitter* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(NiPSysMeshEmitter* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(NiPSysMeshEmitter* self);
    /* 028 */ void (*SetActive)(NiPSysMeshEmitter* self, bool active);
    /* 029 */ void (*SetSystemPointer)(NiPSysMeshEmitter* self, NiParticleSystem* target);
    /* 02A */ void* EmitParticles;  // src: FO4_PDB
    /* 02B */ void* ComputeInitialPositionAndVelocity;  // src: LE_MAP
};
static_assert(sizeof(NiPSysMeshEmitter_vtbl) == 0x160, "NiPSysMeshEmitter vtable");

struct NiPSysMeshEmitter : public NiPSysEmitter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysMeshEmitter();                // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fb5070
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140fb2be0
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140fb2d70
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fb2e30
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fb3090
    virtual SKD_METHOD void SaveBinary(NiStream* nifStream /* src: GUESS (medium) */) override; // slot 01B  sub_140fb30a0
    virtual SKD_METHOD bool IsEqual(NiObject* other__p /* src: GUESS (high) */) override; // slot 01C  sub_140fb31b0
    virtual void ProcessClone(long long cloning__p /* src: GUESS (medium) */) override; // slot 01D  retail: sub_140fb3670
    virtual void ComputeInitialPositionAndVelocity() override; // slot 02B  retail: sub_140fb3860

    // flat union member was: const NiPSysMeshEmitter_vtbl* vtbl;           // classhdr: vtable access

    clib::NiTArray<NiGeometry*> geomEmitterArray; // 70  NiTObjectArray<NiPointer<NiGeometry> >  // src: FNV_XBOX_PDB
    clib::NiTArray<void*> skinnedEmitterData; // 88  NiTObjectArray<NiPointer<NiPSysMeshEmitter::NiSkinnedEmitterData> >  // src: FNV_XBOX_PDB
    int32_t initVelocityType;                 // A0  std::int32_t  // src: FNV_XBOX_PDB
    int32_t emissionType;                     // A4  std::int32_t  // src: FNV_XBOX_PDB
    clib::NiPoint3 emitAxis;                  // A8  NiPoint3  // src: GAMEBRYO_SRC +0xA8 (old: unkA8)
    unsigned char _pad_B4[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* CreateClone(__int64 cloneArg /* src: GUESS (low) */); // sub_140fb2be0
    SKD_METHOD void LinkObject(BSStream* stream /* src: GUESS (medium) */);           // sub_140fb2e30
    SKD_METHOD void ProcessClone(NiCloningProcess* mapRaw /* src: GUESS (medium) clone map */);             // sub_140fb3670
    __declspec(noinline) NiPSysMeshEmitter* Construct();           // sub_140fb3780
    SKD_METHOD void ComputeInitialPositionAndVelocity(void* outPosition /* src: GUESS (low) */, void* outVelocity /* src: GUESS (low) */); // sub_140fb3860
    SKD_METHOD NiPSysMeshEmitter* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140fb4c50
    SKD_METHOD char SampleMeshTriangle(BSTriShape* triShape /* src: GUESS (medium) */, float* positionOut /* src: GUESS (medium) */, float* normalOut /* src: GUESS (medium) */); // sub_140fb3920
    SKD_METHOD unsigned int CopyMembers(NiPSysMeshEmitter* dst /* src: GUESS (medium) */, long long kCloning /* name src: FO4_PDB */ /* src: GUESS (low) */); // sub_140fb2cf0
    SKD_METHOD void AddGeometryEmitter(volatile long* entry /* src: GUESS (medium) */); // sub_140fb3540
    __declspec(noinline) long long CreateClone(volatile long* refObj /* src: GUESS (medium) */);           // sub_140fb3610
    static __declspec(noinline) NiPSysMeshEmitter* CreateObject(); // sub_140fb32b0
};

static_assert(sizeof(NiPSysMeshEmitter) == 0xB8, "NiPSysMeshEmitter layout");
static_assert(offsetof(NiPSysMeshEmitter, _refCount) == 0x08, "NiPSysMeshEmitter layout");
static_assert(offsetof(NiPSysMeshEmitter, unk0C) == 0x0C, "NiPSysMeshEmitter layout");
static_assert(offsetof(NiPSysMeshEmitter, name) == 0x10, "NiPSysMeshEmitter layout");
static_assert(offsetof(NiPSysMeshEmitter, order) == 0x18, "NiPSysMeshEmitter layout");
static_assert(offsetof(NiPSysMeshEmitter, pad1C) == 0x1C, "NiPSysMeshEmitter layout");
static_assert(offsetof(NiPSysMeshEmitter, target) == 0x20, "NiPSysMeshEmitter layout");
static_assert(offsetof(NiPSysMeshEmitter, active) == 0x28, "NiPSysMeshEmitter layout");
static_assert(offsetof(NiPSysMeshEmitter, pad29) == 0x29, "NiPSysMeshEmitter layout");
static_assert(offsetof(NiPSysMeshEmitter, emissionRemainder) == 0x30, "NiPSysMeshEmitter layout");
static_assert(offsetof(NiPSysMeshEmitter, speed) == 0x34, "NiPSysMeshEmitter layout");
static_assert(offsetof(NiPSysMeshEmitter, speedVar) == 0x38, "NiPSysMeshEmitter layout");
static_assert(offsetof(NiPSysMeshEmitter, declination) == 0x3C, "NiPSysMeshEmitter layout");
static_assert(offsetof(NiPSysMeshEmitter, declinationVar) == 0x40, "NiPSysMeshEmitter layout");
static_assert(offsetof(NiPSysMeshEmitter, planarAngle) == 0x44, "NiPSysMeshEmitter layout");
static_assert(offsetof(NiPSysMeshEmitter, planarAngleVar) == 0x48, "NiPSysMeshEmitter layout");
static_assert(offsetof(NiPSysMeshEmitter, initialColorR) == 0x4C, "NiPSysMeshEmitter layout");
static_assert(offsetof(NiPSysMeshEmitter, initialColorG) == 0x50, "NiPSysMeshEmitter layout");
static_assert(offsetof(NiPSysMeshEmitter, initialColorB) == 0x54, "NiPSysMeshEmitter layout");
static_assert(offsetof(NiPSysMeshEmitter, initialColorA) == 0x58, "NiPSysMeshEmitter layout");
static_assert(offsetof(NiPSysMeshEmitter, initialRadius) == 0x5C, "NiPSysMeshEmitter layout");
static_assert(offsetof(NiPSysMeshEmitter, radiusVar) == 0x60, "NiPSysMeshEmitter layout");
static_assert(offsetof(NiPSysMeshEmitter, lifeSpan) == 0x64, "NiPSysMeshEmitter layout");
static_assert(offsetof(NiPSysMeshEmitter, lifeSpanVar) == 0x68, "NiPSysMeshEmitter layout");
static_assert(offsetof(NiPSysMeshEmitter, scale) == 0x6C, "NiPSysMeshEmitter layout");
static_assert(offsetof(NiPSysMeshEmitter, geomEmitterArray) == 0x70, "NiPSysMeshEmitter layout");
static_assert(offsetof(NiPSysMeshEmitter, skinnedEmitterData) == 0x88, "NiPSysMeshEmitter layout");
static_assert(offsetof(NiPSysMeshEmitter, initVelocityType) == 0xA0, "NiPSysMeshEmitter layout");
static_assert(offsetof(NiPSysMeshEmitter, emissionType) == 0xA4, "NiPSysMeshEmitter layout");
static_assert(offsetof(NiPSysMeshEmitter, emitAxis) == 0xA8, "NiPSysMeshEmitter layout");
