// NiPSysMeshUpdateModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysMeshUpdateModifier/NiPSysMeshUpdateModifier.cpp, src/netimmerse/NiParticle/NiPSysMeshUpdateModifier/NiPSysMeshUpdateModifier_p2.cpp;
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
struct NiPSysMeshUpdateModifier;

struct NiPSysMeshUpdateModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysMeshUpdateModifier* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysMeshUpdateModifier* self);
    /* 002 */ void* (*GetRTTI)(NiPSysMeshUpdateModifier* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysMeshUpdateModifier* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysMeshUpdateModifier* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysMeshUpdateModifier* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysMeshUpdateModifier* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysMeshUpdateModifier* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysMeshUpdateModifier* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysMeshUpdateModifier* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysMeshUpdateModifier* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysMeshUpdateModifier* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysMeshUpdateModifier* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysMeshUpdateModifier* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysMeshUpdateModifier* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysMeshUpdateModifier* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysMeshUpdateModifier* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysMeshUpdateModifier* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysMeshUpdateModifier* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysMeshUpdateModifier* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysMeshUpdateModifier* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysMeshUpdateModifier* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysMeshUpdateModifier* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysMeshUpdateModifier* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysMeshUpdateModifier* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysMeshUpdateModifier* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysMeshUpdateModifier* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysMeshUpdateModifier* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysMeshUpdateModifier* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysMeshUpdateModifier* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysMeshUpdateModifier* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysMeshUpdateModifier* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysMeshUpdateModifier* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysMeshUpdateModifier* self);
    /* 022 */ void* (*GetGroup)(NiPSysMeshUpdateModifier* self);
    /* 023 */ void (*SetGroup)(NiPSysMeshUpdateModifier* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysMeshUpdateModifier* self);
    /* 025 */ bool (*Update)(NiPSysMeshUpdateModifier* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(NiPSysMeshUpdateModifier* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(NiPSysMeshUpdateModifier* self);
    /* 028 */ void (*SetActive)(NiPSysMeshUpdateModifier* self, bool active);
    /* 029 */ void (*SetSystemPointer)(NiPSysMeshUpdateModifier* self, NiParticleSystem* target);
};
static_assert(sizeof(NiPSysMeshUpdateModifier_vtbl) == 0x150, "NiPSysMeshUpdateModifier vtable");

struct NiCloningProcess;  // classhdr: method type
struct NiPSysMeshUpdateModifier : public NiPSysModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysMeshUpdateModifier();         // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fa24d0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140fa1410
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  sub_140fa16d0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fa1710
    virtual SKD_METHOD bool RegisterStreamables(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01A  sub_140fa18c0
    virtual void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  retail: sub_140fa1930
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_140fa19c0
    virtual SKD_METHOD void ProcessClone(long long kCloning /* name src: FO4_PDB */) override; // slot 01D  sub_140fa2080
    virtual void PostLinkObject(NiStream* stream) override; // slot 01E  retail: sub_140fa20e0
    virtual bool Update(float time, NiPSysData* particleData, void* position, void* radii, void* rotation) override; // slot 025  retail: sub_140fa1be0
    virtual void Initialize(NiPSysData* particleData, uint16_t a3, void* a4) override; // slot 026  retail: sub_140fa1eb0

    // flat union member was: const NiPSysMeshUpdateModifier_vtbl* vtbl;    // classhdr: vtable access

    clib::NiTArray<void> meshes;              // 30  NiTArray<void>  // src: GAMEBRYO_SRC +0x30 (old: unk30)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long LinkObject_140fa1710(NiStream* stream /* src: GUESS (high) */); // sub_140fa1710
    SKD_METHOD int SaveBinary_140fa1930(NiStream* stream /* src: GUESS (high) */); // sub_140fa1930
    SKD_METHOD __int64 Initialize(char* owner /* src: GUESS (low) */, uint16_t index /* src: GUESS (medium) */);       // sub_140fa1eb0
    SKD_METHOD __int64 PostLinkObject();                // sub_140fa20e0
    SKD_METHOD NiPSysMeshUpdateModifier* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140fa2290
    SKD_METHOD NiPSysMeshUpdateModifier* Construct_140fa1b60(const char* pcName /* name src: FO4_PDB */); // sub_140fa1b60
    __declspec(noinline) NiPSysMeshUpdateModifier* Construct_140fa2160(); // sub_140fa2160
    SKD_METHOD void* CreateClone_140fa1410(NiCloningProcess* cloningProcess); // sub_140fa1410
    static SKD_METHOD NiPSysMeshUpdateModifier* CreateObject(); // sub_140fa1a80
    static SKD_METHOD NiPSysMeshUpdateModifier* Create(); // sub_140fa21c0
    SKD_METHOD void CopyMembers_140fa1510(NiPSysMeshUpdateModifier* clone /* src: GUESS (high) */, void* cloningProcess /* src: GUESS (high) */); // sub_140fa1510
};

static_assert(sizeof(NiPSysMeshUpdateModifier) == 0x48, "NiPSysMeshUpdateModifier layout");
static_assert(offsetof(NiPSysMeshUpdateModifier, _refCount) == 0x08, "NiPSysMeshUpdateModifier layout");
static_assert(offsetof(NiPSysMeshUpdateModifier, unk0C) == 0x0C, "NiPSysMeshUpdateModifier layout");
static_assert(offsetof(NiPSysMeshUpdateModifier, name) == 0x10, "NiPSysMeshUpdateModifier layout");
static_assert(offsetof(NiPSysMeshUpdateModifier, order) == 0x18, "NiPSysMeshUpdateModifier layout");
static_assert(offsetof(NiPSysMeshUpdateModifier, pad1C) == 0x1C, "NiPSysMeshUpdateModifier layout");
static_assert(offsetof(NiPSysMeshUpdateModifier, target) == 0x20, "NiPSysMeshUpdateModifier layout");
static_assert(offsetof(NiPSysMeshUpdateModifier, active) == 0x28, "NiPSysMeshUpdateModifier layout");
static_assert(offsetof(NiPSysMeshUpdateModifier, pad29) == 0x29, "NiPSysMeshUpdateModifier layout");
static_assert(offsetof(NiPSysMeshUpdateModifier, meshes) == 0x30, "NiPSysMeshUpdateModifier layout");
