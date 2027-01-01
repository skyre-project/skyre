// NiPSysRadialFieldModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysRadialFieldModifier/NiPSysRadialFieldModifier.cpp;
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
struct NiPSysRadialFieldModifier;

struct NiPSysRadialFieldModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysRadialFieldModifier* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysRadialFieldModifier* self);
    /* 002 */ void* (*GetRTTI)(NiPSysRadialFieldModifier* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysRadialFieldModifier* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysRadialFieldModifier* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysRadialFieldModifier* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysRadialFieldModifier* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysRadialFieldModifier* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysRadialFieldModifier* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysRadialFieldModifier* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysRadialFieldModifier* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysRadialFieldModifier* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysRadialFieldModifier* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysRadialFieldModifier* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysRadialFieldModifier* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysRadialFieldModifier* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysRadialFieldModifier* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysRadialFieldModifier* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysRadialFieldModifier* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysRadialFieldModifier* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysRadialFieldModifier* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysRadialFieldModifier* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysRadialFieldModifier* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysRadialFieldModifier* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysRadialFieldModifier* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysRadialFieldModifier* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysRadialFieldModifier* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysRadialFieldModifier* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysRadialFieldModifier* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysRadialFieldModifier* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysRadialFieldModifier* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysRadialFieldModifier* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysRadialFieldModifier* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysRadialFieldModifier* self);
    /* 022 */ void* (*GetGroup)(NiPSysRadialFieldModifier* self);
    /* 023 */ void (*SetGroup)(NiPSysRadialFieldModifier* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysRadialFieldModifier* self);
    /* 025 */ bool (*Update)(NiPSysRadialFieldModifier* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(NiPSysRadialFieldModifier* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(NiPSysRadialFieldModifier* self);
    /* 028 */ void (*SetActive)(NiPSysRadialFieldModifier* self, bool active);
    /* 029 */ void (*SetSystemPointer)(NiPSysRadialFieldModifier* self, NiParticleSystem* target);
};
static_assert(sizeof(NiPSysRadialFieldModifier_vtbl) == 0x150, "NiPSysRadialFieldModifier vtable");

struct NiPSysRadialFieldModifier : public NiPSysFieldModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysRadialFieldModifier();        // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fb81c0
    virtual SKD_METHOD NiObject* CreateClone(void* kCloning /* name src: FO4_PDB */) override; // slot 017  sub_140fb76b0
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140fb77a0
    virtual void LinkObject(NiStream* stream /* src: GUESS (medium) */) override; // slot 019  retail: sub_140fb7800
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fb7810
    virtual void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  retail: sub_140fb7820
    virtual SKD_METHOD bool IsEqual(NiObject* object /* src: GUESS (high) (vtbl IsEqual slot 01C) */) override; // slot 01C  sub_140fb7880
    virtual SKD_METHOD void ProcessClone(long long kCloning /* name src: FO4_PDB */) override; // slot 01D  sub_140fb7e10
    virtual bool Update(float time, NiPSysData* particleData, void* position, void* radii, void* rotation) override; // slot 025  retail: sub_140fb79d0

    // flat union member was: const NiPSysRadialFieldModifier_vtbl* vtbl;   // classhdr: vtable access

    float radialType;                         // 50  // src: GAMEBRYO_SRC +0x50 (old: unk50)
    unsigned char _pad_54[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SaveBinary_140fb7820(NiStream* stream /* src: GUESS (medium) */); // sub_140fb7820
    SKD_METHOD NiPSysRadialFieldModifier* Construct_140fb7960(const char* name /* src: GUESS (medium) */, void* parent /* src: GUESS (low) */, float strength /* src: GUESS (low) */, float falloff /* src: GUESS (low) */, char flag /* src: GUESS (low) */, float param7 /* src: GUESS (low) */, float clampValue /* src: GUESS (medium) */); // sub_140fb7960
    SKD_METHOD NiPSysRadialFieldModifier* Construct_140fb7ef0(); // sub_140fb7ef0
    SKD_METHOD NiPSysRadialFieldModifier* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140fb8180
    static SKD_METHOD void* CreateObject();             // sub_140fb78a0
    static SKD_METHOD void* Create();                   // sub_140fb80d0
};

static_assert(sizeof(NiPSysRadialFieldModifier) == 0x58, "NiPSysRadialFieldModifier layout");
static_assert(offsetof(NiPSysRadialFieldModifier, _refCount) == 0x08, "NiPSysRadialFieldModifier layout");
static_assert(offsetof(NiPSysRadialFieldModifier, unk0C) == 0x0C, "NiPSysRadialFieldModifier layout");
static_assert(offsetof(NiPSysRadialFieldModifier, name) == 0x10, "NiPSysRadialFieldModifier layout");
static_assert(offsetof(NiPSysRadialFieldModifier, order) == 0x18, "NiPSysRadialFieldModifier layout");
static_assert(offsetof(NiPSysRadialFieldModifier, pad1C) == 0x1C, "NiPSysRadialFieldModifier layout");
static_assert(offsetof(NiPSysRadialFieldModifier, target) == 0x20, "NiPSysRadialFieldModifier layout");
static_assert(offsetof(NiPSysRadialFieldModifier, active) == 0x28, "NiPSysRadialFieldModifier layout");
static_assert(offsetof(NiPSysRadialFieldModifier, pad29) == 0x29, "NiPSysRadialFieldModifier layout");
static_assert(offsetof(NiPSysRadialFieldModifier, fieldObj) == 0x30, "NiPSysRadialFieldModifier layout");
static_assert(offsetof(NiPSysRadialFieldModifier, magnitude) == 0x38, "NiPSysRadialFieldModifier layout");
static_assert(offsetof(NiPSysRadialFieldModifier, attenuation) == 0x3C, "NiPSysRadialFieldModifier layout");
static_assert(offsetof(NiPSysRadialFieldModifier, useMaxDistance) == 0x40, "NiPSysRadialFieldModifier layout");
static_assert(offsetof(NiPSysRadialFieldModifier, maxDistance) == 0x44, "NiPSysRadialFieldModifier layout");
static_assert(offsetof(NiPSysRadialFieldModifier, maxDistanceSqr) == 0x48, "NiPSysRadialFieldModifier layout");
static_assert(offsetof(NiPSysRadialFieldModifier, radialType) == 0x50, "NiPSysRadialFieldModifier layout");
