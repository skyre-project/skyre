// NiPSysVortexFieldModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysVortexFieldModifier/NiPSysVortexFieldModifier.cpp, src/netimmerse/NiParticle/NiPSysVortexFieldModifier/NiPSysVortexFieldModifier_p2.cpp;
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
struct NiPSysVortexFieldModifier;

struct NiPSysVortexFieldModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysVortexFieldModifier* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysVortexFieldModifier* self);
    /* 002 */ void* (*GetRTTI)(NiPSysVortexFieldModifier* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysVortexFieldModifier* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysVortexFieldModifier* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysVortexFieldModifier* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysVortexFieldModifier* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysVortexFieldModifier* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysVortexFieldModifier* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysVortexFieldModifier* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysVortexFieldModifier* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysVortexFieldModifier* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysVortexFieldModifier* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysVortexFieldModifier* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysVortexFieldModifier* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysVortexFieldModifier* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysVortexFieldModifier* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysVortexFieldModifier* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysVortexFieldModifier* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysVortexFieldModifier* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysVortexFieldModifier* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysVortexFieldModifier* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysVortexFieldModifier* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysVortexFieldModifier* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysVortexFieldModifier* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysVortexFieldModifier* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysVortexFieldModifier* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysVortexFieldModifier* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysVortexFieldModifier* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysVortexFieldModifier* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysVortexFieldModifier* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysVortexFieldModifier* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysVortexFieldModifier* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysVortexFieldModifier* self);
    /* 022 */ void* (*GetGroup)(NiPSysVortexFieldModifier* self);
    /* 023 */ void (*SetGroup)(NiPSysVortexFieldModifier* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysVortexFieldModifier* self);
    /* 025 */ bool (*Update)(NiPSysVortexFieldModifier* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(NiPSysVortexFieldModifier* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(NiPSysVortexFieldModifier* self);
    /* 028 */ void (*SetActive)(NiPSysVortexFieldModifier* self, bool active);
    /* 029 */ void (*SetSystemPointer)(NiPSysVortexFieldModifier* self, NiParticleSystem* target);
};
static_assert(sizeof(NiPSysVortexFieldModifier_vtbl) == 0x150, "NiPSysVortexFieldModifier vtable");

struct NiPSysVortexFieldModifier : public NiPSysFieldModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysVortexFieldModifier();        // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fbd000
    virtual SKD_METHOD NiObject* CreateClone(void* kCloning /* name src: FO4_PDB */) override; // slot 017  sub_140fbbf00
    virtual SKD_METHOD void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  sub_140fbc050
    virtual void LinkObject(NiStream* stream /* src: GUESS (medium) */) override; // slot 019  retail: sub_140fbc090
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fbc0a0
    virtual void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  retail: sub_140fbc0b0
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_140fbc0f0
    virtual SKD_METHOD void ProcessClone(long long kCloning /* name src: FO4_PDB */) override; // slot 01D  sub_140fbc6a0
    virtual bool Update(float time, NiPSysData* particleData, void* position, void* radii, void* rotation) override; // slot 025  retail: sub_140fbc2a0

    // flat union member was: const NiPSysVortexFieldModifier_vtbl* vtbl;   // classhdr: vtable access

    float directionX;                         // 50  // src: GAMEBRYO_SRC +0x50 (old: unk50)
    float directionY;                         // 54  // src: GAMEBRYO_SRC +0x54 (old: unk54)
    float directionZ;                         // 58  // src: GAMEBRYO_SRC +0x58 (old: unk58)
    unsigned char _pad_5C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void LoadBinary_140fbc0b0(NiStream* kStream /* name src: FO4_PDB */); // sub_140fbc0b0
    SKD_METHOD NiPSysVortexFieldModifier* Construct_140fbc230(const char* name /* src: GUESS (low) */, void* owner /* src: GUESS (low) */, float scale /* src: GUESS (low) */, float radius /* src: GUESS (low) */, bool flag /* src: GUESS (low) */, float weight /* src: GUESS (low) */, int* vortexParams /* src: GUESS (medium) */); // sub_140fbc230
    SKD_METHOD NiPSysVortexFieldModifier* Construct_140fbc780(); // sub_140fbc780
    SKD_METHOD NiPSysVortexFieldModifier* DeletingDtor(char flag);       // sub_140fbcfc0
    SKD_METHOD unsigned int CopyMembers(NiPSysVortexFieldModifier* pkDest /* name src: FO4_PDB */, long long kCloning /* name src: FO4_PDB */); // sub_140fbc010
    static SKD_METHOD char* CreateObject();             // sub_140fbc150
    static SKD_METHOD NiPSysVortexFieldModifier* Create(); // sub_140fbcef0
};

static_assert(sizeof(NiPSysVortexFieldModifier) == 0x60, "NiPSysVortexFieldModifier layout");
static_assert(offsetof(NiPSysVortexFieldModifier, _refCount) == 0x08, "NiPSysVortexFieldModifier layout");
static_assert(offsetof(NiPSysVortexFieldModifier, unk0C) == 0x0C, "NiPSysVortexFieldModifier layout");
static_assert(offsetof(NiPSysVortexFieldModifier, name) == 0x10, "NiPSysVortexFieldModifier layout");
static_assert(offsetof(NiPSysVortexFieldModifier, order) == 0x18, "NiPSysVortexFieldModifier layout");
static_assert(offsetof(NiPSysVortexFieldModifier, pad1C) == 0x1C, "NiPSysVortexFieldModifier layout");
static_assert(offsetof(NiPSysVortexFieldModifier, target) == 0x20, "NiPSysVortexFieldModifier layout");
static_assert(offsetof(NiPSysVortexFieldModifier, active) == 0x28, "NiPSysVortexFieldModifier layout");
static_assert(offsetof(NiPSysVortexFieldModifier, pad29) == 0x29, "NiPSysVortexFieldModifier layout");
static_assert(offsetof(NiPSysVortexFieldModifier, fieldObj) == 0x30, "NiPSysVortexFieldModifier layout");
static_assert(offsetof(NiPSysVortexFieldModifier, magnitude) == 0x38, "NiPSysVortexFieldModifier layout");
static_assert(offsetof(NiPSysVortexFieldModifier, attenuation) == 0x3C, "NiPSysVortexFieldModifier layout");
static_assert(offsetof(NiPSysVortexFieldModifier, useMaxDistance) == 0x40, "NiPSysVortexFieldModifier layout");
static_assert(offsetof(NiPSysVortexFieldModifier, maxDistance) == 0x44, "NiPSysVortexFieldModifier layout");
static_assert(offsetof(NiPSysVortexFieldModifier, maxDistanceSqr) == 0x48, "NiPSysVortexFieldModifier layout");
static_assert(offsetof(NiPSysVortexFieldModifier, directionX) == 0x50, "NiPSysVortexFieldModifier layout");
static_assert(offsetof(NiPSysVortexFieldModifier, directionY) == 0x54, "NiPSysVortexFieldModifier layout");
static_assert(offsetof(NiPSysVortexFieldModifier, directionZ) == 0x58, "NiPSysVortexFieldModifier layout");
