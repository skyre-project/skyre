// BSPSysInheritVelocityModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSPSysInheritVelocityModifier/BSPSysInheritVelocityModifier.cpp;
// keep it in step with the class file.
// REAL BASES: NiPSysModifier at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiPSysModifier=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiPSysModifier.h"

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
struct BSPSysInheritVelocityModifier;

struct NiCloningProcess;  // classhdr: method type
struct BSPSysInheritVelocityModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSPSysInheritVelocityModifier* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSPSysInheritVelocityModifier* self);
    /* 002 */ void* (*GetRTTI)(BSPSysInheritVelocityModifier* self);
    /* 003 */ NiNode* (*AsNode)(BSPSysInheritVelocityModifier* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSPSysInheritVelocityModifier* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSPSysInheritVelocityModifier* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSPSysInheritVelocityModifier* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSPSysInheritVelocityModifier* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSPSysInheritVelocityModifier* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSPSysInheritVelocityModifier* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSPSysInheritVelocityModifier* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSPSysInheritVelocityModifier* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSPSysInheritVelocityModifier* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSPSysInheritVelocityModifier* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSPSysInheritVelocityModifier* self);
    /* 00F */ void* (*AsNiTriShape)(BSPSysInheritVelocityModifier* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSPSysInheritVelocityModifier* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSPSysInheritVelocityModifier* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSPSysInheritVelocityModifier* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSPSysInheritVelocityModifier* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSPSysInheritVelocityModifier* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSPSysInheritVelocityModifier* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSPSysInheritVelocityModifier* self);
    /* 017 */ NiObject* (*CreateClone)(BSPSysInheritVelocityModifier* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSPSysInheritVelocityModifier* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSPSysInheritVelocityModifier* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSPSysInheritVelocityModifier* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSPSysInheritVelocityModifier* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSPSysInheritVelocityModifier* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSPSysInheritVelocityModifier* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSPSysInheritVelocityModifier* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSPSysInheritVelocityModifier* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSPSysInheritVelocityModifier* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSPSysInheritVelocityModifier* self);
    /* 022 */ void* (*GetGroup)(BSPSysInheritVelocityModifier* self);
    /* 023 */ void (*SetGroup)(BSPSysInheritVelocityModifier* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSPSysInheritVelocityModifier* self);
    /* 025 */ bool (*Update)(BSPSysInheritVelocityModifier* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(BSPSysInheritVelocityModifier* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(BSPSysInheritVelocityModifier* self);
    /* 028 */ void (*SetActive)(BSPSysInheritVelocityModifier* self, bool active);
    /* 029 */ void (*SetSystemPointer)(BSPSysInheritVelocityModifier* self, NiParticleSystem* target);
};
static_assert(sizeof(BSPSysInheritVelocityModifier_vtbl) == 0x150, "BSPSysInheritVelocityModifier vtable");

struct BSPSysInheritVelocityModifier : public NiPSysModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPSysInheritVelocityModifier();    // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fc02f0
    virtual SKD_METHOD NiObject* CreateClone(void* aw3__p /* src: GUESS (low) */) override; // slot 017  sub_140fbfa40
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140fbfb60
    virtual SKD_METHOD void LinkObject(NiStream* stream /* src: GUESS (medium) */) override; // slot 019  sub_140fbfc30
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fbfc70
    virtual SKD_METHOD void SaveBinary(NiStream* arStream /* name src: FO4_PDB */) override; // slot 01B  sub_140fbfc80
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_140fbfd50
    virtual void ProcessClone(long long cloning__p /* src: GUESS (medium) */) override; // slot 01D  retail: sub_140fc0140
    virtual SKD_METHOD bool Update(float time /* src: GUESS (high) */, NiPSysData* particleData, void* /*position*/, void* radii, void* rotation) override; // slot 025  sub_140fbffa0
    virtual void Initialize(NiPSysData* particleData, uint16_t a3, void* a4) override; // slot 026  retail: sub_140fc0050
    virtual void HandleReset() override;                // slot 027  retail: sub_140fc0100

    // flat union member was: const BSPSysInheritVelocityModifier_vtbl* vtbl; // classhdr: vtable access

    NiNode* emitter;                          // 30  (run time: NiNode)  // src: FO4_PDB +0x30 (old: unk30)
    float previousPositionX;                  // 38  // src: FO4_PDB +0x38 (old: unk38)
    float previousPositionY;                  // 3C  // src: FO4_PDB +0x3C (old: unk3C)
    float previousPositionZ;                  // 40  // src: FO4_PDB +0x40 (old: unk40)
    float currentVelocityX;                   // 44  // src: FO4_PDB +0x44 (old: unk44)
    float currentVelocityY;                   // 48  // src: FO4_PDB +0x48 (old: unk48)
    float currentVelocityZ;                   // 4C  // src: FO4_PDB +0x4C (old: unk4C)
    float previousUpdateTime;                 // 50  // src: FO4_PDB +0x50 (old: unk50)
    float chanceToInherit;                    // 54  // src: FO4_PDB +0x54 (old: unk54)
    float velocityMultiplier;                 // 58  // src: FO4_PDB +0x58 (old: unk58)
    float velocityVariation;                  // 5C  // src: FO4_PDB +0x5C (old: unk5C)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool IsEqual(float* apObject /* name src: FO4_PDB */);       // sub_140fbfd50
    SKD_METHOD BSPSysInheritVelocityModifier* Construct();           // sub_140fbfec0
    SKD_METHOD void Initialize(NiPSysData* psys /* src: GUESS (medium) */, unsigned short idx /* src: GUESS (medium) */);     // sub_140fc0050
    SKD_METHOD void* ProcessClone(NiCloningProcess* arCloning /* name src: FO4_PDB */);     // sub_140fc0140
    SKD_METHOD BSPSysInheritVelocityModifier* DeletingDtor(char flags /* src: GUESS (medium) */);       // sub_140fc02b0
    SKD_METHOD unsigned int CopyMembers_140fbfb20(void* apDest__p, NiCloningProcess* arCloning /* name src: FO4_PDB */); // sub_140fbfb20
    static SKD_METHOD void* CreateObject();             // sub_140fbfe20
    static SKD_METHOD void* Create();                   // sub_140fc0220
};

static_assert(sizeof(BSPSysInheritVelocityModifier) == 0x60, "BSPSysInheritVelocityModifier layout");
static_assert(offsetof(BSPSysInheritVelocityModifier, _refCount) == 0x08, "BSPSysInheritVelocityModifier layout");
static_assert(offsetof(BSPSysInheritVelocityModifier, unk0C) == 0x0C, "BSPSysInheritVelocityModifier layout");
static_assert(offsetof(BSPSysInheritVelocityModifier, name) == 0x10, "BSPSysInheritVelocityModifier layout");
static_assert(offsetof(BSPSysInheritVelocityModifier, order) == 0x18, "BSPSysInheritVelocityModifier layout");
static_assert(offsetof(BSPSysInheritVelocityModifier, pad1C) == 0x1C, "BSPSysInheritVelocityModifier layout");
static_assert(offsetof(BSPSysInheritVelocityModifier, target) == 0x20, "BSPSysInheritVelocityModifier layout");
static_assert(offsetof(BSPSysInheritVelocityModifier, active) == 0x28, "BSPSysInheritVelocityModifier layout");
static_assert(offsetof(BSPSysInheritVelocityModifier, pad29) == 0x29, "BSPSysInheritVelocityModifier layout");
static_assert(offsetof(BSPSysInheritVelocityModifier, emitter) == 0x30, "BSPSysInheritVelocityModifier layout");
static_assert(offsetof(BSPSysInheritVelocityModifier, previousPositionX) == 0x38, "BSPSysInheritVelocityModifier layout");
static_assert(offsetof(BSPSysInheritVelocityModifier, previousPositionY) == 0x3C, "BSPSysInheritVelocityModifier layout");
static_assert(offsetof(BSPSysInheritVelocityModifier, previousPositionZ) == 0x40, "BSPSysInheritVelocityModifier layout");
static_assert(offsetof(BSPSysInheritVelocityModifier, currentVelocityX) == 0x44, "BSPSysInheritVelocityModifier layout");
static_assert(offsetof(BSPSysInheritVelocityModifier, currentVelocityY) == 0x48, "BSPSysInheritVelocityModifier layout");
static_assert(offsetof(BSPSysInheritVelocityModifier, currentVelocityZ) == 0x4C, "BSPSysInheritVelocityModifier layout");
static_assert(offsetof(BSPSysInheritVelocityModifier, previousUpdateTime) == 0x50, "BSPSysInheritVelocityModifier layout");
static_assert(offsetof(BSPSysInheritVelocityModifier, chanceToInherit) == 0x54, "BSPSysInheritVelocityModifier layout");
static_assert(offsetof(BSPSysInheritVelocityModifier, velocityMultiplier) == 0x58, "BSPSysInheritVelocityModifier layout");
static_assert(offsetof(BSPSysInheritVelocityModifier, velocityVariation) == 0x5C, "BSPSysInheritVelocityModifier layout");
