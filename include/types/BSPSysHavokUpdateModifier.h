// BSPSysHavokUpdateModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSPSysHavokUpdateModifier/BSPSysHavokUpdateModifier.cpp, src/game/misc/BSPSysHavokUpdateModifier/BSPSysHavokUpdateModifier_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiPSysMeshUpdateModifier at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiPSysMeshUpdateModifier=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiPSysMeshUpdateModifier.h"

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
struct NiPSysRotationModifier;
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
struct BSPSysHavokUpdateModifier;

struct Opaque_140f9d7c0_arg;  // classhdr: method type
struct Struct_140f9dd10;  // classhdr: method type
struct Struct_140fa1eb0;  // classhdr: method type
struct Opaque_140f9ddc0_data;  // classhdr: method type
struct BSPSysHavokUpdateModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSPSysHavokUpdateModifier* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSPSysHavokUpdateModifier* self);
    /* 002 */ void* (*GetRTTI)(BSPSysHavokUpdateModifier* self);
    /* 003 */ NiNode* (*AsNode)(BSPSysHavokUpdateModifier* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSPSysHavokUpdateModifier* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSPSysHavokUpdateModifier* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSPSysHavokUpdateModifier* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSPSysHavokUpdateModifier* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSPSysHavokUpdateModifier* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSPSysHavokUpdateModifier* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSPSysHavokUpdateModifier* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSPSysHavokUpdateModifier* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSPSysHavokUpdateModifier* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSPSysHavokUpdateModifier* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSPSysHavokUpdateModifier* self);
    /* 00F */ void* (*AsNiTriShape)(BSPSysHavokUpdateModifier* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSPSysHavokUpdateModifier* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSPSysHavokUpdateModifier* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSPSysHavokUpdateModifier* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSPSysHavokUpdateModifier* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSPSysHavokUpdateModifier* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSPSysHavokUpdateModifier* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSPSysHavokUpdateModifier* self);
    /* 017 */ NiObject* (*CreateClone)(BSPSysHavokUpdateModifier* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSPSysHavokUpdateModifier* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSPSysHavokUpdateModifier* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSPSysHavokUpdateModifier* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSPSysHavokUpdateModifier* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSPSysHavokUpdateModifier* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSPSysHavokUpdateModifier* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSPSysHavokUpdateModifier* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSPSysHavokUpdateModifier* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSPSysHavokUpdateModifier* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSPSysHavokUpdateModifier* self);
    /* 022 */ void* (*GetGroup)(BSPSysHavokUpdateModifier* self);
    /* 023 */ void (*SetGroup)(BSPSysHavokUpdateModifier* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSPSysHavokUpdateModifier* self);
    /* 025 */ bool (*Update)(BSPSysHavokUpdateModifier* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(BSPSysHavokUpdateModifier* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(BSPSysHavokUpdateModifier* self);
    /* 028 */ void (*SetActive)(BSPSysHavokUpdateModifier* self, bool active);
    /* 029 */ void (*SetSystemPointer)(BSPSysHavokUpdateModifier* self, NiParticleSystem* target);
};
static_assert(sizeof(BSPSysHavokUpdateModifier_vtbl) == 0x150, "BSPSysHavokUpdateModifier vtable");

struct BSPSysHavokUpdateModifier : public NiPSysMeshUpdateModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPSysHavokUpdateModifier();        // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f9e3c0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140f9d7c0
    virtual SKD_METHOD void LoadBinary(NiStream* context /* src: GUESS (low) */) override; // slot 018  sub_140f9d960
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140f9d990
    virtual bool RegisterStreamables(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01A  retail: sub_140f9d9f0
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  sub_140f9da40
    virtual SKD_METHOD bool IsEqual(NiObject* other__p /* src: GUESS (low) */) override; // slot 01C  sub_140f9da80
    virtual SKD_METHOD void ProcessClone(long long extra__p /* src: GUESS (low) */) override; // slot 01D  sub_140f9df90
    virtual void PostLinkObject(NiStream* stream) override; // slot 01E  retail: sub_140f9df50
    virtual bool Update(float time, NiPSysData* particleData, void* position, void* radii, void* rotation) override; // slot 025  retail: sub_140f9dd10
    virtual void Initialize(NiPSysData* particleData, uint16_t a3, void* a4) override; // slot 026  retail: sub_140f9ddc0

    // flat union member was: const BSPSysHavokUpdateModifier_vtbl* vtbl;   // classhdr: vtable access

    void* collisionObjectHandler;             // 48  // src: FO4_PDB +0x48 (old: unk48)
    NiPSysRotationModifier* rotationModifier; // 50  (FO4_PDB: NiPSysRotationModifier)  // src: FO4_PDB +0x50 (old: unk50)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSPSysHavokUpdateModifier* CreateClone(Opaque_140f9d7c0_arg* arg /* src: GUESS (low) */); // sub_140f9d7c0
    SKD_METHOD void* SetRefObject(NiStream* refObj /* src: GUESS (low) */); // sub_140f9d990
    SKD_METHOD unsigned int RegisterStreamables_140f9d9f0(NiStream* context /* src: GUESS (low) */); // sub_140f9d9f0
    SKD_METHOD BSPSysHavokUpdateModifier* Construct();           // sub_140f9dbe0
    SKD_METHOD void Destruct();                         // sub_140f9dc20
    SKD_METHOD char Update(float value /* src: GUESS (low) */, Struct_140f9dd10* data /* src: GUESS (low) */);        // sub_140f9dd10
    SKD_METHOD __int64 Initialize(Struct_140fa1eb0* ctx /* src: GUESS (low) */, unsigned short index /* src: GUESS (low) */, Opaque_140f9ddc0_data* data /* src: GUESS (low) */);     // sub_140f9ddc0
    SKD_METHOD long long PostLinkObject();              // sub_140f9df50
    SKD_METHOD BSPSysHavokUpdateModifier* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_140f9e330
    SKD_METHOD long long CopyMembers(BSPSysHavokUpdateModifier* dest /* src: GUESS (medium) */, long long arg /* src: GUESS (low) */); // sub_140f9d8e0
    static SKD_METHOD BSPSysHavokUpdateModifier* CreateObject(); // sub_140f9db10
    SKD_METHOD void SetCollisionObjectHandler(void* apHandler /* name src: FO4_PDB */); // sub_140f9dc90
    SKD_METHOD void Destruct_140f9e2c0();               // sub_140f9e2c0
    static SKD_METHOD BSPSysHavokUpdateModifier* Create_140f9e1f0(); // sub_140f9e1f0
};

static_assert(sizeof(BSPSysHavokUpdateModifier) == 0x58, "BSPSysHavokUpdateModifier layout");
static_assert(offsetof(BSPSysHavokUpdateModifier, _refCount) == 0x08, "BSPSysHavokUpdateModifier layout");
static_assert(offsetof(BSPSysHavokUpdateModifier, unk0C) == 0x0C, "BSPSysHavokUpdateModifier layout");
static_assert(offsetof(BSPSysHavokUpdateModifier, name) == 0x10, "BSPSysHavokUpdateModifier layout");
static_assert(offsetof(BSPSysHavokUpdateModifier, order) == 0x18, "BSPSysHavokUpdateModifier layout");
static_assert(offsetof(BSPSysHavokUpdateModifier, pad1C) == 0x1C, "BSPSysHavokUpdateModifier layout");
static_assert(offsetof(BSPSysHavokUpdateModifier, target) == 0x20, "BSPSysHavokUpdateModifier layout");
static_assert(offsetof(BSPSysHavokUpdateModifier, active) == 0x28, "BSPSysHavokUpdateModifier layout");
static_assert(offsetof(BSPSysHavokUpdateModifier, pad29) == 0x29, "BSPSysHavokUpdateModifier layout");
static_assert(offsetof(BSPSysHavokUpdateModifier, meshes) == 0x30, "BSPSysHavokUpdateModifier layout");
static_assert(offsetof(BSPSysHavokUpdateModifier, collisionObjectHandler) == 0x48, "BSPSysHavokUpdateModifier layout");
static_assert(offsetof(BSPSysHavokUpdateModifier, rotationModifier) == 0x50, "BSPSysHavokUpdateModifier layout");
