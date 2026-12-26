// NiPSysSphericalCollider -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysSphericalCollider/NiPSysSphericalCollider.cpp, src/netimmerse/NiParticle/NiPSysSphericalCollider/NiPSysSphericalCollider_p2.cpp;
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
struct NiControllerManager;
struct NiGeometry;
struct NiNode;
struct NiObject;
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
struct NiPSysSphericalCollider;

struct NiPSysData;  // classhdr: method type
struct NiPSysSphericalCollider_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysSphericalCollider* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysSphericalCollider* self);
    /* 002 */ void* (*GetRTTI)(NiPSysSphericalCollider* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysSphericalCollider* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysSphericalCollider* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysSphericalCollider* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysSphericalCollider* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysSphericalCollider* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysSphericalCollider* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysSphericalCollider* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysSphericalCollider* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysSphericalCollider* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysSphericalCollider* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysSphericalCollider* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysSphericalCollider* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysSphericalCollider* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysSphericalCollider* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysSphericalCollider* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysSphericalCollider* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysSphericalCollider* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysSphericalCollider* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysSphericalCollider* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysSphericalCollider* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysSphericalCollider* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysSphericalCollider* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysSphericalCollider* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysSphericalCollider* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysSphericalCollider* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysSphericalCollider* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysSphericalCollider* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysSphericalCollider* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysSphericalCollider* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysSphericalCollider* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysSphericalCollider* self);
    /* 022 */ void* (*GetGroup)(NiPSysSphericalCollider* self);
    /* 023 */ void (*SetGroup)(NiPSysSphericalCollider* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysSphericalCollider* self);
    /* 025 */ void* Resolve;  // src: FO4_PDB
    /* 026 */ void* Update;  // src: FO4_PDB
    /* 027 */ void* SetResolveConstants;  // src: FO4_PDB
};
static_assert(sizeof(NiPSysSphericalCollider_vtbl) == 0x140, "NiPSysSphericalCollider vtable");

struct NiPSysSphericalCollider : public NiPSysCollider {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysSphericalCollider();          // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fbaf80
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140fba140
    virtual void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  retail: sub_140fba260
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140fba2d0
    virtual bool RegisterStreamables(NiStream* stream /* src: GUESS (medium) */) override; // slot 01A  retail: sub_140fba310
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_140fba320
    virtual bool IsEqual(NiObject* other__p /* src: GUESS (high) */) override; // slot 01C  retail: sub_140fba390
    virtual void ProcessClone(long long b) override;    // slot 01D  retail: sub_140fbad70
    virtual NiPSysCollider* Resolve(float a2, float* a3, NiPSysData* a4, uint16_t a5, void* a6) override; // slot 025  retail: sub_140fba5f0
    virtual void Update() override;                     // slot 026  retail: sub_140fba870
    virtual void SetResolveConstants() override;        // slot 027  retail: sub_140fba980

    // flat union member was: const NiPSysSphericalCollider_vtbl* vtbl;     // classhdr: vtable access

    void* colliderObj;                        // 40  // src: GAMEBRYO_SRC +0x40 (old: unk40)
    float radius;                             // 48  // src: GAMEBRYO_SRC +0x48 (old: unk48)
    float scaledRadius;                       // 4C  // src: FNV_XBOX_PDB +0x4C (old: unk4C)
    float radiusSq;                           // 50  // src: FNV_XBOX_PDB +0x50 (old: unk50)
    float positionX;                          // 54  // src: FNV_XBOX_PDB +0x54 (old: unk54)
    float positionY;                          // 58  // src: FNV_XBOX_PDB +0x58 (old: unk58)
    float positionZ;                          // 5C  // src: FNV_XBOX_PDB +0x5C (old: unk5C)
    uint8_t lastColliderTransform[32];        // 60  std::uint8_t [0x20]  // src: FO4_PDB (confidence: high) NiPSysSphericalCollider::m_kLastColliderTransform (transform compared with the collider object's world transform)
    uint32_t cachedColliderRotate22;          // 80  std::uint32_t  // src: GUESS (confidence: medium) (last rotation element of the cached collider transform of 13 floats)
    uint32_t lastColliderTransformTranslateX; // 84  std::uint32_t  // src: FO4_PDB (confidence: high) NiPSysSphericalCollider::m_kLastColliderTransform.m_Translate.x (constructor sets it to minus FLT_MAX in both games)
    uint32_t lastColliderTransformTranslateY; // 88  std::uint32_t  // src: FO4_PDB (confidence: high) NiPSysSphericalCollider::m_kLastColliderTransform.m_Translate.y (y of the cached collider translation)
    uint32_t lastColliderTransformTranslateZ; // 8C  std::uint32_t  // src: FO4_PDB (confidence: high) NiPSysSphericalCollider::m_kLastColliderTransform.m_Translate.z (z of the cached collider translation)
    uint32_t lastColliderTransformScale;      // 90  std::uint32_t  // src: FO4_PDB (confidence: medium) NiPSysSphericalCollider::m_kLastColliderTransform.m_fScale (follows the translation, where the transform keeps its scale)
    uint8_t lastPSysTransform[32];            // 94  std::uint8_t [0x20]  // src: FO4_PDB (confidence: high) NiPSysSphericalCollider::m_kLastPSysTransform (transform compared with the particle system's world transform)
    uint32_t cachedSystemRotate22;            // B4  std::uint32_t  // src: GUESS (confidence: medium) (last rotation element of the cached system transform of 13 floats)
    uint32_t lastPSysTransformTranslateX;     // B8  std::uint32_t  // src: FO4_PDB (confidence: high) NiPSysSphericalCollider::m_kLastPSysTransform.m_Translate.x (constructor sets it to minus FLT_MAX in both games)
    uint32_t lastPSysTransformTranslateY;     // BC  std::uint32_t  // src: FO4_PDB (confidence: high) NiPSysSphericalCollider::m_kLastPSysTransform.m_Translate.y (y of the cached system translation)
    uint32_t lastPSysTransformTranslateZ;     // C0  std::uint32_t  // src: FO4_PDB (confidence: high) NiPSysSphericalCollider::m_kLastPSysTransform.m_Translate.z (z of the cached system translation)
    uint32_t lastPSysTransformScale;          // C4  std::uint32_t  // src: FO4_PDB (confidence: medium) NiPSysSphericalCollider::m_kLastPSysTransform.m_fScale (follows the translation, where the transform keeps its scale)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* CreateClone(char* ctx /* src: GUESS (low) */); // sub_140fba140
    SKD_METHOD int SaveBinary_140fba260(NiStream* kStream /* name src: FO4_PDB */); // sub_140fba260
    SKD_METHOD void* LinkObject_140fba2d0(NiStream* kStream /* name src: FO4_PDB */); // sub_140fba2d0
    SKD_METHOD bool IsEqual(NiPSysSphericalCollider* pkObject /* name src: FO4_PDB */); // sub_140fba390
    SKD_METHOD NiPSysSphericalCollider* Construct(float p2 /* src: GUESS (low) */, int p3 /* src: GUESS (low) */, int p4 /* src: GUESS (low) */, long long p5 /* src: GUESS (low) */, long long p6 /* src: GUESS (low) */, float radius /* src: GUESS (medium) */); // sub_140fba4c0
    SKD_METHOD void* Resolve(float dt, float* fCollisionTime /* name src: FO4_PDB */, NiPSysData* pkData /* name src: FO4_PDB */, unsigned short usCurParticle /* name src: FO4_PDB */, float* arPosition /* name src: FO4_PDB */);         // sub_140fba5f0
    SKD_METHOD long long Update(float extraFloat /* src: GUESS (low) */, NiPSysData* particleData /* src: GUESS (medium) */, unsigned short index /* src: GUESS (medium) */, int* ctx /* src: GUESS (low) */, int ctxFlags /* src: GUESS (low) */, void* extra /* src: GUESS (low) */);            // sub_140fba870
    SKD_METHOD char UpdateCachedTransforms();           // sub_140fba980
    SKD_METHOD unsigned long long ProcessClone(char* kCloning /* name src: FO4_PDB */);     // sub_140fbad70
    SKD_METHOD NiPSysSphericalCollider* DeletingDtor(char flags /* src: GUESS (medium) */);       // sub_140fbaf10
    SKD_METHOD unsigned int CopyMembers(NiPSysSphericalCollider* pkDest /* name src: FO4_PDB */, __int64 kCloning /* name src: FO4_PDB */); // sub_140fba230
    static SKD_METHOD NiPSysSphericalCollider* CreateObject(); // sub_140fba400
    static SKD_METHOD void* Create();                   // sub_140fbae50
};

static_assert(sizeof(NiPSysSphericalCollider) == 0xC8, "NiPSysSphericalCollider layout");
static_assert(offsetof(NiPSysSphericalCollider, _refCount) == 0x08, "NiPSysSphericalCollider layout");
static_assert(offsetof(NiPSysSphericalCollider, unk0C) == 0x0C, "NiPSysSphericalCollider layout");
static_assert(offsetof(NiPSysSphericalCollider, bounce) == 0x10, "NiPSysSphericalCollider layout");
static_assert(offsetof(NiPSysSphericalCollider, spawnOnCollide) == 0x14, "NiPSysSphericalCollider layout");
static_assert(offsetof(NiPSysSphericalCollider, dieOnCollide) == 0x15, "NiPSysSphericalCollider layout");
static_assert(offsetof(NiPSysSphericalCollider, spawnModifier) == 0x18, "NiPSysSphericalCollider layout");
static_assert(offsetof(NiPSysSphericalCollider, collisionPointX) == 0x20, "NiPSysSphericalCollider layout");
static_assert(offsetof(NiPSysSphericalCollider, collisionPointY) == 0x24, "NiPSysSphericalCollider layout");
static_assert(offsetof(NiPSysSphericalCollider, collisionPointZ) == 0x28, "NiPSysSphericalCollider layout");
static_assert(offsetof(NiPSysSphericalCollider, collisionTime) == 0x2C, "NiPSysSphericalCollider layout");
static_assert(offsetof(NiPSysSphericalCollider, manager) == 0x30, "NiPSysSphericalCollider layout");
static_assert(offsetof(NiPSysSphericalCollider, next) == 0x38, "NiPSysSphericalCollider layout");
static_assert(offsetof(NiPSysSphericalCollider, colliderObj) == 0x40, "NiPSysSphericalCollider layout");
static_assert(offsetof(NiPSysSphericalCollider, radius) == 0x48, "NiPSysSphericalCollider layout");
static_assert(offsetof(NiPSysSphericalCollider, scaledRadius) == 0x4C, "NiPSysSphericalCollider layout");
static_assert(offsetof(NiPSysSphericalCollider, radiusSq) == 0x50, "NiPSysSphericalCollider layout");
static_assert(offsetof(NiPSysSphericalCollider, positionX) == 0x54, "NiPSysSphericalCollider layout");
static_assert(offsetof(NiPSysSphericalCollider, positionY) == 0x58, "NiPSysSphericalCollider layout");
static_assert(offsetof(NiPSysSphericalCollider, positionZ) == 0x5C, "NiPSysSphericalCollider layout");
static_assert(offsetof(NiPSysSphericalCollider, lastColliderTransform) == 0x60, "NiPSysSphericalCollider layout");
static_assert(offsetof(NiPSysSphericalCollider, cachedColliderRotate22) == 0x80, "NiPSysSphericalCollider layout");
static_assert(offsetof(NiPSysSphericalCollider, lastColliderTransformTranslateX) == 0x84, "NiPSysSphericalCollider layout");
static_assert(offsetof(NiPSysSphericalCollider, lastColliderTransformTranslateY) == 0x88, "NiPSysSphericalCollider layout");
static_assert(offsetof(NiPSysSphericalCollider, lastColliderTransformTranslateZ) == 0x8C, "NiPSysSphericalCollider layout");
static_assert(offsetof(NiPSysSphericalCollider, lastColliderTransformScale) == 0x90, "NiPSysSphericalCollider layout");
static_assert(offsetof(NiPSysSphericalCollider, lastPSysTransform) == 0x94, "NiPSysSphericalCollider layout");
static_assert(offsetof(NiPSysSphericalCollider, cachedSystemRotate22) == 0xB4, "NiPSysSphericalCollider layout");
static_assert(offsetof(NiPSysSphericalCollider, lastPSysTransformTranslateX) == 0xB8, "NiPSysSphericalCollider layout");
static_assert(offsetof(NiPSysSphericalCollider, lastPSysTransformTranslateY) == 0xBC, "NiPSysSphericalCollider layout");
static_assert(offsetof(NiPSysSphericalCollider, lastPSysTransformTranslateZ) == 0xC0, "NiPSysSphericalCollider layout");
static_assert(offsetof(NiPSysSphericalCollider, lastPSysTransformScale) == 0xC4, "NiPSysSphericalCollider layout");
