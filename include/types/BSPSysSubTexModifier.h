// BSPSysSubTexModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSPSysSubTexModifier/BSPSysSubTexModifier.cpp;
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
struct BSPSysSubTexModifier;

struct BSPSysSubTexModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSPSysSubTexModifier* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSPSysSubTexModifier* self);
    /* 002 */ void* (*GetRTTI)(BSPSysSubTexModifier* self);
    /* 003 */ NiNode* (*AsNode)(BSPSysSubTexModifier* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSPSysSubTexModifier* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSPSysSubTexModifier* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSPSysSubTexModifier* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSPSysSubTexModifier* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSPSysSubTexModifier* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSPSysSubTexModifier* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSPSysSubTexModifier* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSPSysSubTexModifier* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSPSysSubTexModifier* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSPSysSubTexModifier* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSPSysSubTexModifier* self);
    /* 00F */ void* (*AsNiTriShape)(BSPSysSubTexModifier* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSPSysSubTexModifier* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSPSysSubTexModifier* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSPSysSubTexModifier* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSPSysSubTexModifier* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSPSysSubTexModifier* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSPSysSubTexModifier* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSPSysSubTexModifier* self);
    /* 017 */ NiObject* (*CreateClone)(BSPSysSubTexModifier* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSPSysSubTexModifier* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSPSysSubTexModifier* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSPSysSubTexModifier* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSPSysSubTexModifier* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSPSysSubTexModifier* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSPSysSubTexModifier* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSPSysSubTexModifier* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSPSysSubTexModifier* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSPSysSubTexModifier* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSPSysSubTexModifier* self);
    /* 022 */ void* (*GetGroup)(BSPSysSubTexModifier* self);
    /* 023 */ void (*SetGroup)(BSPSysSubTexModifier* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSPSysSubTexModifier* self);
    /* 025 */ bool (*Update)(BSPSysSubTexModifier* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(BSPSysSubTexModifier* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(BSPSysSubTexModifier* self);
    /* 028 */ void (*SetActive)(BSPSysSubTexModifier* self, bool active);
    /* 029 */ void (*SetSystemPointer)(BSPSysSubTexModifier* self, NiParticleSystem* target);
};
static_assert(sizeof(BSPSysSubTexModifier_vtbl) == 0x150, "BSPSysSubTexModifier vtable");

struct NiCloningProcess;  // classhdr: method type
struct BSPSysSubTexModifier : public NiPSysModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPSysSubTexModifier();             // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_141003750
    virtual SKD_METHOD NiObject* CreateClone(void* cloning__p /* src: GUESS (medium) */) override; // slot 017  sub_141002dd0
    virtual void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  retail: sub_141002f20
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_1410030a0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_1410030b0
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_1410030c0
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_141003240
    virtual bool Update(float time, NiPSysData* particleData, void* position, void* radii, void* rotation) override; // slot 025  retail: sub_141003440

    // flat union member was: const BSPSysSubTexModifier_vtbl* vtbl;        // classhdr: vtable access

    float startFrame;                         // 30  // src: FO4_PDB +0x30 (old: unk30)
    float startFrameFudge;                    // 34  // src: FO4_PDB +0x34 (old: unk34)
    float endFrame;                           // 38  // src: FO4_PDB +0x38 (old: unk38)
    float loopStartFrame;                     // 3C  // src: FO4_PDB +0x3C (old: unk3C)
    float loopStartFrameFudge;                // 40  // src: FO4_PDB +0x40 (old: unk40)
    float frameCount;                         // 44  // src: FO4_PDB +0x44 (old: unk44)
    float frameCountFudge;                    // 48  // src: FO4_PDB +0x48 (old: unk48)
    unsigned char _pad_4C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SaveBinary_141002f20(NiStream* ctx /* src: GUESS (medium) */); // sub_141002f20
    SKD_METHOD BSPSysSubTexModifier* Construct_141003380(const char* name /* src: GUESS (medium) */, float value30 /* src: GUESS (low) */, float value34 /* src: GUESS (low) */, int value38 /* src: GUESS (low) */, int value3C /* src: GUESS (low) */, int value40 /* src: GUESS (low) */, int value44 /* src: GUESS (low) */, int value48 /* src: GUESS (low) */); // sub_141003380
    SKD_METHOD unsigned int Update(float time /* src: GUESS (medium) */, NiPSysData* particleData /* src: GUESS (medium) */);           // sub_141003440
    SKD_METHOD BSPSysSubTexModifier* Construct_141003630(); // sub_141003630
    SKD_METHOD BSPSysSubTexModifier* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_141003710
    SKD_METHOD unsigned int CopyMembers_141002ed0(BSPSysSubTexModifier* pkDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */); // sub_141002ed0
    static __declspec(noinline) BSPSysSubTexModifier* CreateObject(); // sub_1410032d0
    static __declspec(noinline) BSPSysSubTexModifier* Create();   // sub_141003660
};

static_assert(sizeof(BSPSysSubTexModifier) == 0x50, "BSPSysSubTexModifier layout");
static_assert(offsetof(BSPSysSubTexModifier, _refCount) == 0x08, "BSPSysSubTexModifier layout");
static_assert(offsetof(BSPSysSubTexModifier, unk0C) == 0x0C, "BSPSysSubTexModifier layout");
static_assert(offsetof(BSPSysSubTexModifier, name) == 0x10, "BSPSysSubTexModifier layout");
static_assert(offsetof(BSPSysSubTexModifier, order) == 0x18, "BSPSysSubTexModifier layout");
static_assert(offsetof(BSPSysSubTexModifier, pad1C) == 0x1C, "BSPSysSubTexModifier layout");
static_assert(offsetof(BSPSysSubTexModifier, target) == 0x20, "BSPSysSubTexModifier layout");
static_assert(offsetof(BSPSysSubTexModifier, active) == 0x28, "BSPSysSubTexModifier layout");
static_assert(offsetof(BSPSysSubTexModifier, pad29) == 0x29, "BSPSysSubTexModifier layout");
static_assert(offsetof(BSPSysSubTexModifier, startFrame) == 0x30, "BSPSysSubTexModifier layout");
static_assert(offsetof(BSPSysSubTexModifier, startFrameFudge) == 0x34, "BSPSysSubTexModifier layout");
static_assert(offsetof(BSPSysSubTexModifier, endFrame) == 0x38, "BSPSysSubTexModifier layout");
static_assert(offsetof(BSPSysSubTexModifier, loopStartFrame) == 0x3C, "BSPSysSubTexModifier layout");
static_assert(offsetof(BSPSysSubTexModifier, loopStartFrameFudge) == 0x40, "BSPSysSubTexModifier layout");
static_assert(offsetof(BSPSysSubTexModifier, frameCount) == 0x44, "BSPSysSubTexModifier layout");
static_assert(offsetof(BSPSysSubTexModifier, frameCountFudge) == 0x48, "BSPSysSubTexModifier layout");
