// NiPSysBombModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysBombModifier/NiPSysBombModifier.cpp;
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
struct NiPSysBombModifier;

struct NiPSysBombModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysBombModifier* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysBombModifier* self);
    /* 002 */ void* (*GetRTTI)(NiPSysBombModifier* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysBombModifier* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysBombModifier* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysBombModifier* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysBombModifier* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysBombModifier* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysBombModifier* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysBombModifier* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysBombModifier* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysBombModifier* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysBombModifier* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysBombModifier* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysBombModifier* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysBombModifier* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysBombModifier* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysBombModifier* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysBombModifier* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysBombModifier* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysBombModifier* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysBombModifier* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysBombModifier* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysBombModifier* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysBombModifier* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysBombModifier* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysBombModifier* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysBombModifier* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysBombModifier* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysBombModifier* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysBombModifier* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysBombModifier* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysBombModifier* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysBombModifier* self);
    /* 022 */ void* (*GetGroup)(NiPSysBombModifier* self);
    /* 023 */ void (*SetGroup)(NiPSysBombModifier* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysBombModifier* self);
    /* 025 */ bool (*Update)(NiPSysBombModifier* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(NiPSysBombModifier* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(NiPSysBombModifier* self);
    /* 028 */ void (*SetActive)(NiPSysBombModifier* self, bool active);
    /* 029 */ void (*SetSystemPointer)(NiPSysBombModifier* self, NiParticleSystem* target);
};
static_assert(sizeof(NiPSysBombModifier_vtbl) == 0x150, "NiPSysBombModifier vtable");

struct NiPSysModifier;  // classhdr: method type
struct NiCloningProcess;  // classhdr: method type
struct NiPSysBombModifier : public NiPSysModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysBombModifier();               // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fa7c70
    virtual SKD_METHOD NiObject* CreateClone(void* cloning__p /* src: GUESS (low) */) override; // slot 017  sub_140fa6b80
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140fa6d00
    virtual SKD_METHOD void LinkObject(NiStream* stream /* src: GUESS (medium) */) override; // slot 019  sub_140fa6e10
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fa6e50
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_140fa6e60
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_140fa6f70
    virtual SKD_METHOD void ProcessClone(long long kCloning /* name src: FO4_PDB */) override; // slot 01D  sub_140fa77f0
    virtual bool Update(float time, NiPSysData* particleData, void* position, void* radii, void* rotation) override; // slot 025  retail: sub_140fa71b0

    // flat union member was: const NiPSysBombModifier_vtbl* vtbl;          // classhdr: vtable access

    NiNode* bombObj;                          // 30  (run time: NiNode)  // src: GAMEBRYO_SRC +0x30 (old: unk30)
    float bombAxisX;                          // 38  // src: GAMEBRYO_SRC +0x38 (old: unk38)
    float bombAxisY;                          // 3C  // src: GAMEBRYO_SRC +0x3C (old: unk3C)
    float bombAxisZ;                          // 40  // src: GAMEBRYO_SRC +0x40 (old: unk40)
    float decay;                              // 44  // src: GAMEBRYO_SRC +0x44 (old: unk44)
    float deltaV;                             // 48  // src: GAMEBRYO_SRC +0x48 (old: unk48)
    int32_t decayType;                        // 4C  std::int32_t  // src: GAMEBRYO_SRC +0x4C (old: unk4C)
    int32_t symmType;                         // 50  std::int32_t  // src: GAMEBRYO_SRC +0x50 (old: unk50)
    unsigned char _pad_54[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiPSysBombModifier* Construct_140fa7100(const char* name /* src: GUESS (medium) */, long long nodeRef /* src: GUESS (low) */, unsigned int* triple /* src: GUESS (medium) */, int bits44 /* src: GUESS (low) */, int bits48 /* src: GUESS (low) */, int unk4C /* src: GUESS (low) */, int unk50 /* src: GUESS (low) */); // sub_140fa7100
    SKD_METHOD char Update(float time /* src: GUESS (medium) */, NiPSysData* particleData /* src: GUESS (medium) */, float* positions /* src: GUESS (medium) */);           // sub_140fa71b0
    SKD_METHOD NiPSysBombModifier* Construct_140fa78d0(); // sub_140fa78d0
    SKD_METHOD NiPSysBombModifier* DeletingDtor(char flags /* src: GUESS (high) */);       // sub_140fa7c30
    SKD_METHOD unsigned int CopyMembers_140fa6cb0(NiPSysModifier* pkDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */); // sub_140fa6cb0
    static SKD_METHOD NiPSysBombModifier* CreateObject(); // sub_140fa7020
    static SKD_METHOD NiPSysBombModifier* Create();     // sub_140fa7930
};

static_assert(sizeof(NiPSysBombModifier) == 0x58, "NiPSysBombModifier layout");
static_assert(offsetof(NiPSysBombModifier, _refCount) == 0x08, "NiPSysBombModifier layout");
static_assert(offsetof(NiPSysBombModifier, unk0C) == 0x0C, "NiPSysBombModifier layout");
static_assert(offsetof(NiPSysBombModifier, name) == 0x10, "NiPSysBombModifier layout");
static_assert(offsetof(NiPSysBombModifier, order) == 0x18, "NiPSysBombModifier layout");
static_assert(offsetof(NiPSysBombModifier, pad1C) == 0x1C, "NiPSysBombModifier layout");
static_assert(offsetof(NiPSysBombModifier, target) == 0x20, "NiPSysBombModifier layout");
static_assert(offsetof(NiPSysBombModifier, active) == 0x28, "NiPSysBombModifier layout");
static_assert(offsetof(NiPSysBombModifier, pad29) == 0x29, "NiPSysBombModifier layout");
static_assert(offsetof(NiPSysBombModifier, bombObj) == 0x30, "NiPSysBombModifier layout");
static_assert(offsetof(NiPSysBombModifier, bombAxisX) == 0x38, "NiPSysBombModifier layout");
static_assert(offsetof(NiPSysBombModifier, bombAxisY) == 0x3C, "NiPSysBombModifier layout");
static_assert(offsetof(NiPSysBombModifier, bombAxisZ) == 0x40, "NiPSysBombModifier layout");
static_assert(offsetof(NiPSysBombModifier, decay) == 0x44, "NiPSysBombModifier layout");
static_assert(offsetof(NiPSysBombModifier, deltaV) == 0x48, "NiPSysBombModifier layout");
static_assert(offsetof(NiPSysBombModifier, decayType) == 0x4C, "NiPSysBombModifier layout");
static_assert(offsetof(NiPSysBombModifier, symmType) == 0x50, "NiPSysBombModifier layout");
