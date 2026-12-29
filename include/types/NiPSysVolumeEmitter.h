// NiPSysVolumeEmitter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysVolumeEmitter/NiPSysVolumeEmitter.cpp;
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
struct NiPSysVolumeEmitter;

struct NiPSysVolumeEmitter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysVolumeEmitter* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysVolumeEmitter* self);
    /* 002 */ void* (*GetRTTI)(NiPSysVolumeEmitter* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysVolumeEmitter* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysVolumeEmitter* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysVolumeEmitter* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysVolumeEmitter* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysVolumeEmitter* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysVolumeEmitter* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysVolumeEmitter* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysVolumeEmitter* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysVolumeEmitter* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysVolumeEmitter* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysVolumeEmitter* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysVolumeEmitter* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysVolumeEmitter* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysVolumeEmitter* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysVolumeEmitter* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysVolumeEmitter* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysVolumeEmitter* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysVolumeEmitter* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysVolumeEmitter* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysVolumeEmitter* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysVolumeEmitter* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysVolumeEmitter* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysVolumeEmitter* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysVolumeEmitter* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysVolumeEmitter* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysVolumeEmitter* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysVolumeEmitter* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysVolumeEmitter* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysVolumeEmitter* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysVolumeEmitter* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysVolumeEmitter* self);
    /* 022 */ void* (*GetGroup)(NiPSysVolumeEmitter* self);
    /* 023 */ void (*SetGroup)(NiPSysVolumeEmitter* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysVolumeEmitter* self);
    /* 025 */ bool (*Update)(NiPSysVolumeEmitter* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(NiPSysVolumeEmitter* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(NiPSysVolumeEmitter* self);
    /* 028 */ void (*SetActive)(NiPSysVolumeEmitter* self, bool active);
    /* 029 */ void (*SetSystemPointer)(NiPSysVolumeEmitter* self, NiParticleSystem* target);
    /* 02A */ void* EmitParticles;  // src: FO4_PDB
    /* 02B */ void* ComputeInitialPositionAndVelocity;  // src: LE_MAP
    /* 02C */ void* SetEmitterObj;  // src: FO4_PDB
    /* 02D */ void* ComputeVolumeInitialPositionAndVelocity;  // src: LE_MAP
};
static_assert(sizeof(NiPSysVolumeEmitter_vtbl) == 0x170, "NiPSysVolumeEmitter vtable");

struct NiPSysVolumeEmitter : public NiPSysEmitter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysVolumeEmitter();              // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fc0910
    virtual SKD_METHOD void LoadBinary(NiStream* other /* src: GUESS (low) */) override; // slot 018  sub_140fc0310
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fc0340
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fc0380
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_140fc0390
    virtual SKD_METHOD bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  sub_140fc03d0
    virtual void ProcessClone(long long cloning__p /* src: GUESS (medium) */) override; // slot 01D  retail: sub_140fc0420
    virtual void ComputeInitialPositionAndVelocity() override; // slot 02B  retail: sub_140fc0620
    virtual void SetEmitterObj();                       // slot 02C  signature unknown
    virtual void ComputeVolumeInitialPositionAndVelocity(); // slot 02D  signature unknown

    // flat union member was: const NiPSysVolumeEmitter_vtbl* vtbl;         // classhdr: vtable access

    NiNode* emitterObj;                       // 70  (run time: NiNode)  // src: GAMEBRYO_SRC +0x70 (old: unk70)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiNode* LinkObject_140fc0340(NiStream* stream /* src: GUESS (medium) */); // sub_140fc0340
    SKD_METHOD long long ProcessClone(char* map__p /* src: GUESS (medium) */);           // sub_140fc0420
    SKD_METHOD unsigned long long* Construct_140fc0500(const char* name /* src: GUESS (medium) */, NiNode* node /* src: GUESS (medium) */, float speed /* src: GUESS (low) */, float speedVariation /* src: GUESS (low) */, float declination /* src: GUESS (low) */, float declinationVariation /* src: GUESS (low) */, float planarAngle /* src: GUESS (low) */, float planarAngleVariation /* src: GUESS (low) */, void* vec__p, float f11 /* src: GUESS (low) */, float f12 /* src: GUESS (low) */, float f13 /* src: GUESS (low) */, float f14 /* src: GUESS (low) */); // sub_140fc0500
    SKD_METHOD NiPSysVolumeEmitter* Construct_140fc05f0(); // sub_140fc05f0
    SKD_METHOD long long ComputeInitialPositionAndVelocity(long long kPosition /* name src: FO4_PDB */ /* src: GUESS (low) */, long long kVelocity /* name src: FO4_PDB */ /* src: GUESS (low) */); // sub_140fc0620
    SKD_METHOD NiPSysVolumeEmitter* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140fc08d0
    SKD_METHOD void SetEmitterObj_140f9fa60(unsigned long long b); // sub_140f9fa60
    SKD_METHOD unsigned int CopyMembers_140fc0300(void* b, void* c); // sub_140fc0300
};

static_assert(sizeof(NiPSysVolumeEmitter) == 0x78, "NiPSysVolumeEmitter layout");
static_assert(offsetof(NiPSysVolumeEmitter, _refCount) == 0x08, "NiPSysVolumeEmitter layout");
static_assert(offsetof(NiPSysVolumeEmitter, unk0C) == 0x0C, "NiPSysVolumeEmitter layout");
static_assert(offsetof(NiPSysVolumeEmitter, name) == 0x10, "NiPSysVolumeEmitter layout");
static_assert(offsetof(NiPSysVolumeEmitter, order) == 0x18, "NiPSysVolumeEmitter layout");
static_assert(offsetof(NiPSysVolumeEmitter, pad1C) == 0x1C, "NiPSysVolumeEmitter layout");
static_assert(offsetof(NiPSysVolumeEmitter, target) == 0x20, "NiPSysVolumeEmitter layout");
static_assert(offsetof(NiPSysVolumeEmitter, active) == 0x28, "NiPSysVolumeEmitter layout");
static_assert(offsetof(NiPSysVolumeEmitter, pad29) == 0x29, "NiPSysVolumeEmitter layout");
static_assert(offsetof(NiPSysVolumeEmitter, emissionRemainder) == 0x30, "NiPSysVolumeEmitter layout");
static_assert(offsetof(NiPSysVolumeEmitter, speed) == 0x34, "NiPSysVolumeEmitter layout");
static_assert(offsetof(NiPSysVolumeEmitter, speedVar) == 0x38, "NiPSysVolumeEmitter layout");
static_assert(offsetof(NiPSysVolumeEmitter, declination) == 0x3C, "NiPSysVolumeEmitter layout");
static_assert(offsetof(NiPSysVolumeEmitter, declinationVar) == 0x40, "NiPSysVolumeEmitter layout");
static_assert(offsetof(NiPSysVolumeEmitter, planarAngle) == 0x44, "NiPSysVolumeEmitter layout");
static_assert(offsetof(NiPSysVolumeEmitter, planarAngleVar) == 0x48, "NiPSysVolumeEmitter layout");
static_assert(offsetof(NiPSysVolumeEmitter, initialColorR) == 0x4C, "NiPSysVolumeEmitter layout");
static_assert(offsetof(NiPSysVolumeEmitter, initialColorG) == 0x50, "NiPSysVolumeEmitter layout");
static_assert(offsetof(NiPSysVolumeEmitter, initialColorB) == 0x54, "NiPSysVolumeEmitter layout");
static_assert(offsetof(NiPSysVolumeEmitter, initialColorA) == 0x58, "NiPSysVolumeEmitter layout");
static_assert(offsetof(NiPSysVolumeEmitter, initialRadius) == 0x5C, "NiPSysVolumeEmitter layout");
static_assert(offsetof(NiPSysVolumeEmitter, radiusVar) == 0x60, "NiPSysVolumeEmitter layout");
static_assert(offsetof(NiPSysVolumeEmitter, lifeSpan) == 0x64, "NiPSysVolumeEmitter layout");
static_assert(offsetof(NiPSysVolumeEmitter, lifeSpanVar) == 0x68, "NiPSysVolumeEmitter layout");
static_assert(offsetof(NiPSysVolumeEmitter, scale) == 0x6C, "NiPSysVolumeEmitter layout");
static_assert(offsetof(NiPSysVolumeEmitter, emitterObj) == 0x70, "NiPSysVolumeEmitter layout");
