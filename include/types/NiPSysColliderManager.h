// NiPSysColliderManager -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysColliderManager/NiPSysColliderManager.cpp, src/netimmerse/NiParticle/NiPSysColliderManager/NiPSysColliderManager_p2.cpp;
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
struct NiPSysCollider;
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
struct NiPSysColliderManager;

struct NiPSysColliderManager_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysColliderManager* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysColliderManager* self);
    /* 002 */ void* (*GetRTTI)(NiPSysColliderManager* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysColliderManager* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysColliderManager* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysColliderManager* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysColliderManager* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysColliderManager* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysColliderManager* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysColliderManager* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysColliderManager* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysColliderManager* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysColliderManager* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysColliderManager* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysColliderManager* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysColliderManager* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysColliderManager* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysColliderManager* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysColliderManager* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysColliderManager* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysColliderManager* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysColliderManager* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysColliderManager* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysColliderManager* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysColliderManager* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysColliderManager* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysColliderManager* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysColliderManager* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysColliderManager* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysColliderManager* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysColliderManager* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysColliderManager* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysColliderManager* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysColliderManager* self);
    /* 022 */ void* (*GetGroup)(NiPSysColliderManager* self);
    /* 023 */ void (*SetGroup)(NiPSysColliderManager* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysColliderManager* self);
    /* 025 */ bool (*Update)(NiPSysColliderManager* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(NiPSysColliderManager* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(NiPSysColliderManager* self);
    /* 028 */ void (*SetActive)(NiPSysColliderManager* self, bool active);
    /* 029 */ void (*SetSystemPointer)(NiPSysColliderManager* self, NiParticleSystem* target);
};
static_assert(sizeof(NiPSysColliderManager_vtbl) == 0x150, "NiPSysColliderManager vtable");

struct NiPSysColliderManager : public NiPSysModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysColliderManager();            // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140faa190
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140fa99c0
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  sub_140fa9b60
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fa9b90
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream /* src: GUESS (medium) */) override; // slot 01A  sub_140fa9bf0
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  sub_140fa9c40
    virtual SKD_METHOD bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  sub_140fa9c80
    virtual SKD_METHOD void ProcessClone(long long cloning__p /* src: GUESS (high) */) override; // slot 01D  sub_140fa9ff0
    virtual bool Update(float time, NiPSysData* particleData, void* position, void* radii, void* rotation) override; // slot 025  retail: sub_140fa9e10

    // flat union member was: const NiPSysColliderManager_vtbl* vtbl;       // classhdr: vtable access

    NiPSysCollider* colliders;                // 30  (run time: NiPSysCollider)  // src: GAMEBRYO_SRC +0x30 (old: unk30)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) NiPSysColliderManager* CreateClone(char* cloning /* src: GUESS (medium) */); // sub_140fa99c0
    SKD_METHOD void LinkObject_140fa9b90(NiStream* stream /* src: GUESS (high) */); // sub_140fa9b90
    SKD_METHOD NiPSysColliderManager* Construct_140fa9da0(const char* desc /* src: GUESS (medium) */, void* colliderManager /* src: GUESS (medium) */); // sub_140fa9da0
    SKD_METHOD char UpdateParticles(float time /* src: GUESS (medium) */, NiPSysData* pSysData /* src: GUESS (medium) */, void* collisionTimes /* src: GUESS (medium) */, void* arg4 /* src: GUESS (medium) */, void* arg5 /* src: GUESS (medium) */); // sub_140fa9e10
    SKD_METHOD NiPSysColliderManager* Construct_140faa030(); // sub_140faa030
    __declspec(noinline) NiPSysColliderManager* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) noexcept;       // sub_140faa120
    SKD_METHOD __int64 CopyFrom(NiPSysColliderManager* dst /* src: GUESS (high) */, void* kCloning /* name src: FO4_PDB */); // sub_140fa9ae0
    static __declspec(noinline) NiPSysColliderManager* CreateObject(); // sub_140fa9ce0
    static __declspec(noinline) NiPSysColliderManager* Create();  // sub_140faa060
};

static_assert(sizeof(NiPSysColliderManager) == 0x38, "NiPSysColliderManager layout");
static_assert(offsetof(NiPSysColliderManager, _refCount) == 0x08, "NiPSysColliderManager layout");
static_assert(offsetof(NiPSysColliderManager, unk0C) == 0x0C, "NiPSysColliderManager layout");
static_assert(offsetof(NiPSysColliderManager, name) == 0x10, "NiPSysColliderManager layout");
static_assert(offsetof(NiPSysColliderManager, order) == 0x18, "NiPSysColliderManager layout");
static_assert(offsetof(NiPSysColliderManager, pad1C) == 0x1C, "NiPSysColliderManager layout");
static_assert(offsetof(NiPSysColliderManager, target) == 0x20, "NiPSysColliderManager layout");
static_assert(offsetof(NiPSysColliderManager, active) == 0x28, "NiPSysColliderManager layout");
static_assert(offsetof(NiPSysColliderManager, pad29) == 0x29, "NiPSysColliderManager layout");
static_assert(offsetof(NiPSysColliderManager, colliders) == 0x30, "NiPSysColliderManager layout");
