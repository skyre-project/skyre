// NiPSysPlanarCollider -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysPlanarCollider/NiPSysPlanarCollider.cpp, src/netimmerse/NiParticle/NiPSysPlanarCollider/NiPSysPlanarCollider_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiPSysCollider at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiPSysCollider=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiPSysCollider.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiAVObject;
struct NiControllerManager;
struct NiGeometry;
struct NiNode;
struct NiObject;
struct NiPSysColliderManager;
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
struct NiPSysPlanarCollider;

struct NiPSysData;  // classhdr: method type
struct NiPSysPlanarCollider_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysPlanarCollider* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysPlanarCollider* self);
    /* 002 */ void* (*GetRTTI)(NiPSysPlanarCollider* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysPlanarCollider* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysPlanarCollider* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysPlanarCollider* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysPlanarCollider* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysPlanarCollider* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysPlanarCollider* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysPlanarCollider* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysPlanarCollider* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysPlanarCollider* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysPlanarCollider* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysPlanarCollider* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysPlanarCollider* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysPlanarCollider* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysPlanarCollider* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysPlanarCollider* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysPlanarCollider* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysPlanarCollider* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysPlanarCollider* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysPlanarCollider* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysPlanarCollider* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysPlanarCollider* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysPlanarCollider* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysPlanarCollider* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysPlanarCollider* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysPlanarCollider* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysPlanarCollider* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysPlanarCollider* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysPlanarCollider* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysPlanarCollider* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysPlanarCollider* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysPlanarCollider* self);
    /* 022 */ void* (*GetGroup)(NiPSysPlanarCollider* self);
    /* 023 */ void (*SetGroup)(NiPSysPlanarCollider* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysPlanarCollider* self);
    /* 025 */ void* Resolve;  // src: FO4_PDB
    /* 026 */ void* Update;  // src: FO4_PDB
    /* 027 */ void* SetResolveConstants;  // src: FO4_PDB
};
static_assert(sizeof(NiPSysPlanarCollider_vtbl) == 0x140, "NiPSysPlanarCollider vtable");

struct NiCloningProcess;  // classhdr: method type
struct NiPSysPlanarCollider : public NiPSysCollider {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysPlanarCollider();             // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fb7270
    virtual SKD_METHOD NiObject* CreateClone(void* cloning__p /* src: GUESS (medium) */) override; // slot 017  sub_140fb58f0
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140fb5ae0
    virtual SKD_METHOD void LinkObject(NiStream* arg /* src: GUESS (low) */) override; // slot 019  sub_140fb5b90
    virtual bool RegisterStreamables(NiStream* stream /* src: GUESS (medium) */) override; // slot 01A  retail: sub_140fb5bd0
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_140fb5be0
    virtual SKD_METHOD bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  sub_140fb5ca0
    virtual void ProcessClone(long long b) override;    // slot 01D  retail: sub_140fb6f90
    virtual NiPSysCollider* Resolve(float a2, float* a3, NiPSysData* a4, uint16_t a5, void* a6) override; // slot 025  retail: sub_140fb5ff0
    virtual void Update() override;                     // slot 026  retail: sub_140fb67c0
    virtual void SetResolveConstants() override;        // slot 027  retail: sub_140fb68d0

    // flat union member was: const NiPSysPlanarCollider_vtbl* vtbl;        // classhdr: vtable access

    NiAVObject* pkColliderObj;                // 40  // src: FNV_XBOX_PDB
    float width;                              // 48  // src: FNV_XBOX_PDB
    float height;                             // 4C  // src: FNV_XBOX_PDB
    clib::NiPoint3 xAxis;                     // 50  NiPoint3  // src: GAMEBRYO_SRC +0x50 (old: unk50)
    clib::NiPoint3 yAxis;                     // 5C  NiPoint3  // src: GAMEBRYO_SRC +0x5C (old: unk5C)
    float halfSqScaledWidth;                  // 68  // src: FO4_PDB +0x68 (old: unk68)
    float halfSqScaledHeight;                 // 6C  // src: FO4_PDB +0x6C (old: unk6C)
    clib::NiPlane plane;                      // 70  NiPlane  // src: FO4_PDB +0x70 (old: unk70)
    clib::NiPoint3 position;                  // 80  NiPoint3  // src: FO4_PDB +0x80 (old: unk80)
    clib::NiMatrix3 rotation;                 // 8C  NiMatrix3  // src: FO4_PDB +0x8C (old: unk8C)
    clib::NiTransform lastColliderTransform;  // B0  NiTransform  // src: FO4_PDB +0xB0 (old: unkB0)
    clib::NiTransform lastPSysTransform;      // E4  NiTransform  // src: FO4_PDB +0xE4 (old: unkE4)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiPSysPlanarCollider* Construct(float baseArg /* src: GUESS (low) */, char flagA /* src: GUESS (low) */, char flagB /* src: GUESS (low) */, char* ctorArg5 /* src: GUESS (low) */, NiAVObject* colliderObj /* src: GUESS (high) */, float width /* src: GUESS (high) */, float height /* src: GUESS (high) */, int* vecA /* src: GUESS (low) */, int* vecB /* src: GUESS (low) */);           // sub_140fb5ea0
    SKD_METHOD void* Resolve(float startTime /* src: GUESS (medium) */, float* collisionTime /* src: GUESS (medium) */, NiPSysData* particleData /* src: GUESS (medium) */, unsigned short particleIndex /* src: GUESS (medium) */, float* particlePos /* src: GUESS (medium) */);           // sub_140fb5ff0
    SKD_METHOD long long Update(float time /* src: GUESS (medium) */, NiPSysData* particleData /* src: GUESS (medium) */, unsigned short index /* src: GUESS (high) */, int* stateOut /* src: GUESS (low) */, int flags /* src: GUESS (low) */, void* context /* src: GUESS (low) */); // sub_140fb67c0
    SKD_METHOD void UpdatePlane();                      // sub_140fb68d0
    SKD_METHOD unsigned long long ProcessClone(char* table__p /* src: GUESS (low) */);           // sub_140fb6f90
    SKD_METHOD NiPSysPlanarCollider* DeletingDtor(unsigned int freeMemory /* src: GUESS (high) */);       // sub_140fb7200
    SKD_METHOD unsigned CopyMembers_140fb5a80(unsigned* pkDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */); // sub_140fb5a80
    static SKD_METHOD NiPSysPlanarCollider* CreateObject(); // sub_140fb5d60
};

static_assert(sizeof(NiPSysPlanarCollider) == 0x118, "NiPSysPlanarCollider layout");
static_assert(offsetof(NiPSysPlanarCollider, _refCount) == 0x08, "NiPSysPlanarCollider layout");
static_assert(offsetof(NiPSysPlanarCollider, unk0C) == 0x0C, "NiPSysPlanarCollider layout");
static_assert(offsetof(NiPSysPlanarCollider, bounce) == 0x10, "NiPSysPlanarCollider layout");
static_assert(offsetof(NiPSysPlanarCollider, spawnOnCollide) == 0x14, "NiPSysPlanarCollider layout");
static_assert(offsetof(NiPSysPlanarCollider, dieOnCollide) == 0x15, "NiPSysPlanarCollider layout");
static_assert(offsetof(NiPSysPlanarCollider, spawnModifier) == 0x18, "NiPSysPlanarCollider layout");
static_assert(offsetof(NiPSysPlanarCollider, collisionPoint.x) == 0x20, "NiPSysPlanarCollider layout");
static_assert(offsetof(NiPSysPlanarCollider, collisionPoint.y) == 0x24, "NiPSysPlanarCollider layout");
static_assert(offsetof(NiPSysPlanarCollider, collisionPoint.z) == 0x28, "NiPSysPlanarCollider layout");
static_assert(offsetof(NiPSysPlanarCollider, collisionTime) == 0x2C, "NiPSysPlanarCollider layout");
static_assert(offsetof(NiPSysPlanarCollider, manager) == 0x30, "NiPSysPlanarCollider layout");
static_assert(offsetof(NiPSysPlanarCollider, next) == 0x38, "NiPSysPlanarCollider layout");
static_assert(offsetof(NiPSysPlanarCollider, pkColliderObj) == 0x40, "NiPSysPlanarCollider layout");
static_assert(offsetof(NiPSysPlanarCollider, width) == 0x48, "NiPSysPlanarCollider layout");
static_assert(offsetof(NiPSysPlanarCollider, height) == 0x4C, "NiPSysPlanarCollider layout");
static_assert(offsetof(NiPSysPlanarCollider, xAxis) == 0x50, "NiPSysPlanarCollider layout");
static_assert(offsetof(NiPSysPlanarCollider, yAxis) == 0x5C, "NiPSysPlanarCollider layout");
static_assert(offsetof(NiPSysPlanarCollider, halfSqScaledWidth) == 0x68, "NiPSysPlanarCollider layout");
static_assert(offsetof(NiPSysPlanarCollider, halfSqScaledHeight) == 0x6C, "NiPSysPlanarCollider layout");
static_assert(offsetof(NiPSysPlanarCollider, plane) == 0x70, "NiPSysPlanarCollider layout");
static_assert(offsetof(NiPSysPlanarCollider, position) == 0x80, "NiPSysPlanarCollider layout");
static_assert(offsetof(NiPSysPlanarCollider, rotation) == 0x8C, "NiPSysPlanarCollider layout");
static_assert(offsetof(NiPSysPlanarCollider, lastColliderTransform) == 0xB0, "NiPSysPlanarCollider layout");
static_assert(offsetof(NiPSysPlanarCollider, lastPSysTransform) == 0xE4, "NiPSysPlanarCollider layout");
