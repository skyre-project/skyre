// bhkPoseArray -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkPoseArray/bhkPoseArray.cpp, src/shared/havok/bhkPoseArray/bhkPoseArray_p2.cpp;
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
struct bhkPoseArray;

struct Struct_140bf2450;  // classhdr: method type
struct hkaSkeleton;  // classhdr: method type
struct bhkPoseArray_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkPoseArray* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkPoseArray* self);
    /* 002 */ void* (*GetRTTI)(bhkPoseArray* self);
    /* 003 */ NiNode* (*AsNode)(bhkPoseArray* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkPoseArray* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkPoseArray* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkPoseArray* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkPoseArray* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkPoseArray* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkPoseArray* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkPoseArray* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkPoseArray* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkPoseArray* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkPoseArray* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkPoseArray* self);
    /* 00F */ void* (*AsNiTriShape)(bhkPoseArray* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkPoseArray* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkPoseArray* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkPoseArray* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkPoseArray* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkPoseArray* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkPoseArray* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkPoseArray* self);
    /* 017 */ NiObject* (*CreateClone)(bhkPoseArray* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkPoseArray* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkPoseArray* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkPoseArray* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkPoseArray* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkPoseArray* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkPoseArray* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkPoseArray* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkPoseArray* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkPoseArray* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkPoseArray* self);
    /* 022 */ void* (*GetGroup)(bhkPoseArray* self);
    /* 023 */ void (*SetGroup)(bhkPoseArray* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkPoseArray* self);
};
static_assert(sizeof(bhkPoseArray_vtbl) == 0x128, "bhkPoseArray vtable");

struct bhkPoseArray : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkPoseArray();                     // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1410c3550
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_1410c2700
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_1410c2a60
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_1410c2a70
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_1410c2af0

    // flat union member was: const bhkPoseArray_vtbl* vtbl;                // classhdr: vtable access

    uint32_t numBones;                        // 10  std::uint32_t  // src: FNV_XBOX_PDB
    unsigned char _pad_14[0x4];
    void* boneNameA;                          // 18  NiFixedString*  // src: FNV_XBOX_PDB
    uint32_t numPose;                         // 20  std::uint32_t  // src: FNV_XBOX_PDB
    unsigned char _pad_24[0x4];
    void* poseA;                              // 28  // src: FNV_XBOX_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Load(NiStream* loadStream /* src: GUESS (medium) */);                 // sub_1410c2700
    SKD_METHOD unsigned int RegisterStreamables_1410c2a70(NiStream* stream /* src: GUESS (high) */); // sub_1410c2a70
    SKD_METHOD long long SaveBinary_1410c2af0(NiStream* stream /* src: GUESS (high) */); // sub_1410c2af0
    SKD_METHOD bhkPoseArray* Construct();               // sub_1410c2ef0
    SKD_METHOD void Destruct();                         // sub_1410c2fa0
    SKD_METHOD bool BoneMatch(Struct_140bf2450* nameList /* src: GUESS (low) (only the a2 shape is known: count at +0x30, entries at +0x28) */);         // sub_1410c3100
    SKD_METHOD void CreatePoseForRagdoll(char* dst /* src: GUESS (low) */, hkaSkeleton* skeleton /* src: GUESS (low) */, unsigned poseIndex /* src: GUESS (medium) */);         // sub_1410c3200
    static __declspec(noinline) bhkPoseArray* Create();           // sub_1410c2c30
    static __declspec(noinline) bhkPoseArray* Create_1410c3310(); // sub_1410c3310
    SKD_METHOD void* Destruct_1410c33d0(unsigned int flags); // sub_1410c33d0
};

static_assert(sizeof(bhkPoseArray) == 0x30, "bhkPoseArray layout");
static_assert(offsetof(bhkPoseArray, _refCount) == 0x08, "bhkPoseArray layout");
static_assert(offsetof(bhkPoseArray, unk0C) == 0x0C, "bhkPoseArray layout");
static_assert(offsetof(bhkPoseArray, numBones) == 0x10, "bhkPoseArray layout");
static_assert(offsetof(bhkPoseArray, boneNameA) == 0x18, "bhkPoseArray layout");
static_assert(offsetof(bhkPoseArray, numPose) == 0x20, "bhkPoseArray layout");
static_assert(offsetof(bhkPoseArray, poseA) == 0x28, "bhkPoseArray layout");
