// bhkCartTether -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkCartTether.cpp;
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
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct bhkWorldObject;
struct bhkCartTether;

struct NiCloningProcess;  // classhdr: method type
struct bhkCartTether_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkCartTether* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkCartTether* self);
    /* 002 */ void* (*GetRTTI)(bhkCartTether* self);
    /* 003 */ NiNode* (*AsNode)(bhkCartTether* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkCartTether* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkCartTether* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkCartTether* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkCartTether* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkCartTether* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkCartTether* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkCartTether* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkCartTether* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkCartTether* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkCartTether* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkCartTether* self);
    /* 00F */ void* (*AsNiTriShape)(bhkCartTether* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkCartTether* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkCartTether* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkCartTether* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkCartTether* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkCartTether* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkCartTether* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkCartTether* self);
    /* 017 */ NiObject* (*CreateClone)(bhkCartTether* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkCartTether* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkCartTether* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkCartTether* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkCartTether* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkCartTether* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkCartTether* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkCartTether* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkCartTether* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkCartTether* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkCartTether* self);
    /* 022 */ void* (*GetGroup)(bhkCartTether* self);
    /* 023 */ void (*SetGroup)(bhkCartTether* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkCartTether* self);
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
static_assert(sizeof(bhkCartTether_vtbl) == 0x188, "bhkCartTether vtable");

struct TESObjectREFR;  // classhdr: method type
struct bhkCartTether : public bhkCollisionObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkCartTether();                    // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1403f9bf0
    virtual NiObject* CreateClone(void* cloning__p /* src: GUESS (high) */) override; // slot 017  retail: sub_1403f7bf0
    virtual void UpdateWorldData(long long arg2 /* src: GUESS (low) */) override; // slot 026  retail: sub_1403f7f80

    // flat union member was: const bhkCartTether_vtbl* vtbl;               // classhdr: vtable access

    void* node;                               // 28  // src: GUESS (confidence: medium) +0x28 (old: unk28)
    float poleZOffset;                        // 30  // src: EXE +0x30 (old: unk30)
    unsigned char _pad_34[0x4];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) bhkCartTether* CreateClone(NiCloningProcess* table /* src: GUESS (medium) */); // sub_1403f7bf0
    SKD_METHOD bhkCartTether* Construct(void* initArg1 /* src: GUESS (low) */, void* initArg2 /* src: GUESS (low) */);           // sub_1403f7e60
    SKD_METHOD void* Destruct();                        // sub_1403f7ee0
    SKD_METHOD void Update(long long ctx /* src: GUESS (low) */); // sub_1403f7f80
    SKD_METHOD bhkCartTether* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1403f9290
    static SKD_METHOD void Create(TESObjectREFR* cartRef /* src: GUESS (high) */, TESObjectREFR* horseRef /* src: GUESS (high) */); // sub_1403f83c0
};

static_assert(sizeof(bhkCartTether) == 0x38, "bhkCartTether layout");
static_assert(offsetof(bhkCartTether, _refCount) == 0x08, "bhkCartTether layout");
static_assert(offsetof(bhkCartTether, unk0C) == 0x0C, "bhkCartTether layout");
static_assert(offsetof(bhkCartTether, sceneObject) == 0x10, "bhkCartTether layout");
static_assert(offsetof(bhkCartTether, flags) == 0x18, "bhkCartTether layout");
static_assert(offsetof(bhkCartTether, pad1C) == 0x1C, "bhkCartTether layout");
static_assert(offsetof(bhkCartTether, body) == 0x20, "bhkCartTether layout");
static_assert(offsetof(bhkCartTether, node) == 0x28, "bhkCartTether layout");
static_assert(offsetof(bhkCartTether, poleZOffset) == 0x30, "bhkCartTether layout");
