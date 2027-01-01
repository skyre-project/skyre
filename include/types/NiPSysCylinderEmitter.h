// NiPSysCylinderEmitter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysCylinderEmitter/NiPSysCylinderEmitter.cpp, src/netimmerse/NiParticle/NiPSysCylinderEmitter/NiPSysCylinderEmitter_p2.cpp;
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
struct NiPSysCylinderEmitter;

struct NiPSysCylinderEmitter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysCylinderEmitter* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysCylinderEmitter* self);
    /* 002 */ void* (*GetRTTI)(NiPSysCylinderEmitter* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysCylinderEmitter* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysCylinderEmitter* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysCylinderEmitter* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysCylinderEmitter* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysCylinderEmitter* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysCylinderEmitter* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysCylinderEmitter* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysCylinderEmitter* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysCylinderEmitter* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysCylinderEmitter* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysCylinderEmitter* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysCylinderEmitter* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysCylinderEmitter* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysCylinderEmitter* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysCylinderEmitter* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysCylinderEmitter* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysCylinderEmitter* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysCylinderEmitter* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysCylinderEmitter* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysCylinderEmitter* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysCylinderEmitter* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysCylinderEmitter* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysCylinderEmitter* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysCylinderEmitter* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysCylinderEmitter* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysCylinderEmitter* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysCylinderEmitter* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysCylinderEmitter* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysCylinderEmitter* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysCylinderEmitter* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysCylinderEmitter* self);
    /* 022 */ void* (*GetGroup)(NiPSysCylinderEmitter* self);
    /* 023 */ void (*SetGroup)(NiPSysCylinderEmitter* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysCylinderEmitter* self);
    /* 025 */ bool (*Update)(NiPSysCylinderEmitter* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(NiPSysCylinderEmitter* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(NiPSysCylinderEmitter* self);
    /* 028 */ void (*SetActive)(NiPSysCylinderEmitter* self, bool active);
    /* 029 */ void (*SetSystemPointer)(NiPSysCylinderEmitter* self, NiParticleSystem* target);
    /* 02A */ void* EmitParticles;  // src: FO4_PDB
    /* 02B */ void* ComputeInitialPositionAndVelocity;  // src: LE_MAP
    /* 02C */ void* SetEmitterObj;  // src: FO4_PDB
    /* 02D */ void* ComputeVolumeInitialPositionAndVelocity;  // src: LE_MAP
};
static_assert(sizeof(NiPSysCylinderEmitter_vtbl) == 0x170, "NiPSysCylinderEmitter vtable");

struct NiPSysCylinderEmitter : public NiPSysVolumeEmitter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysCylinderEmitter();            // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f9fa50
    virtual SKD_METHOD NiObject* CreateClone(void* cloningProcess /* src: GUESS (medium) */) override; // slot 017  sub_140f9f2c0
    virtual void LoadBinary(NiStream* other /* src: GUESS (low) */) override; // slot 018  retail: sub_140f9f3e0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140f9f470
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140f9f480
    virtual void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  retail: sub_140f9f490
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_140f9f520
    virtual void ProcessClone(long long cloning__p /* src: GUESS (medium) */) override; // slot 01D  retail: sub_140f9f730
    virtual void ComputeVolumeInitialPositionAndVelocity() override; // slot 02D  retail: sub_140f9f770

    // flat union member was: const NiPSysCylinderEmitter_vtbl* vtbl;       // classhdr: vtable access

    float emitterRadius;                      // 78  // src: GAMEBRYO_SRC +0x78 (old: unk78)
    float emitterHeight;                      // 7C  // src: GAMEBRYO_SRC +0x7C (old: unk7C)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void LoadBinary_140f9f3e0(NiStream* stream /* src: GUESS (medium) */); // sub_140f9f3e0
    SKD_METHOD void SaveBinary_140f9f490(NiStream* kStream /* name src: FO4_PDB */); // sub_140f9f490
    SKD_METHOD NiPSysCylinderEmitter* Construct_140f9f630(const char* name /* src: GUESS (medium) */, NiNode* node /* src: GUESS (low) */, float emitterRadius /* src: GUESS (low) */, float emitterHeight /* src: GUESS (low) */, float speed /* src: GUESS (low) */, float speedVariation /* src: GUESS (low) */, float speedFlipRatio /* src: GUESS (low) */, float declination /* src: GUESS (low) */, float declinationVariation /* src: GUESS (low) */, float planarAngle /* src: GUESS (low) */, void* position /* src: GUESS (medium) */, float initialSize /* src: GUESS (low) */, float sizeVariation /* src: GUESS (low) */, float lifeSpan /* src: GUESS (low) */, float lifeSpanVariation /* src: GUESS (low) */); // sub_140f9f630
    SKD_METHOD NiPSysCylinderEmitter* Construct_140f9f740(); // sub_140f9f740
    SKD_METHOD int ComputeVolumeInitialPositionAndVelocity(float* kEmitterToPSys /* name src: FO4_PDB */, float* kPosition /* name src: FO4_PDB */, float* kVelocity /* name src: FO4_PDB */); // sub_140f9f770
    SKD_METHOD NiPSysCylinderEmitter* DeletingDtor(unsigned int flags);       // sub_140f9fa10
    SKD_METHOD unsigned int CopyMembers(NiPSysCylinderEmitter* pkDest /* name src: FO4_PDB */, long long kCloning /* name src: FO4_PDB */); // sub_140f9f3a0
    static __declspec(noinline) NiPSysCylinderEmitter* CreateObject(); // sub_140f9f570
    static __declspec(noinline) NiPSysCylinderEmitter* Create();  // sub_140f9f960
};

static_assert(sizeof(NiPSysCylinderEmitter) == 0x80, "NiPSysCylinderEmitter layout");
static_assert(offsetof(NiPSysCylinderEmitter, _refCount) == 0x08, "NiPSysCylinderEmitter layout");
static_assert(offsetof(NiPSysCylinderEmitter, unk0C) == 0x0C, "NiPSysCylinderEmitter layout");
static_assert(offsetof(NiPSysCylinderEmitter, name) == 0x10, "NiPSysCylinderEmitter layout");
static_assert(offsetof(NiPSysCylinderEmitter, order) == 0x18, "NiPSysCylinderEmitter layout");
static_assert(offsetof(NiPSysCylinderEmitter, pad1C) == 0x1C, "NiPSysCylinderEmitter layout");
static_assert(offsetof(NiPSysCylinderEmitter, target) == 0x20, "NiPSysCylinderEmitter layout");
static_assert(offsetof(NiPSysCylinderEmitter, active) == 0x28, "NiPSysCylinderEmitter layout");
static_assert(offsetof(NiPSysCylinderEmitter, pad29) == 0x29, "NiPSysCylinderEmitter layout");
static_assert(offsetof(NiPSysCylinderEmitter, emissionRemainder) == 0x30, "NiPSysCylinderEmitter layout");
static_assert(offsetof(NiPSysCylinderEmitter, speed) == 0x34, "NiPSysCylinderEmitter layout");
static_assert(offsetof(NiPSysCylinderEmitter, speedVar) == 0x38, "NiPSysCylinderEmitter layout");
static_assert(offsetof(NiPSysCylinderEmitter, declination) == 0x3C, "NiPSysCylinderEmitter layout");
static_assert(offsetof(NiPSysCylinderEmitter, declinationVar) == 0x40, "NiPSysCylinderEmitter layout");
static_assert(offsetof(NiPSysCylinderEmitter, planarAngle) == 0x44, "NiPSysCylinderEmitter layout");
static_assert(offsetof(NiPSysCylinderEmitter, planarAngleVar) == 0x48, "NiPSysCylinderEmitter layout");
static_assert(offsetof(NiPSysCylinderEmitter, initialColorR) == 0x4C, "NiPSysCylinderEmitter layout");
static_assert(offsetof(NiPSysCylinderEmitter, initialColorG) == 0x50, "NiPSysCylinderEmitter layout");
static_assert(offsetof(NiPSysCylinderEmitter, initialColorB) == 0x54, "NiPSysCylinderEmitter layout");
static_assert(offsetof(NiPSysCylinderEmitter, initialColorA) == 0x58, "NiPSysCylinderEmitter layout");
static_assert(offsetof(NiPSysCylinderEmitter, initialRadius) == 0x5C, "NiPSysCylinderEmitter layout");
static_assert(offsetof(NiPSysCylinderEmitter, radiusVar) == 0x60, "NiPSysCylinderEmitter layout");
static_assert(offsetof(NiPSysCylinderEmitter, lifeSpan) == 0x64, "NiPSysCylinderEmitter layout");
static_assert(offsetof(NiPSysCylinderEmitter, lifeSpanVar) == 0x68, "NiPSysCylinderEmitter layout");
static_assert(offsetof(NiPSysCylinderEmitter, scale) == 0x6C, "NiPSysCylinderEmitter layout");
static_assert(offsetof(NiPSysCylinderEmitter, emitterObj) == 0x70, "NiPSysCylinderEmitter layout");
static_assert(offsetof(NiPSysCylinderEmitter, emitterRadius) == 0x78, "NiPSysCylinderEmitter layout");
static_assert(offsetof(NiPSysCylinderEmitter, emitterHeight) == 0x7C, "NiPSysCylinderEmitter layout");
