// NiPSysBoxEmitter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysBoxEmitter/NiPSysBoxEmitter.cpp, src/netimmerse/NiParticle/NiPSysBoxEmitter/NiPSysBoxEmitter_p2.cpp;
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
struct NiPSysBoxEmitter;

struct NiPSysBoxEmitter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysBoxEmitter* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysBoxEmitter* self);
    /* 002 */ void* (*GetRTTI)(NiPSysBoxEmitter* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysBoxEmitter* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysBoxEmitter* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysBoxEmitter* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysBoxEmitter* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysBoxEmitter* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysBoxEmitter* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysBoxEmitter* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysBoxEmitter* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysBoxEmitter* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysBoxEmitter* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysBoxEmitter* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysBoxEmitter* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysBoxEmitter* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysBoxEmitter* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysBoxEmitter* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysBoxEmitter* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysBoxEmitter* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysBoxEmitter* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysBoxEmitter* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysBoxEmitter* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysBoxEmitter* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysBoxEmitter* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysBoxEmitter* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysBoxEmitter* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysBoxEmitter* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysBoxEmitter* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysBoxEmitter* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysBoxEmitter* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysBoxEmitter* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysBoxEmitter* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysBoxEmitter* self);
    /* 022 */ void* (*GetGroup)(NiPSysBoxEmitter* self);
    /* 023 */ void (*SetGroup)(NiPSysBoxEmitter* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysBoxEmitter* self);
    /* 025 */ bool (*Update)(NiPSysBoxEmitter* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(NiPSysBoxEmitter* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(NiPSysBoxEmitter* self);
    /* 028 */ void (*SetActive)(NiPSysBoxEmitter* self, bool active);
    /* 029 */ void (*SetSystemPointer)(NiPSysBoxEmitter* self, NiParticleSystem* target);
    /* 02A */ void* EmitParticles;  // src: FO4_PDB
    /* 02B */ void* ComputeInitialPositionAndVelocity;  // src: LE_MAP
    /* 02C */ void* SetEmitterObj;  // src: FO4_PDB
    /* 02D */ void* ComputeVolumeInitialPositionAndVelocity;  // src: LE_MAP
};
static_assert(sizeof(NiPSysBoxEmitter_vtbl) == 0x170, "NiPSysBoxEmitter vtable");

struct NiPSysBoxEmitter : public NiPSysVolumeEmitter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysBoxEmitter();                 // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fa99b0
    virtual SKD_METHOD NiObject* CreateClone(void* cloning__p /* src: GUESS (medium) */) override; // slot 017  sub_140fa9180
    virtual SKD_METHOD void LoadBinary(NiStream* ctx /* src: GUESS (low) */) override; // slot 018  sub_140fa92c0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fa9380
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fa9390
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_140fa93a0
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_140fa9460
    virtual void ProcessClone(long long cloning__p /* src: GUESS (medium) */) override; // slot 01D  retail: sub_140fa9690
    virtual void ComputeVolumeInitialPositionAndVelocity() override; // slot 02D  retail: sub_140fa96e0

    // flat union member was: const NiPSysBoxEmitter_vtbl* vtbl;            // classhdr: vtable access

    float emitterWidth;                       // 78  // src: GAMEBRYO_SRC +0x78 (old: unk78)
    float emitterHeight;                      // 7C  // src: GAMEBRYO_SRC +0x7C (old: unk7C)
    float emitterDepth;                       // 80  // src: GAMEBRYO_SRC +0x80 (old: unk80)
    unsigned char _pad_84[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int CopyMembers(NiPSysBoxEmitter* pkDest /* name src: FO4_PDB */, long long kCloning /* name src: FO4_PDB */); // sub_140fa9280
    static __declspec(noinline) NiPSysBoxEmitter* CreateObject(); // sub_140fa94c0
    SKD_METHOD int ComputeVolumeInitialPositionAndVelocity_140fa96e0(float* kEmitterToPSys /* name src: FO4_PDB */, float* kPosition /* name src: FO4_PDB */, float* kVelocity /* name src: FO4_PDB */); // sub_140fa96e0
    SKD_METHOD NiPSysBoxEmitter* Destruct_140fa9970(unsigned int flags); // sub_140fa9970
    static __declspec(noinline) NiPSysBoxEmitter* Create();       // sub_140fa98b0
};

static_assert(sizeof(NiPSysBoxEmitter) == 0x88, "NiPSysBoxEmitter layout");
static_assert(offsetof(NiPSysBoxEmitter, _refCount) == 0x08, "NiPSysBoxEmitter layout");
static_assert(offsetof(NiPSysBoxEmitter, unk0C) == 0x0C, "NiPSysBoxEmitter layout");
static_assert(offsetof(NiPSysBoxEmitter, name) == 0x10, "NiPSysBoxEmitter layout");
static_assert(offsetof(NiPSysBoxEmitter, order) == 0x18, "NiPSysBoxEmitter layout");
static_assert(offsetof(NiPSysBoxEmitter, pad1C) == 0x1C, "NiPSysBoxEmitter layout");
static_assert(offsetof(NiPSysBoxEmitter, target) == 0x20, "NiPSysBoxEmitter layout");
static_assert(offsetof(NiPSysBoxEmitter, active) == 0x28, "NiPSysBoxEmitter layout");
static_assert(offsetof(NiPSysBoxEmitter, pad29) == 0x29, "NiPSysBoxEmitter layout");
static_assert(offsetof(NiPSysBoxEmitter, emissionRemainder) == 0x30, "NiPSysBoxEmitter layout");
static_assert(offsetof(NiPSysBoxEmitter, speed) == 0x34, "NiPSysBoxEmitter layout");
static_assert(offsetof(NiPSysBoxEmitter, speedVar) == 0x38, "NiPSysBoxEmitter layout");
static_assert(offsetof(NiPSysBoxEmitter, declination) == 0x3C, "NiPSysBoxEmitter layout");
static_assert(offsetof(NiPSysBoxEmitter, declinationVar) == 0x40, "NiPSysBoxEmitter layout");
static_assert(offsetof(NiPSysBoxEmitter, planarAngle) == 0x44, "NiPSysBoxEmitter layout");
static_assert(offsetof(NiPSysBoxEmitter, planarAngleVar) == 0x48, "NiPSysBoxEmitter layout");
static_assert(offsetof(NiPSysBoxEmitter, initialColorR) == 0x4C, "NiPSysBoxEmitter layout");
static_assert(offsetof(NiPSysBoxEmitter, initialColorG) == 0x50, "NiPSysBoxEmitter layout");
static_assert(offsetof(NiPSysBoxEmitter, initialColorB) == 0x54, "NiPSysBoxEmitter layout");
static_assert(offsetof(NiPSysBoxEmitter, initialColorA) == 0x58, "NiPSysBoxEmitter layout");
static_assert(offsetof(NiPSysBoxEmitter, initialRadius) == 0x5C, "NiPSysBoxEmitter layout");
static_assert(offsetof(NiPSysBoxEmitter, radiusVar) == 0x60, "NiPSysBoxEmitter layout");
static_assert(offsetof(NiPSysBoxEmitter, lifeSpan) == 0x64, "NiPSysBoxEmitter layout");
static_assert(offsetof(NiPSysBoxEmitter, lifeSpanVar) == 0x68, "NiPSysBoxEmitter layout");
static_assert(offsetof(NiPSysBoxEmitter, scale) == 0x6C, "NiPSysBoxEmitter layout");
static_assert(offsetof(NiPSysBoxEmitter, emitterObj) == 0x70, "NiPSysBoxEmitter layout");
static_assert(offsetof(NiPSysBoxEmitter, emitterWidth) == 0x78, "NiPSysBoxEmitter layout");
static_assert(offsetof(NiPSysBoxEmitter, emitterHeight) == 0x7C, "NiPSysBoxEmitter layout");
static_assert(offsetof(NiPSysBoxEmitter, emitterDepth) == 0x80, "NiPSysBoxEmitter layout");
