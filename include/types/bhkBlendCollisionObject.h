// bhkBlendCollisionObject -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkBlendCollisionObject/bhkBlendCollisionObject.cpp, src/shared/havok/bhkBlendCollisionObject/bhkBlendCollisionObject_p2.cpp, src/shared/havok/bhkBlendCollisionObject/bhkBlendCollisionObject_p3.cpp, src/shared/havok/bhkBlendCollisionObject/bhkBlendCollisionObject_p4.cpp;
// keep it in step with the class file.
// REAL BASES: bhkCollisionObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkCollisionObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkCollisionObject.h"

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
struct NiParticles;
struct NiStream;
struct NiSwitchNode;
struct NiTriBasedGeom;
struct NiTriStrips;
struct bhkAttachmentCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct bhkWorldM;
struct bhkWorldObject;
struct bhkBlendCollisionObject;

struct NiCloningProcess;  // classhdr: method type
struct BSStream;  // classhdr: method type
struct bhkBlendCollisionObject_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkBlendCollisionObject* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkBlendCollisionObject* self);
    /* 002 */ void* (*GetRTTI)(bhkBlendCollisionObject* self);
    /* 003 */ NiNode* (*AsNode)(bhkBlendCollisionObject* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkBlendCollisionObject* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkBlendCollisionObject* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkBlendCollisionObject* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkBlendCollisionObject* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkBlendCollisionObject* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkBlendCollisionObject* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkBlendCollisionObject* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkBlendCollisionObject* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkBlendCollisionObject* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkBlendCollisionObject* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkBlendCollisionObject* self);
    /* 00F */ void* (*AsNiTriShape)(bhkBlendCollisionObject* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkBlendCollisionObject* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkBlendCollisionObject* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkBlendCollisionObject* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkBlendCollisionObject* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkBlendCollisionObject* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkBlendCollisionObject* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkBlendCollisionObject* self);
    /* 017 */ NiObject* (*CreateClone)(bhkBlendCollisionObject* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkBlendCollisionObject* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkBlendCollisionObject* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkBlendCollisionObject* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkBlendCollisionObject* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkBlendCollisionObject* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkBlendCollisionObject* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkBlendCollisionObject* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkBlendCollisionObject* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkBlendCollisionObject* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkBlendCollisionObject* self);
    /* 022 */ void* (*GetGroup)(bhkBlendCollisionObject* self);
    /* 023 */ void (*SetGroup)(bhkBlendCollisionObject* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkBlendCollisionObject* self);
    /* 025 */ void* SetSceneGraphObject;  // src: FO4_PDB
    /* 026 */ void* UpdateWorldData;  // src: LE_MAP
    /* 027 */ void* RecreateWorldData;  // src: LE_MAP
    /* 028 */ void* Initialize;  // src: LE_MAP
    /* 029 */ void* Convert;  // src: FO4_PDB
    /* 02A */ void* GetVelocity;  // src: LE_MAP
    /* 02B */ void* hktoNiTransform;  // src: LE_MAP
    /* 02C */ void* NitohkTransform;  // src: LE_MAP
    /* 02D */ void* ClearVelocities;  // src: LE_MAP
    /* 02E */ void* SetMotionType;  // src: LE_MAP
    /* 02F */ void* QKeyframe;  // src: LE_MAP
    /* 030 */ void* QIncludedInSkeleton;  // src: LE_MAP
};
static_assert(sizeof(bhkBlendCollisionObject_vtbl) == 0x188, "bhkBlendCollisionObject vtable");

struct bhkBlendCollisionObject : public bhkCollisionObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkBlendCollisionObject();          // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14108d980
    virtual bhkBlendCollisionObject* AsBhkBlendCollisionObject() override; // slot 013  retail: sub_14107f9f0
    virtual NiObject* CreateClone(void* cloning__p /* src: GUESS (high) */) override; // slot 017  retail: sub_14108c8e0
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_14108ca40
    virtual void LinkObject(NiStream* stream /* src: GUESS (medium) */) override; // slot 019  retail: sub_14108cad0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_14108cb30
    virtual void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  retail: sub_14108cb40
    virtual bool IsEqual(NiObject* object) override;    // slot 01C  retail: sub_14108cbd0
    virtual void UpdateWorldData(long long arg2 /* src: GUESS (low) */) override; // slot 026  retail: sub_14108d310
    virtual void hktoNiTransform() override;            // slot 02B  retail: sub_14108cdd0
    virtual char SetMotionType(int state /* src: GUESS (medium) */, NiObject* object /* src: GUESS (medium) */, bool update /* src: GUESS (medium) */) override; // slot 02E  retail: sub_14108d430

    // flat union member was: const bhkBlendCollisionObject_vtbl* vtbl;     // classhdr: vtable access

    float heirGain;                           // 28  // src: FNV_XBOX_PDB +0x28 (old: unk28)
    float velGain;                            // 2C  // src: FNV_XBOX_PDB +0x2C (old: unk2C)
    int32_t prevType;                         // 30  std::int32_t  // src: FNV_XBOX_PDB +0x30 (old: unk30)
    unsigned char _pad_34[0x4];
    bhkWorldM* storedWorld;                   // 38  (run time: bhkWorldM)  // src: FNV_XBOX_PDB +0x38 (old: unk38)
    int32_t forceAddCount;                    // 40  std::int32_t  // src: FNV_XBOX_PDB +0x40 (old: unk40)
    unsigned char _pad_44[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int InitWithBody(unsigned int flags /* src: GUESS (low) */, void* ctxA /* src: GUESS (low) */, NiNode* ctxB /* src: GUESS (low) */, char* source /* src: GUESS (medium) */, bool updateFlag /* src: GUESS (low) */); // sub_1410809a0
    SKD_METHOD void* CreateClone(NiCloningProcess* cloning /* src: GUESS (low) */); // sub_14108c8e0
    SKD_METHOD void LoadBinary_14108ca40(NiStream* stream /* src: GUESS (high) */); // sub_14108ca40
    SKD_METHOD void LinkObject(BSStream* initArg /* src: GUESS (low) */); // sub_14108cad0
    SKD_METHOD void Save(NiStream* ctx /* src: GUESS (low) */); // sub_14108cb40
    SKD_METHOD char IsEqual(bhkBlendCollisionObject* other /* src: GUESS (medium) */);           // sub_14108cbd0
    SKD_METHOD bhkBlendCollisionObject* Construct_14108cd60(NiNode* ctorArg /* src: GUESS (low) */); // sub_14108cd60
    SKD_METHOD void Update();                           // sub_14108cdd0
    SKD_METHOD void UpdateWorldData(char* src /* src: GUESS (low) */);  // sub_14108d310
    SKD_METHOD char SetMotionType(int state /* src: GUESS (low) */, char* head /* src: GUESS (low) */, char refresh /* src: GUESS (low) */); // sub_14108d430
    SKD_METHOD bhkBlendCollisionObject* DeletingDtor(unsigned int shouldFree /* src: GUESS (medium) */);       // sub_14108d930
    SKD_METHOD bhkBlendCollisionObject* Construct_14108cd10(); // sub_14108cd10
    SKD_METHOD bhkWorldM* CopyFrom(bhkBlendCollisionObject* dst /* src: GUESS (medium) */, NiCloningProcess* context /* src: GUESS (low) */); // sub_14108ca00
    SKD_METHOD void AddRef();                           // sub_14108d720
    SKD_METHOD void IncrementActiveRigidBodyCount(void* dst /* src: GUESS (low) */); // sub_14104dac0
    SKD_METHOD void ForceUpdateWorldData();             // sub_14108d570
    static __declspec(noinline) bhkBlendCollisionObject* Create(); // sub_14108cc30
    static __declspec(noinline) bhkBlendCollisionObject* Create_14108d860(); // sub_14108d860
    SKD_METHOD void UpdateAddedToWorld();               // sub_14108d610
    SKD_METHOD void SynchronizeMotionType();            // sub_14108d780
};

static_assert(sizeof(bhkBlendCollisionObject) == 0x48, "bhkBlendCollisionObject layout");
static_assert(offsetof(bhkBlendCollisionObject, _refCount) == 0x08, "bhkBlendCollisionObject layout");
static_assert(offsetof(bhkBlendCollisionObject, unk0C) == 0x0C, "bhkBlendCollisionObject layout");
static_assert(offsetof(bhkBlendCollisionObject, sceneObject) == 0x10, "bhkBlendCollisionObject layout");
static_assert(offsetof(bhkBlendCollisionObject, flags) == 0x18, "bhkBlendCollisionObject layout");
static_assert(offsetof(bhkBlendCollisionObject, pad1C) == 0x1C, "bhkBlendCollisionObject layout");
static_assert(offsetof(bhkBlendCollisionObject, body) == 0x20, "bhkBlendCollisionObject layout");
static_assert(offsetof(bhkBlendCollisionObject, heirGain) == 0x28, "bhkBlendCollisionObject layout");
static_assert(offsetof(bhkBlendCollisionObject, velGain) == 0x2C, "bhkBlendCollisionObject layout");
static_assert(offsetof(bhkBlendCollisionObject, prevType) == 0x30, "bhkBlendCollisionObject layout");
static_assert(offsetof(bhkBlendCollisionObject, storedWorld) == 0x38, "bhkBlendCollisionObject layout");
static_assert(offsetof(bhkBlendCollisionObject, forceAddCount) == 0x40, "bhkBlendCollisionObject layout");
