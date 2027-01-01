// NiPSysSphereEmitter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysSphereEmitter/NiPSysSphereEmitter.cpp, src/netimmerse/NiParticle/NiPSysSphereEmitter/NiPSysSphereEmitter_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiPSysVolumeEmitter at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiPSysVolumeEmitter=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiPSysVolumeEmitter.h"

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
struct NiPSysSphereEmitter;

struct NiPSysSphereEmitter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysSphereEmitter* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysSphereEmitter* self);
    /* 002 */ void* (*GetRTTI)(NiPSysSphereEmitter* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysSphereEmitter* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysSphereEmitter* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysSphereEmitter* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysSphereEmitter* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysSphereEmitter* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysSphereEmitter* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysSphereEmitter* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysSphereEmitter* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysSphereEmitter* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysSphereEmitter* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysSphereEmitter* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysSphereEmitter* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysSphereEmitter* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysSphereEmitter* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysSphereEmitter* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysSphereEmitter* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysSphereEmitter* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysSphereEmitter* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysSphereEmitter* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysSphereEmitter* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysSphereEmitter* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysSphereEmitter* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysSphereEmitter* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysSphereEmitter* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysSphereEmitter* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysSphereEmitter* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysSphereEmitter* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysSphereEmitter* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysSphereEmitter* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysSphereEmitter* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysSphereEmitter* self);
    /* 022 */ void* (*GetGroup)(NiPSysSphereEmitter* self);
    /* 023 */ void (*SetGroup)(NiPSysSphereEmitter* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysSphereEmitter* self);
    /* 025 */ bool (*Update)(NiPSysSphereEmitter* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(NiPSysSphereEmitter* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(NiPSysSphereEmitter* self);
    /* 028 */ void (*SetActive)(NiPSysSphereEmitter* self, bool active);
    /* 029 */ void (*SetSystemPointer)(NiPSysSphereEmitter* self, NiParticleSystem* target);
    /* 02A */ void* EmitParticles;  // src: FO4_PDB
    /* 02B */ void* ComputeInitialPositionAndVelocity;  // src: LE_MAP
    /* 02C */ void* SetEmitterObj;  // src: FO4_PDB
    /* 02D */ void* ComputeVolumeInitialPositionAndVelocity;  // src: LE_MAP
};
static_assert(sizeof(NiPSysSphereEmitter_vtbl) == 0x170, "NiPSysSphereEmitter vtable");

struct NiPSysSphereEmitter : public NiPSysVolumeEmitter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysSphereEmitter();              // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fba130
    virtual __declspec(noinline) NiObject* CreateClone(void* initArg /* src: GUESS (low) */) override; // slot 017  sub_140fb9a00
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  sub_140fb9b10
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fb9b70
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fb9b80
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_140fb9b90
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_140fb9bf0
    virtual void ProcessClone(long long cloning__p /* src: GUESS (medium) */) override; // slot 01D  retail: sub_140fb9df0
    virtual void ComputeVolumeInitialPositionAndVelocity() override; // slot 02D  retail: sub_140fb9e30

    // flat union member was: const NiPSysSphereEmitter_vtbl* vtbl;         // classhdr: vtable access

    float emitterRadius;                      // 78  // src: GAMEBRYO_SRC +0x78 (old: unk78)
    unsigned char _pad_7C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiPSysSphereEmitter* Construct_140fb9d00(const char* name /* src: GUESS (medium) */, NiNode* baseArg3 /* src: GUESS (low) */, float unk78Value /* src: GUESS (medium) */, float baseArg5 /* src: GUESS (low) */, float baseArg6 /* src: GUESS (low) */, float baseArg7 /* src: GUESS (low) */, float baseArg8 /* src: GUESS (low) */, float baseArg9 /* src: GUESS (low) */, float baseArg10 /* src: GUESS (low) */, void* vecSource /* src: GUESS (medium) */, float baseArg12 /* src: GUESS (low) */, float baseArg13 /* src: GUESS (low) */, float baseArg14 /* src: GUESS (low) */, float baseArg15 /* src: GUESS (low) */); // sub_140fb9d00
    SKD_METHOD NiPSysSphereEmitter* Construct_140fb9e00(); // sub_140fb9e00
    SKD_METHOD __int64 ComputeVolumeInitialPositionAndVelocity(float* kEmitterToPSys /* name src: FO4_PDB */, float* kPosition /* name src: FO4_PDB */, float* kVelocity /* name src: FO4_PDB */); // sub_140fb9e30
    SKD_METHOD NiPSysSphereEmitter* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140fba0f0
    SKD_METHOD unsigned int CopyMembers(NiPSysSphereEmitter* pkDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */); // sub_140fb9ae0
    static __declspec(noinline) NiPSysSphereEmitter* CreateObject(); // sub_140fb9c40
    static __declspec(noinline) NiPSysSphereEmitter* Create();    // sub_140fba040
};

static_assert(sizeof(NiPSysSphereEmitter) == 0x80, "NiPSysSphereEmitter layout");
static_assert(offsetof(NiPSysSphereEmitter, _refCount) == 0x08, "NiPSysSphereEmitter layout");
static_assert(offsetof(NiPSysSphereEmitter, unk0C) == 0x0C, "NiPSysSphereEmitter layout");
static_assert(offsetof(NiPSysSphereEmitter, name) == 0x10, "NiPSysSphereEmitter layout");
static_assert(offsetof(NiPSysSphereEmitter, order) == 0x18, "NiPSysSphereEmitter layout");
static_assert(offsetof(NiPSysSphereEmitter, pad1C) == 0x1C, "NiPSysSphereEmitter layout");
static_assert(offsetof(NiPSysSphereEmitter, target) == 0x20, "NiPSysSphereEmitter layout");
static_assert(offsetof(NiPSysSphereEmitter, active) == 0x28, "NiPSysSphereEmitter layout");
static_assert(offsetof(NiPSysSphereEmitter, pad29) == 0x29, "NiPSysSphereEmitter layout");
static_assert(offsetof(NiPSysSphereEmitter, emissionRemainder) == 0x30, "NiPSysSphereEmitter layout");
static_assert(offsetof(NiPSysSphereEmitter, speed) == 0x34, "NiPSysSphereEmitter layout");
static_assert(offsetof(NiPSysSphereEmitter, speedVar) == 0x38, "NiPSysSphereEmitter layout");
static_assert(offsetof(NiPSysSphereEmitter, declination) == 0x3C, "NiPSysSphereEmitter layout");
static_assert(offsetof(NiPSysSphereEmitter, declinationVar) == 0x40, "NiPSysSphereEmitter layout");
static_assert(offsetof(NiPSysSphereEmitter, planarAngle) == 0x44, "NiPSysSphereEmitter layout");
static_assert(offsetof(NiPSysSphereEmitter, planarAngleVar) == 0x48, "NiPSysSphereEmitter layout");
static_assert(offsetof(NiPSysSphereEmitter, initialColorR) == 0x4C, "NiPSysSphereEmitter layout");
static_assert(offsetof(NiPSysSphereEmitter, initialColorG) == 0x50, "NiPSysSphereEmitter layout");
static_assert(offsetof(NiPSysSphereEmitter, initialColorB) == 0x54, "NiPSysSphereEmitter layout");
static_assert(offsetof(NiPSysSphereEmitter, initialColorA) == 0x58, "NiPSysSphereEmitter layout");
static_assert(offsetof(NiPSysSphereEmitter, initialRadius) == 0x5C, "NiPSysSphereEmitter layout");
static_assert(offsetof(NiPSysSphereEmitter, radiusVar) == 0x60, "NiPSysSphereEmitter layout");
static_assert(offsetof(NiPSysSphereEmitter, lifeSpan) == 0x64, "NiPSysSphereEmitter layout");
static_assert(offsetof(NiPSysSphereEmitter, lifeSpanVar) == 0x68, "NiPSysSphereEmitter layout");
static_assert(offsetof(NiPSysSphereEmitter, scale) == 0x6C, "NiPSysSphereEmitter layout");
static_assert(offsetof(NiPSysSphereEmitter, emitterObj) == 0x70, "NiPSysSphereEmitter layout");
static_assert(offsetof(NiPSysSphereEmitter, emitterRadius) == 0x78, "NiPSysSphereEmitter layout");
