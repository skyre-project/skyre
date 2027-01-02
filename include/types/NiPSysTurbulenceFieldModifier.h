// NiPSysTurbulenceFieldModifier -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysTurbulenceFieldModifier/NiPSysTurbulenceFieldModifier.cpp, src/netimmerse/NiParticle/NiPSysTurbulenceFieldModifier/NiPSysTurbulenceFieldModifier_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiPSysFieldModifier at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiPSysFieldModifier=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiPSysFieldModifier.h"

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
struct NiPSysTurbulenceFieldModifier;

struct NiCloningProcess;  // classhdr: method type
struct NiPSysTurbulenceFieldModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysTurbulenceFieldModifier* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysTurbulenceFieldModifier* self);
    /* 002 */ void* (*GetRTTI)(NiPSysTurbulenceFieldModifier* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysTurbulenceFieldModifier* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysTurbulenceFieldModifier* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysTurbulenceFieldModifier* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysTurbulenceFieldModifier* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysTurbulenceFieldModifier* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysTurbulenceFieldModifier* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysTurbulenceFieldModifier* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysTurbulenceFieldModifier* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysTurbulenceFieldModifier* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysTurbulenceFieldModifier* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysTurbulenceFieldModifier* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysTurbulenceFieldModifier* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysTurbulenceFieldModifier* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysTurbulenceFieldModifier* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysTurbulenceFieldModifier* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysTurbulenceFieldModifier* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysTurbulenceFieldModifier* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysTurbulenceFieldModifier* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysTurbulenceFieldModifier* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysTurbulenceFieldModifier* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysTurbulenceFieldModifier* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysTurbulenceFieldModifier* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysTurbulenceFieldModifier* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysTurbulenceFieldModifier* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysTurbulenceFieldModifier* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysTurbulenceFieldModifier* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysTurbulenceFieldModifier* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysTurbulenceFieldModifier* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysTurbulenceFieldModifier* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysTurbulenceFieldModifier* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysTurbulenceFieldModifier* self);
    /* 022 */ void* (*GetGroup)(NiPSysTurbulenceFieldModifier* self);
    /* 023 */ void (*SetGroup)(NiPSysTurbulenceFieldModifier* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysTurbulenceFieldModifier* self);
    /* 025 */ bool (*Update)(NiPSysTurbulenceFieldModifier* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(NiPSysTurbulenceFieldModifier* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(NiPSysTurbulenceFieldModifier* self);
    /* 028 */ void (*SetActive)(NiPSysTurbulenceFieldModifier* self, bool active);
    /* 029 */ void (*SetSystemPointer)(NiPSysTurbulenceFieldModifier* self, NiParticleSystem* target);
};
static_assert(sizeof(NiPSysTurbulenceFieldModifier_vtbl) == 0x150, "NiPSysTurbulenceFieldModifier vtable");

struct NiPSysTurbulenceFieldModifier : public NiPSysFieldModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysTurbulenceFieldModifier();    // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fbbef0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140fbaf90
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140fbb110
    virtual void LinkObject(NiStream* stream /* src: GUESS (medium) */) override; // slot 019  retail: sub_140fbb1a0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fbb1b0
    virtual void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  retail: sub_140fbb1c0
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_140fbb220
    virtual void ProcessClone(long long cloning__p /* src: GUESS (medium) */) override; // slot 01D  retail: sub_140fbb920
    virtual bool Update(float time, NiPSysData* particleData, void* position, void* radii, void* rotation) override; // slot 025  retail: sub_140fbb3c0

    // flat union member was: const NiPSysTurbulenceFieldModifier_vtbl* vtbl; // classhdr: vtable access

    float frequency;                          // 50  // src: FNV_XBOX_PDB
    float frequencyUpdateTime;                // 54  // src: FNV_XBOX_PDB
    float lastUpdateTime;                     // 58  src: FO4_PDB (confidence: medium) NiPSysTurbulenceFieldModifier::m_fLastUpdateTime
    unsigned char _pad_5C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiPSysTurbulenceFieldModifier* CreateField(void* kCloning /* name src: FO4_PDB */); // sub_140fbaf90
    SKD_METHOD void SaveBinary_140fbb1c0(NiStream* stream /* src: GUESS (high) */); // sub_140fbb1c0
    SKD_METHOD NiPSysTurbulenceFieldModifier* Construct_140fbb330(const char* name /* src: GUESS (low) */, void* param3 /* src: GUESS (low) */, float param4 /* src: GUESS (low) */, float param5 /* src: GUESS (low) */, char param6 /* src: GUESS (low) */, float param7 /* src: GUESS (low) */, float frequency /* src: GUESS (high) */); // sub_140fbb330
    SKD_METHOD NiPSysTurbulenceFieldModifier* Construct_140fbba00(); // sub_140fbba00
    SKD_METHOD NiPSysTurbulenceFieldModifier* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140fbbeb0
    SKD_METHOD long long CopyMembers(NiPSysTurbulenceFieldModifier* pkDest /* name src: FO4_PDB */, long long kCloning /* name src: FO4_PDB */); // sub_140fbb0a0
    SKD_METHOD void UpateNoAttenuationNoDistance(void* unusedArg /* src: GUESS (high) */, void* particleData__p); // sub_140fbba40
    static __declspec(noinline) NiPSysTurbulenceFieldModifier* CreateObject(); // sub_140fbb270
    SKD_METHOD bool Update_140fbb3c0(float currentTime /* src: GUESS (medium) */, void* a3__p, const float* positions /* src: GUESS (medium) */); // sub_140fbb3c0
    static __declspec(noinline) NiPSysTurbulenceFieldModifier* Create(); // sub_140fbbdf0
};

static_assert(sizeof(NiPSysTurbulenceFieldModifier) == 0x60, "NiPSysTurbulenceFieldModifier layout");  // size: Fallout 4's class, whose members fit everywhere the methods here read
static_assert(offsetof(NiPSysTurbulenceFieldModifier, _refCount) == 0x08, "NiPSysTurbulenceFieldModifier layout");
static_assert(offsetof(NiPSysTurbulenceFieldModifier, unk0C) == 0x0C, "NiPSysTurbulenceFieldModifier layout");
static_assert(offsetof(NiPSysTurbulenceFieldModifier, name) == 0x10, "NiPSysTurbulenceFieldModifier layout");
static_assert(offsetof(NiPSysTurbulenceFieldModifier, order) == 0x18, "NiPSysTurbulenceFieldModifier layout");
static_assert(offsetof(NiPSysTurbulenceFieldModifier, pad1C) == 0x1C, "NiPSysTurbulenceFieldModifier layout");
static_assert(offsetof(NiPSysTurbulenceFieldModifier, target) == 0x20, "NiPSysTurbulenceFieldModifier layout");
static_assert(offsetof(NiPSysTurbulenceFieldModifier, active) == 0x28, "NiPSysTurbulenceFieldModifier layout");
static_assert(offsetof(NiPSysTurbulenceFieldModifier, pad29) == 0x29, "NiPSysTurbulenceFieldModifier layout");
static_assert(offsetof(NiPSysTurbulenceFieldModifier, fieldObj) == 0x30, "NiPSysTurbulenceFieldModifier layout");
static_assert(offsetof(NiPSysTurbulenceFieldModifier, magnitude) == 0x38, "NiPSysTurbulenceFieldModifier layout");
static_assert(offsetof(NiPSysTurbulenceFieldModifier, attenuation) == 0x3C, "NiPSysTurbulenceFieldModifier layout");
static_assert(offsetof(NiPSysTurbulenceFieldModifier, useMaxDistance) == 0x40, "NiPSysTurbulenceFieldModifier layout");
static_assert(offsetof(NiPSysTurbulenceFieldModifier, maxDistance) == 0x44, "NiPSysTurbulenceFieldModifier layout");
static_assert(offsetof(NiPSysTurbulenceFieldModifier, maxDistanceSqr) == 0x48, "NiPSysTurbulenceFieldModifier layout");
static_assert(offsetof(NiPSysTurbulenceFieldModifier, frequency) == 0x50, "NiPSysTurbulenceFieldModifier layout");
static_assert(offsetof(NiPSysTurbulenceFieldModifier, frequencyUpdateTime) == 0x54, "NiPSysTurbulenceFieldModifier layout");
