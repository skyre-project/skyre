// NiPSysCollider -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysCollider/NiPSysCollider.cpp, src/netimmerse/NiParticle/NiPSysCollider/NiPSysCollider_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiObject.h"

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
struct NiPSysColliderManager;
struct NiPSysPlanarCollider;
struct NiPSysSpawnModifier;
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
struct NiPSysCollider;

struct NiPSysData;  // classhdr: method type
struct NiPSysCollider_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysCollider* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysCollider* self);
    /* 002 */ void* (*GetRTTI)(NiPSysCollider* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysCollider* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysCollider* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysCollider* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysCollider* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysCollider* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysCollider* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysCollider* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysCollider* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysCollider* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysCollider* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysCollider* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysCollider* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysCollider* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysCollider* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysCollider* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysCollider* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysCollider* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysCollider* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysCollider* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysCollider* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysCollider* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysCollider* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysCollider* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysCollider* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysCollider* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysCollider* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysCollider* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysCollider* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysCollider* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysCollider* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysCollider* self);
    /* 022 */ void* (*GetGroup)(NiPSysCollider* self);
    /* 023 */ void (*SetGroup)(NiPSysCollider* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysCollider* self);
    /* 025 */ void* Resolve;  // src: FO4_PDB
    /* 026 */ void* Update;  // src: FO4_PDB
    /* 027 */ void* SetResolveConstants;  // src: FO4_PDB
};
static_assert(sizeof(NiPSysCollider_vtbl) == 0x140, "NiPSysCollider vtable");

struct NiPSysCollider : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysCollider();                   // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fc22b0
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140fc1b70
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140fc1c50
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream /* src: GUESS (medium) */) override; // slot 01A  sub_140fc1cd0
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_140fc1d20
    virtual SKD_METHOD bool IsEqual(NiObject* other__p /* src: GUESS (high) */) override; // slot 01C  sub_140fc1e20
    virtual void ProcessClone(long long b) override;    // slot 01D  retail: sub_140fc1fe0
    virtual NiPSysCollider* Resolve(float a2, float* a3, NiPSysData* a4, uint16_t a5, void* a6); // slot 025  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void Update();                              // slot 026  signature unknown
    virtual void SetResolveConstants();                 // slot 027  signature: slot_sigs.csv (FO4_PDB: declared signature)

    // flat union member was: const NiPSysCollider_vtbl* vtbl;              // classhdr: vtable access

    float bounce;                             // 10  // src: GAMEBRYO_SRC +0x10 (old: unk10)
    uint8_t spawnOnCollide;                   // 14  std::uint8_t  // src: GAMEBRYO_SRC +0x14 (old: unk14)
    uint8_t dieOnCollide;                     // 15  std::uint8_t  // src: GAMEBRYO_SRC +0x15 (old: unk15)
    unsigned char _pad_16[0x2];
    NiPSysSpawnModifier* spawnModifier;       // 18  (run time: NiPSysSpawnModifier)  // src: GAMEBRYO_SRC +0x18 (old: unk18)
    float collisionPointX;                    // 20  // src: FNV_XBOX_PDB +0x20 (old: unk20)
    float collisionPointY;                    // 24  // src: FNV_XBOX_PDB +0x24 (old: unk24)
    float collisionPointZ;                    // 28  // src: FNV_XBOX_PDB +0x28 (old: unk28)
    float collisionTime;                      // 2C  // src: FNV_XBOX_PDB +0x2C (old: unk2C)
    NiPSysColliderManager* manager;           // 30  (run time: NiPSysColliderManager)  // src: GAMEBRYO_SRC +0x30 (old: unk30)
    NiPSysPlanarCollider* next;               // 38  (run time: NiPSysPlanarCollider)  // src: GAMEBRYO_SRC +0x38 (old: unk38)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long CopyMembers(char* dst /* src: GUESS (medium) */, char* kCloning /* name src: FO4_PDB */ /* src: GUESS (low) */); // sub_140fc1ae0
    SKD_METHOD __int64 LinkObject_140fc1c50(NiStream* stream /* src: GUESS (medium) */); // sub_140fc1c50
    SKD_METHOD long long Update(void* ctx /* src: GUESS (low) */, NiPSysData* particleData /* src: GUESS (low) */, unsigned short index /* src: GUESS (medium) */, int* records /* src: GUESS (medium) */, int extra /* src: GUESS (low) */, void* callArg /* src: GUESS (low) */);                // sub_140fc1f30
    SKD_METHOD uint64_t ProcessClone(char* cloneMap__p /* src: GUESS (medium) */);           // sub_140fc1fe0
    SKD_METHOD NiPSysCollider* Construct_140fc2130(float unk10Value /* src: GUESS (low) */, char unk14Value /* src: GUESS (low) */, char unk15Value /* src: GUESS (low) */, NiPSysSpawnModifier* spawnModifier /* src: GUESS (medium) */); // sub_140fc2130
    SKD_METHOD NiPSysCollider* Construct_140fc21d0();   // sub_140fc21d0
    SKD_METHOD NiPSysCollider* DeletingDtor(char flags);       // sub_140fc2240
    SKD_METHOD void* ResolveNextCollider(float time /* src: GUESS (medium) */, void* arg3 /* src: GUESS (low) */, NiPSysData* arg4 /* src: GUESS (low) */, unsigned short arg5 /* src: GUESS (low) */, void* arg6 /* src: GUESS (low) */);             // sub_140fc1ef0
};

static_assert(sizeof(NiPSysCollider) == 0x40, "NiPSysCollider layout");
static_assert(offsetof(NiPSysCollider, _refCount) == 0x08, "NiPSysCollider layout");
static_assert(offsetof(NiPSysCollider, unk0C) == 0x0C, "NiPSysCollider layout");
static_assert(offsetof(NiPSysCollider, bounce) == 0x10, "NiPSysCollider layout");
static_assert(offsetof(NiPSysCollider, spawnOnCollide) == 0x14, "NiPSysCollider layout");
static_assert(offsetof(NiPSysCollider, dieOnCollide) == 0x15, "NiPSysCollider layout");
static_assert(offsetof(NiPSysCollider, spawnModifier) == 0x18, "NiPSysCollider layout");
static_assert(offsetof(NiPSysCollider, collisionPointX) == 0x20, "NiPSysCollider layout");
static_assert(offsetof(NiPSysCollider, collisionPointY) == 0x24, "NiPSysCollider layout");
static_assert(offsetof(NiPSysCollider, collisionPointZ) == 0x28, "NiPSysCollider layout");
static_assert(offsetof(NiPSysCollider, collisionTime) == 0x2C, "NiPSysCollider layout");
static_assert(offsetof(NiPSysCollider, manager) == 0x30, "NiPSysCollider layout");
static_assert(offsetof(NiPSysCollider, next) == 0x38, "NiPSysCollider layout");
