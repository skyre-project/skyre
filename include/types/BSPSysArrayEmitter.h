// BSPSysArrayEmitter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSPSysArrayEmitter/BSPSysArrayEmitter.cpp, src/game/misc/BSPSysArrayEmitter/BSPSysArrayEmitter_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiPSysVolumeEmitter at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiPSysVolumeEmitter=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiPSysVolumeEmitter.h"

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
struct BSPSysArrayEmitter;

struct Opaque_140fe0960_srcRecord;  // classhdr: method type
struct NiCloningProcess;  // classhdr: method type
struct Struct_140fe0b60;  // classhdr: method type
struct BSPSysArrayEmitter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSPSysArrayEmitter* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSPSysArrayEmitter* self);
    /* 002 */ void* (*GetRTTI)(BSPSysArrayEmitter* self);
    /* 003 */ NiNode* (*AsNode)(BSPSysArrayEmitter* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSPSysArrayEmitter* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSPSysArrayEmitter* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSPSysArrayEmitter* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSPSysArrayEmitter* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSPSysArrayEmitter* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSPSysArrayEmitter* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSPSysArrayEmitter* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSPSysArrayEmitter* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSPSysArrayEmitter* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSPSysArrayEmitter* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSPSysArrayEmitter* self);
    /* 00F */ void* (*AsNiTriShape)(BSPSysArrayEmitter* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSPSysArrayEmitter* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSPSysArrayEmitter* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSPSysArrayEmitter* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSPSysArrayEmitter* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSPSysArrayEmitter* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSPSysArrayEmitter* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSPSysArrayEmitter* self);
    /* 017 */ NiObject* (*CreateClone)(BSPSysArrayEmitter* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSPSysArrayEmitter* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSPSysArrayEmitter* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSPSysArrayEmitter* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSPSysArrayEmitter* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSPSysArrayEmitter* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSPSysArrayEmitter* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSPSysArrayEmitter* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSPSysArrayEmitter* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSPSysArrayEmitter* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSPSysArrayEmitter* self);
    /* 022 */ void* (*GetGroup)(BSPSysArrayEmitter* self);
    /* 023 */ void (*SetGroup)(BSPSysArrayEmitter* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSPSysArrayEmitter* self);
    /* 025 */ bool (*Update)(BSPSysArrayEmitter* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(BSPSysArrayEmitter* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(BSPSysArrayEmitter* self);
    /* 028 */ void (*SetActive)(BSPSysArrayEmitter* self, bool active);
    /* 029 */ void (*SetSystemPointer)(BSPSysArrayEmitter* self, NiParticleSystem* target);
    /* 02A */ void* EmitParticles;  // src: FO4_PDB
    /* 02B */ void* ComputeInitialPositionAndVelocity;  // src: LE_MAP
    /* 02C */ void* SetEmitterObj;  // src: FO4_PDB
    /* 02D */ void* ComputeVolumeInitialPositionAndVelocity;  // src: LE_MAP
};
static_assert(sizeof(BSPSysArrayEmitter_vtbl) == 0x170, "BSPSysArrayEmitter vtable");

struct NiObjectNET;  // classhdr: method type
struct BSPSysArrayEmitter : public NiPSysVolumeEmitter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPSysArrayEmitter();               // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140fe1dd0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_140fe0960
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (low) */) override; // slot 018  sub_140fe1410
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_140fe0d20
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140fe0d30
    virtual void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  retail: sub_140fe0d40
    virtual bool IsEqual(NiObject* other__p /* src: GUESS (medium) */) override; // slot 01C  retail: sub_140fe0d50
    virtual void ProcessClone(long long cloning__p /* src: GUESS (medium) */) override; // slot 01D  retail: sub_140fe0f10
    virtual void PostLinkObject(NiStream* stream) override; // slot 01E  retail: sub_140fe1410
    virtual void SetEmitterObj() override;              // slot 02C  retail: sub_140fe0f00
    virtual void ComputeVolumeInitialPositionAndVelocity() override; // slot 02D  retail: sub_140fe13f0

    // flat union member was: const BSPSysArrayEmitter_vtbl* vtbl;          // classhdr: vtable access

    uint32_t type;                            // 78  std::uint32_t  // src: FO4_PDB +0x78 (old: unk78)
    unsigned char _pad_7C[0x4];
    void* avObjects;                          // 80  // src: GUESS (confidence: high) +0x80 (old: unk80)
    void* avObjectData;                       // 88  // src: GUESS (confidence: high) (Element storage of the avObjects array, read per entry when cloning and freed on delete)
    uint16_t avObjectCapacity;                // 90  std::uint16_t  // src: GUESS (confidence: high) (array is resized when the new index reaches this value)
    uint16_t avObjectCount;                   // 92  std::uint16_t  // src: GUESS (confidence: high) (Number of avObjects entries: loop bound in clone and copy, next index in Add)
    uint16_t avObjectUsedCount;               // 94  std::uint16_t  // src: SHAPE (gap member: 3 accesses in 1 functions, width from our code; no class evidence)  // src: GUESS (confidence: medium) (raised or lowered as a slot changes between empty and non-empty)
    uint16_t avObjectGrowBy;                  // 96  std::uint16_t  // src: GUESS (confidence: high) (added to the index to get the new array size on resize)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* CreateClone(Opaque_140fe0960_srcRecord* srcRecord /* src: GUESS (low) */);    // sub_140fe0960
    SKD_METHOD void ProcessClone(NiCloningProcess* arCloneData /* name src: FO4_PDB */);    // sub_140fe0f10
    SKD_METHOD BSPSysArrayEmitter* DeletingDtor(char a2);       // sub_140fe1be0
    SKD_METHOD void CopyMembers(Struct_140fe0b60* dst__p, __int64 ctx /* src: GUESS (low) */); // sub_140fe0b60
    SKD_METHOD __int64 Add(volatile long* apObject /* name src: FO4_PDB */);              // sub_140fe1270
    SKD_METHOD void* SetupArray();                      // sub_140fe11c0
    SKD_METHOD __int64 Construct_140fe1390();           // sub_140fe1390
    static SKD_METHOD void* Create();                   // sub_140fe0d60
    SKD_METHOD void CollectHeldSceneChildren(NiObjectNET* child /* src: GUESS (medium) */); // sub_140fe1440
};

static_assert(sizeof(BSPSysArrayEmitter) == 0x98, "BSPSysArrayEmitter layout");
static_assert(offsetof(BSPSysArrayEmitter, _refCount) == 0x08, "BSPSysArrayEmitter layout");
static_assert(offsetof(BSPSysArrayEmitter, unk0C) == 0x0C, "BSPSysArrayEmitter layout");
static_assert(offsetof(BSPSysArrayEmitter, name) == 0x10, "BSPSysArrayEmitter layout");
static_assert(offsetof(BSPSysArrayEmitter, order) == 0x18, "BSPSysArrayEmitter layout");
static_assert(offsetof(BSPSysArrayEmitter, pad1C) == 0x1C, "BSPSysArrayEmitter layout");
static_assert(offsetof(BSPSysArrayEmitter, target) == 0x20, "BSPSysArrayEmitter layout");
static_assert(offsetof(BSPSysArrayEmitter, active) == 0x28, "BSPSysArrayEmitter layout");
static_assert(offsetof(BSPSysArrayEmitter, pad29) == 0x29, "BSPSysArrayEmitter layout");
static_assert(offsetof(BSPSysArrayEmitter, emissionRemainder) == 0x30, "BSPSysArrayEmitter layout");
static_assert(offsetof(BSPSysArrayEmitter, speed) == 0x34, "BSPSysArrayEmitter layout");
static_assert(offsetof(BSPSysArrayEmitter, speedVar) == 0x38, "BSPSysArrayEmitter layout");
static_assert(offsetof(BSPSysArrayEmitter, declination) == 0x3C, "BSPSysArrayEmitter layout");
static_assert(offsetof(BSPSysArrayEmitter, declinationVar) == 0x40, "BSPSysArrayEmitter layout");
static_assert(offsetof(BSPSysArrayEmitter, planarAngle) == 0x44, "BSPSysArrayEmitter layout");
static_assert(offsetof(BSPSysArrayEmitter, planarAngleVar) == 0x48, "BSPSysArrayEmitter layout");
static_assert(offsetof(BSPSysArrayEmitter, initialColorR) == 0x4C, "BSPSysArrayEmitter layout");
static_assert(offsetof(BSPSysArrayEmitter, initialColorG) == 0x50, "BSPSysArrayEmitter layout");
static_assert(offsetof(BSPSysArrayEmitter, initialColorB) == 0x54, "BSPSysArrayEmitter layout");
static_assert(offsetof(BSPSysArrayEmitter, initialColorA) == 0x58, "BSPSysArrayEmitter layout");
static_assert(offsetof(BSPSysArrayEmitter, initialRadius) == 0x5C, "BSPSysArrayEmitter layout");
static_assert(offsetof(BSPSysArrayEmitter, radiusVar) == 0x60, "BSPSysArrayEmitter layout");
static_assert(offsetof(BSPSysArrayEmitter, lifeSpan) == 0x64, "BSPSysArrayEmitter layout");
static_assert(offsetof(BSPSysArrayEmitter, lifeSpanVar) == 0x68, "BSPSysArrayEmitter layout");
static_assert(offsetof(BSPSysArrayEmitter, scale) == 0x6C, "BSPSysArrayEmitter layout");
static_assert(offsetof(BSPSysArrayEmitter, emitterObj) == 0x70, "BSPSysArrayEmitter layout");
static_assert(offsetof(BSPSysArrayEmitter, type) == 0x78, "BSPSysArrayEmitter layout");
static_assert(offsetof(BSPSysArrayEmitter, avObjects) == 0x80, "BSPSysArrayEmitter layout");
static_assert(offsetof(BSPSysArrayEmitter, avObjectData) == 0x88, "BSPSysArrayEmitter layout");
static_assert(offsetof(BSPSysArrayEmitter, avObjectCapacity) == 0x90, "BSPSysArrayEmitter layout");
static_assert(offsetof(BSPSysArrayEmitter, avObjectCount) == 0x92, "BSPSysArrayEmitter layout");
static_assert(offsetof(BSPSysArrayEmitter, avObjectUsedCount) == 0x94, "BSPSysArrayEmitter layout");
static_assert(offsetof(BSPSysArrayEmitter, avObjectGrowBy) == 0x96, "BSPSysArrayEmitter layout");
