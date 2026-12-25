// NiPSysGravityFieldModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysGravityFieldModifier/NiPSysGravityFieldModifier.cpp, src/netimmerse/NiParticle/NiPSysGravityFieldModifier/NiPSysGravityFieldModifier_p2.cpp;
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
struct NiPSysGravityFieldModifier;

struct NiCloningProcess;  // classhdr: method type
struct NiPSysGravityFieldModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysGravityFieldModifier* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysGravityFieldModifier* self);
    /* 002 */ void* (*GetRTTI)(NiPSysGravityFieldModifier* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysGravityFieldModifier* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysGravityFieldModifier* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysGravityFieldModifier* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysGravityFieldModifier* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysGravityFieldModifier* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysGravityFieldModifier* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysGravityFieldModifier* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysGravityFieldModifier* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysGravityFieldModifier* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysGravityFieldModifier* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysGravityFieldModifier* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysGravityFieldModifier* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysGravityFieldModifier* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysGravityFieldModifier* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysGravityFieldModifier* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysGravityFieldModifier* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysGravityFieldModifier* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysGravityFieldModifier* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysGravityFieldModifier* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysGravityFieldModifier* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysGravityFieldModifier* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysGravityFieldModifier* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysGravityFieldModifier* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysGravityFieldModifier* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysGravityFieldModifier* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysGravityFieldModifier* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysGravityFieldModifier* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysGravityFieldModifier* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysGravityFieldModifier* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysGravityFieldModifier* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysGravityFieldModifier* self);
    /* 022 */ void* (*GetGroup)(NiPSysGravityFieldModifier* self);
    /* 023 */ void (*SetGroup)(NiPSysGravityFieldModifier* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysGravityFieldModifier* self);
    /* 025 */ bool (*Update)(NiPSysGravityFieldModifier* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(NiPSysGravityFieldModifier* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(NiPSysGravityFieldModifier* self);
    /* 028 */ void (*SetActive)(NiPSysGravityFieldModifier* self, bool active);
    /* 029 */ void (*SetSystemPointer)(NiPSysGravityFieldModifier* self, NiParticleSystem* target);
};
static_assert(sizeof(NiPSysGravityFieldModifier_vtbl) == 0x150, "NiPSysGravityFieldModifier vtable");

struct NiPSysGravityFieldModifier : public NiPSysFieldModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysGravityFieldModifier();       // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fb0f70
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140fb03f0
    virtual SKD_METHOD void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  sub_140fb0500
    virtual void LinkObject(NiStream* stream /* src: GUESS (medium) */) override; // slot 019  retail: sub_140fb0550
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fb0560
    virtual void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  retail: sub_140fb0570
    virtual bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  retail: sub_140fb05b0
    virtual void ProcessClone(long long cloning__p /* src: GUESS (medium) */) override; // slot 01D  retail: sub_140fb0a90
    virtual bool Update(float time, NiPSysData* particleData, void* position, void* radii, void* rotation) override; // slot 025  retail: sub_140fb0720

    // flat union member was: const NiPSysGravityFieldModifier_vtbl* vtbl;  // classhdr: vtable access

    float directionX;                         // 50  // src: GAMEBRYO_SRC +0x50 (old: unk50)
    float directionY;                         // 54  // src: GAMEBRYO_SRC +0x54 (old: unk54)
    float directionZ;                         // 58  // src: GAMEBRYO_SRC +0x58 (old: unk58)
    float unitDirectionX;                     // 5C  // src: GAMEBRYO_SRC +0x5C (old: unk5C)
    float unitDirectionY;                     // 60  // src: GAMEBRYO_SRC +0x60 (old: unk60)
    float unitDirectionZ;                     // 64  // src: GAMEBRYO_SRC +0x64 (old: unk64)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* CreateClone(__int64 kCloning /* name src: FO4_PDB */); // sub_140fb03f0
    SKD_METHOD void LoadBinary_140fb0570(NiStream* kStream /* name src: FO4_PDB */); // sub_140fb0570
    SKD_METHOD bool IsEqual(float* pkObject /* name src: FO4_PDB */);     // sub_140fb05b0
    SKD_METHOD NiPSysGravityFieldModifier* Construct_140fb06b0(const char* name /* src: GUESS (low) */, void* parent /* src: GUESS (low) */, float x /* src: GUESS (low) */, float y /* src: GUESS (low) */, bool flag /* src: GUESS (low) */, float scale /* src: GUESS (low) */, void* group /* src: GUESS (low) */); // sub_140fb06b0
    SKD_METHOD long long ProcessClone(NiCloningProcess* kCloning /* name src: FO4_PDB */);             // sub_140fb0a90
    SKD_METHOD NiPSysGravityFieldModifier* Construct_140fb0b70(); // sub_140fb0b70
    SKD_METHOD NiPSysGravityFieldModifier* DeletingDtor(char flags);       // sub_140fb0f30
    SKD_METHOD long long CopyMembers(NiPSysGravityFieldModifier* pkDest /* name src: FO4_PDB */, long long kCloning /* name src: FO4_PDB */);          // sub_140fb04c0
    SKD_METHOD void SetDirection(unsigned int* kDirection /* name src: FO4_PDB */); // sub_140fb0f80
    static SKD_METHOD NiPSysGravityFieldModifier* CreateObject(); // sub_140fb0610
    static SKD_METHOD NiPSysGravityFieldModifier* Create(); // sub_140fb0ea0
};

static_assert(sizeof(NiPSysGravityFieldModifier) == 0x68, "NiPSysGravityFieldModifier layout");
static_assert(offsetof(NiPSysGravityFieldModifier, _refCount) == 0x08, "NiPSysGravityFieldModifier layout");
static_assert(offsetof(NiPSysGravityFieldModifier, unk0C) == 0x0C, "NiPSysGravityFieldModifier layout");
static_assert(offsetof(NiPSysGravityFieldModifier, name) == 0x10, "NiPSysGravityFieldModifier layout");
static_assert(offsetof(NiPSysGravityFieldModifier, order) == 0x18, "NiPSysGravityFieldModifier layout");
static_assert(offsetof(NiPSysGravityFieldModifier, pad1C) == 0x1C, "NiPSysGravityFieldModifier layout");
static_assert(offsetof(NiPSysGravityFieldModifier, target) == 0x20, "NiPSysGravityFieldModifier layout");
static_assert(offsetof(NiPSysGravityFieldModifier, active) == 0x28, "NiPSysGravityFieldModifier layout");
static_assert(offsetof(NiPSysGravityFieldModifier, pad29) == 0x29, "NiPSysGravityFieldModifier layout");
static_assert(offsetof(NiPSysGravityFieldModifier, fieldObj) == 0x30, "NiPSysGravityFieldModifier layout");
static_assert(offsetof(NiPSysGravityFieldModifier, magnitude) == 0x38, "NiPSysGravityFieldModifier layout");
static_assert(offsetof(NiPSysGravityFieldModifier, attenuation) == 0x3C, "NiPSysGravityFieldModifier layout");
static_assert(offsetof(NiPSysGravityFieldModifier, useMaxDistance) == 0x40, "NiPSysGravityFieldModifier layout");
static_assert(offsetof(NiPSysGravityFieldModifier, maxDistance) == 0x44, "NiPSysGravityFieldModifier layout");
static_assert(offsetof(NiPSysGravityFieldModifier, maxDistanceSqr) == 0x48, "NiPSysGravityFieldModifier layout");
static_assert(offsetof(NiPSysGravityFieldModifier, directionX) == 0x50, "NiPSysGravityFieldModifier layout");
static_assert(offsetof(NiPSysGravityFieldModifier, directionY) == 0x54, "NiPSysGravityFieldModifier layout");
static_assert(offsetof(NiPSysGravityFieldModifier, directionZ) == 0x58, "NiPSysGravityFieldModifier layout");
static_assert(offsetof(NiPSysGravityFieldModifier, unitDirectionX) == 0x5C, "NiPSysGravityFieldModifier layout");
static_assert(offsetof(NiPSysGravityFieldModifier, unitDirectionY) == 0x60, "NiPSysGravityFieldModifier layout");
static_assert(offsetof(NiPSysGravityFieldModifier, unitDirectionZ) == 0x64, "NiPSysGravityFieldModifier layout");
