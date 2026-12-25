// NiPSysAirFieldModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiParticle/NiPSysAirFieldModifier/NiPSysAirFieldModifier.cpp, src/netimmerse/NiParticle/NiPSysAirFieldModifier/NiPSysAirFieldModifier_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiPSysFieldModifier at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiPSysFieldModifier=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiPSysFieldModifier.h"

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
struct NiPSysAirFieldModifier;

struct NiCloningProcess;  // classhdr: method type
struct NiPSysAirFieldModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiPSysAirFieldModifier* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiPSysAirFieldModifier* self);
    /* 002 */ void* (*GetRTTI)(NiPSysAirFieldModifier* self);
    /* 003 */ NiNode* (*AsNode)(NiPSysAirFieldModifier* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiPSysAirFieldModifier* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiPSysAirFieldModifier* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiPSysAirFieldModifier* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiPSysAirFieldModifier* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiPSysAirFieldModifier* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiPSysAirFieldModifier* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiPSysAirFieldModifier* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiPSysAirFieldModifier* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiPSysAirFieldModifier* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiPSysAirFieldModifier* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiPSysAirFieldModifier* self);
    /* 00F */ void* (*AsNiTriShape)(NiPSysAirFieldModifier* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiPSysAirFieldModifier* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiPSysAirFieldModifier* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiPSysAirFieldModifier* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiPSysAirFieldModifier* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiPSysAirFieldModifier* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiPSysAirFieldModifier* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiPSysAirFieldModifier* self);
    /* 017 */ NiObject* (*CreateClone)(NiPSysAirFieldModifier* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiPSysAirFieldModifier* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiPSysAirFieldModifier* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiPSysAirFieldModifier* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiPSysAirFieldModifier* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiPSysAirFieldModifier* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiPSysAirFieldModifier* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiPSysAirFieldModifier* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiPSysAirFieldModifier* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiPSysAirFieldModifier* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiPSysAirFieldModifier* self);
    /* 022 */ void* (*GetGroup)(NiPSysAirFieldModifier* self);
    /* 023 */ void (*SetGroup)(NiPSysAirFieldModifier* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiPSysAirFieldModifier* self);
    /* 025 */ bool (*Update)(NiPSysAirFieldModifier* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(NiPSysAirFieldModifier* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(NiPSysAirFieldModifier* self);
    /* 028 */ void (*SetActive)(NiPSysAirFieldModifier* self, bool active);
    /* 029 */ void (*SetSystemPointer)(NiPSysAirFieldModifier* self, NiParticleSystem* target);
};
static_assert(sizeof(NiPSysAirFieldModifier_vtbl) == 0x150, "NiPSysAirFieldModifier vtable");

struct NiPSysAirFieldModifier : public NiPSysFieldModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiPSysAirFieldModifier();           // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fa5f10
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140fa49a0
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140fa4ab0
    virtual void LinkObject(NiStream* stream /* src: GUESS (medium) */) override; // slot 019  retail: sub_140fa4c50
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fa4c60
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_140fa4c70
    virtual SKD_METHOD bool IsEqual(NiObject* other /* src: GUESS (high) */) override; // slot 01C  sub_140fa4df0
    virtual void ProcessClone(long long cloning__p /* src: GUESS (medium) */) override; // slot 01D  retail: sub_140fa5670
    virtual bool Update(float time, NiPSysData* particleData, void* position, void* radii, void* rotation) override; // slot 025  retail: sub_140fa5010

    // flat union member was: const NiPSysAirFieldModifier_vtbl* vtbl;      // classhdr: vtable access

    float lastFieldPositionX;                 // 50  // src: FNV_XBOX_PDB +0x50 (old: unk50)
    float lastFieldPositionY;                 // 54  // src: FNV_XBOX_PDB +0x54 (old: unk54)
    float lastFieldPositionZ;                 // 58  // src: FNV_XBOX_PDB +0x58 (old: unk58)
    float lastUpdateTime;                     // 5C  // src: FNV_XBOX_PDB +0x5C (old: unk5C)
    float directionX;                         // 60  // src: GAMEBRYO_SRC +0x60 (old: unk60)
    float directionY;                         // 64  // src: GAMEBRYO_SRC +0x64 (old: unk64)
    float directionZ;                         // 68  // src: GAMEBRYO_SRC +0x68 (old: unk68)
    float unitDirectionX;                     // 6C  // src: GAMEBRYO_SRC +0x6C (old: unk6C)
    float unitDirectionY;                     // 70  // src: GAMEBRYO_SRC +0x70 (old: unk70)
    float unitDirectionZ;                     // 74  // src: GAMEBRYO_SRC +0x74 (old: unk74)
    float airFriction;                        // 78  // src: GAMEBRYO_SRC +0x78 (old: unk78)
    float inheritVelocity;                    // 7C  // src: GAMEBRYO_SRC +0x7C (old: unk7C)
    int8_t inheritRotation;                   // 80  std::int8_t  // src: GAMEBRYO_SRC +0x80 (old: unk80)
    int8_t componentOnly;                     // 81  std::int8_t  // src: GAMEBRYO_SRC +0x81 (old: unk81)
    uint8_t enableSpread;                     // 82  std::uint8_t  // src: GAMEBRYO_SRC +0x82 (old: unk82)
    unsigned char _pad_83[0x1];
    float spread;                             // 84  // src: GAMEBRYO_SRC +0x84 (old: unk84)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiPSysAirFieldModifier* CreateClone(__int64 kCloning /* name src: FO4_PDB */ /* src: GUESS (low) */); // sub_140fa49a0
    SKD_METHOD NiPSysAirFieldModifier* Construct_140fa4ef0(const char* name /* src: GUESS (low) */, void* node /* src: GUESS (low) */, float minRange /* src: GUESS (low) */, float maxRange /* src: GUESS (low) */, char flagA /* src: GUESS (low) */, float weight /* src: GUESS (low) */, void* particleSystem /* src: GUESS (low) */, float strength /* src: GUESS (low) */, float falloff /* src: GUESS (low) */, char mode /* src: GUESS (low) */, char flagB /* src: GUESS (low) */, char flagC /* src: GUESS (low) */, float drag /* src: GUESS (low) */); // sub_140fa4ef0
    SKD_METHOD unsigned long long ProcessClone(NiCloningProcess* table /* src: GUESS (low) */);  // sub_140fa5670
    SKD_METHOD NiPSysAirFieldModifier* Construct_140fa5750(); // sub_140fa5750
    SKD_METHOD NiPSysAirFieldModifier* DeletingDtor(char flags /* src: GUESS (medium) */);       // sub_140fa5ed0
    SKD_METHOD long long CopyMembers(NiPSysAirFieldModifier* pkDest /* name src: FO4_PDB */, long long kCloning /* name src: FO4_PDB */);          // sub_140fa4a70
    SKD_METHOD void SetDirection(float* kDirection /* name src: FO4_PDB */); // sub_140fa5f20
    static SKD_METHOD NiPSysAirFieldModifier* CreateObject(); // sub_140fa4e50
    static SKD_METHOD NiPSysAirFieldModifier* Create(); // sub_140fa5e40
};

static_assert(sizeof(NiPSysAirFieldModifier) == 0x88, "NiPSysAirFieldModifier layout");
static_assert(offsetof(NiPSysAirFieldModifier, _refCount) == 0x08, "NiPSysAirFieldModifier layout");
static_assert(offsetof(NiPSysAirFieldModifier, unk0C) == 0x0C, "NiPSysAirFieldModifier layout");
static_assert(offsetof(NiPSysAirFieldModifier, name) == 0x10, "NiPSysAirFieldModifier layout");
static_assert(offsetof(NiPSysAirFieldModifier, order) == 0x18, "NiPSysAirFieldModifier layout");
static_assert(offsetof(NiPSysAirFieldModifier, pad1C) == 0x1C, "NiPSysAirFieldModifier layout");
static_assert(offsetof(NiPSysAirFieldModifier, target) == 0x20, "NiPSysAirFieldModifier layout");
static_assert(offsetof(NiPSysAirFieldModifier, active) == 0x28, "NiPSysAirFieldModifier layout");
static_assert(offsetof(NiPSysAirFieldModifier, pad29) == 0x29, "NiPSysAirFieldModifier layout");
static_assert(offsetof(NiPSysAirFieldModifier, fieldObj) == 0x30, "NiPSysAirFieldModifier layout");
static_assert(offsetof(NiPSysAirFieldModifier, magnitude) == 0x38, "NiPSysAirFieldModifier layout");
static_assert(offsetof(NiPSysAirFieldModifier, attenuation) == 0x3C, "NiPSysAirFieldModifier layout");
static_assert(offsetof(NiPSysAirFieldModifier, useMaxDistance) == 0x40, "NiPSysAirFieldModifier layout");
static_assert(offsetof(NiPSysAirFieldModifier, maxDistance) == 0x44, "NiPSysAirFieldModifier layout");
static_assert(offsetof(NiPSysAirFieldModifier, maxDistanceSqr) == 0x48, "NiPSysAirFieldModifier layout");
static_assert(offsetof(NiPSysAirFieldModifier, lastFieldPositionX) == 0x50, "NiPSysAirFieldModifier layout");
static_assert(offsetof(NiPSysAirFieldModifier, lastFieldPositionY) == 0x54, "NiPSysAirFieldModifier layout");
static_assert(offsetof(NiPSysAirFieldModifier, lastFieldPositionZ) == 0x58, "NiPSysAirFieldModifier layout");
static_assert(offsetof(NiPSysAirFieldModifier, lastUpdateTime) == 0x5C, "NiPSysAirFieldModifier layout");
static_assert(offsetof(NiPSysAirFieldModifier, directionX) == 0x60, "NiPSysAirFieldModifier layout");
static_assert(offsetof(NiPSysAirFieldModifier, directionY) == 0x64, "NiPSysAirFieldModifier layout");
static_assert(offsetof(NiPSysAirFieldModifier, directionZ) == 0x68, "NiPSysAirFieldModifier layout");
static_assert(offsetof(NiPSysAirFieldModifier, unitDirectionX) == 0x6C, "NiPSysAirFieldModifier layout");
static_assert(offsetof(NiPSysAirFieldModifier, unitDirectionY) == 0x70, "NiPSysAirFieldModifier layout");
static_assert(offsetof(NiPSysAirFieldModifier, unitDirectionZ) == 0x74, "NiPSysAirFieldModifier layout");
static_assert(offsetof(NiPSysAirFieldModifier, airFriction) == 0x78, "NiPSysAirFieldModifier layout");
static_assert(offsetof(NiPSysAirFieldModifier, inheritVelocity) == 0x7C, "NiPSysAirFieldModifier layout");
static_assert(offsetof(NiPSysAirFieldModifier, inheritRotation) == 0x80, "NiPSysAirFieldModifier layout");
static_assert(offsetof(NiPSysAirFieldModifier, componentOnly) == 0x81, "NiPSysAirFieldModifier layout");
static_assert(offsetof(NiPSysAirFieldModifier, enableSpread) == 0x82, "NiPSysAirFieldModifier layout");
static_assert(offsetof(NiPSysAirFieldModifier, spread) == 0x84, "NiPSysAirFieldModifier layout");
