// NiPSysBoundUpdateModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysBoundUpdateModifier/NiPSysBoundUpdateModifier.cpp, src/netimmerse/NiParticle/NiPSysBoundUpdateModifier/NiPSysBoundUpdateModifier_p2.cpp, src/netimmerse/NiParticle/NiPSysBoundUpdateModifier/NiPSysBoundUpdateModifier_p3.cpp;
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

struct NiBound;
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
struct NiPSysBoundUpdateModifier;

struct BSStripPSysData;  // classhdr: method type
struct NiPSysBoundUpdateModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysBoundUpdateModifier* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysBoundUpdateModifier* self);
    /* 002 */ void* (*GetRTTI)(NiPSysBoundUpdateModifier* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysBoundUpdateModifier* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysBoundUpdateModifier* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysBoundUpdateModifier* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysBoundUpdateModifier* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysBoundUpdateModifier* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysBoundUpdateModifier* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysBoundUpdateModifier* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysBoundUpdateModifier* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysBoundUpdateModifier* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysBoundUpdateModifier* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysBoundUpdateModifier* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysBoundUpdateModifier* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysBoundUpdateModifier* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysBoundUpdateModifier* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysBoundUpdateModifier* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysBoundUpdateModifier* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysBoundUpdateModifier* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysBoundUpdateModifier* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysBoundUpdateModifier* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysBoundUpdateModifier* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysBoundUpdateModifier* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysBoundUpdateModifier* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysBoundUpdateModifier* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysBoundUpdateModifier* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysBoundUpdateModifier* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysBoundUpdateModifier* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysBoundUpdateModifier* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysBoundUpdateModifier* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysBoundUpdateModifier* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysBoundUpdateModifier* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysBoundUpdateModifier* self);
    /* 022 */ void* (*GetGroup)(NiPSysBoundUpdateModifier* self);
    /* 023 */ void (*SetGroup)(NiPSysBoundUpdateModifier* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysBoundUpdateModifier* self);
    /* 025 */ bool (*Update)(NiPSysBoundUpdateModifier* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(NiPSysBoundUpdateModifier* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(NiPSysBoundUpdateModifier* self);
    /* 028 */ void (*SetActive)(NiPSysBoundUpdateModifier* self, bool active);
    /* 029 */ void (*SetSystemPointer)(NiPSysBoundUpdateModifier* self, NiParticleSystem* target);
};
static_assert(sizeof(NiPSysBoundUpdateModifier_vtbl) == 0x150, "NiPSysBoundUpdateModifier vtable");

struct NiPSysModifier;  // classhdr: method type
struct ParticleBoundUpdateContext;  // classhdr: method type
struct NiPSysBoundUpdateModifier : public NiPSysModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysBoundUpdateModifier();        // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fa8f10
    virtual SKD_METHOD NiObject* CreateClone(void* cloneArg__p /* src: GUESS (low) */) override; // slot 017  sub_140fa7c80
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140fa7db0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fa7e50
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fa7e60
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_140fa7e70
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_140fa7ed0
    virtual bool Update(float time, NiPSysData* particleData, void* position, void* radii, void* rotation) override; // slot 025  retail: sub_140fa80d0
    virtual void SetSystemPointer(NiParticleSystem* target) override; // slot 029  retail: sub_140fa8520

    // flat union member was: const NiPSysBoundUpdateModifier_vtbl* vtbl;   // classhdr: vtable access

    uint16_t updateSkip;                      // 30  std::uint16_t  // src: GAMEBRYO_SRC +0x30 (old: unk30)
    uint16_t updateCount;                     // 32  std::uint16_t  // src: FNV_XBOX_PDB +0x32 (old: unk32)
    unsigned char _pad_34[0x4];
    NiBound* skipBounds;                      // 38  // src: FNV_XBOX_PDB +0x38 (old: unk38)  // type src: FO4_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiPSysBoundUpdateModifier* Construct_140fa7fe0(const char* str /* src: GUESS (medium) */, unsigned short w /* src: GUESS (low) */); // sub_140fa7fe0
    __declspec(noinline) void Destruct_140fa8060();                         // sub_140fa8060
    SKD_METHOD unsigned int Update(float time /* src: GUESS (medium) */, char* particleData /* src: GUESS (medium) */, float* positions /* src: GUESS (medium) */);           // sub_140fa80d0
    SKD_METHOD NiPSysBoundUpdateModifier* Construct_140fa8550(); // sub_140fa8550
    SKD_METHOD NiPSysBoundUpdateModifier* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140fa8e80
    __declspec(noinline) void SetUpdateSkip(short newCount /* src: GUESS (high) (parameter n, stored to self->count) */); // sub_140fa8f20
    SKD_METHOD unsigned int UpdateStripBounds(float unusedA2 /* src: GUESS (high) */, BSStripPSysData* particleData /* src: GUESS (medium) */, float* unusedA4 /* src: GUESS (high) */); // sub_140fa8800
    SKD_METHOD long long CopyMembers_140fa7d70(NiPSysModifier* pkDest /* name src: FO4_PDB */, long long kCloning /* name src: FO4_PDB */); // sub_140fa7d70
    static __declspec(noinline) NiPSysBoundUpdateModifier* CreateObject(); // sub_140fa7f20
    SKD_METHOD void UpdateMeshBounds(void* unused /* src: GUESS (high) */, ParticleBoundUpdateContext* ctx /* src: GUESS (medium) */); // sub_140fa8580
    static SKD_METHOD void* Create();                   // sub_140fa8d80
};

static_assert(sizeof(NiPSysBoundUpdateModifier) == 0x40, "NiPSysBoundUpdateModifier layout");
static_assert(offsetof(NiPSysBoundUpdateModifier, _refCount) == 0x08, "NiPSysBoundUpdateModifier layout");
static_assert(offsetof(NiPSysBoundUpdateModifier, unk0C) == 0x0C, "NiPSysBoundUpdateModifier layout");
static_assert(offsetof(NiPSysBoundUpdateModifier, name) == 0x10, "NiPSysBoundUpdateModifier layout");
static_assert(offsetof(NiPSysBoundUpdateModifier, order) == 0x18, "NiPSysBoundUpdateModifier layout");
static_assert(offsetof(NiPSysBoundUpdateModifier, pad1C) == 0x1C, "NiPSysBoundUpdateModifier layout");
static_assert(offsetof(NiPSysBoundUpdateModifier, target) == 0x20, "NiPSysBoundUpdateModifier layout");
static_assert(offsetof(NiPSysBoundUpdateModifier, active) == 0x28, "NiPSysBoundUpdateModifier layout");
static_assert(offsetof(NiPSysBoundUpdateModifier, pad29) == 0x29, "NiPSysBoundUpdateModifier layout");
static_assert(offsetof(NiPSysBoundUpdateModifier, updateSkip) == 0x30, "NiPSysBoundUpdateModifier layout");
static_assert(offsetof(NiPSysBoundUpdateModifier, updateCount) == 0x32, "NiPSysBoundUpdateModifier layout");
static_assert(offsetof(NiPSysBoundUpdateModifier, skipBounds) == 0x38, "NiPSysBoundUpdateModifier layout");
