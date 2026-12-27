// bhkAttachmentCollisionObject -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkAttachmentCollisionObject.cpp;
// keep it in step with the class file.
// REAL BASES: bhkBlendCollisionObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkBlendCollisionObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkBlendCollisionObject.h"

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
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct bhkWorldM;
struct bhkWorldObject;
struct bhkAttachmentCollisionObject;

struct NiCloningProcess;  // classhdr: method type
struct bhkAttachmentCollisionObject_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkAttachmentCollisionObject* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkAttachmentCollisionObject* self);
    /* 002 */ void* (*GetRTTI)(bhkAttachmentCollisionObject* self);
    /* 003 */ NiNode* (*AsNode)(bhkAttachmentCollisionObject* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkAttachmentCollisionObject* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkAttachmentCollisionObject* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkAttachmentCollisionObject* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkAttachmentCollisionObject* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkAttachmentCollisionObject* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkAttachmentCollisionObject* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkAttachmentCollisionObject* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkAttachmentCollisionObject* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkAttachmentCollisionObject* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkAttachmentCollisionObject* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkAttachmentCollisionObject* self);
    /* 00F */ void* (*AsNiTriShape)(bhkAttachmentCollisionObject* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkAttachmentCollisionObject* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkAttachmentCollisionObject* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkAttachmentCollisionObject* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkAttachmentCollisionObject* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkAttachmentCollisionObject* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkAttachmentCollisionObject* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkAttachmentCollisionObject* self);
    /* 017 */ NiObject* (*CreateClone)(bhkAttachmentCollisionObject* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkAttachmentCollisionObject* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkAttachmentCollisionObject* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkAttachmentCollisionObject* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkAttachmentCollisionObject* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkAttachmentCollisionObject* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkAttachmentCollisionObject* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkAttachmentCollisionObject* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkAttachmentCollisionObject* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkAttachmentCollisionObject* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkAttachmentCollisionObject* self);
    /* 022 */ void* (*GetGroup)(bhkAttachmentCollisionObject* self);
    /* 023 */ void (*SetGroup)(bhkAttachmentCollisionObject* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkAttachmentCollisionObject* self);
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
static_assert(sizeof(bhkAttachmentCollisionObject_vtbl) == 0x188, "bhkAttachmentCollisionObject vtable");

struct bhkAttachmentCollisionObject : public bhkBlendCollisionObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkAttachmentCollisionObject();     // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14107f9d0
    virtual bhkAttachmentCollisionObject* AsBhkAttachmentCollisionObject() override; // slot 014  retail: sub_14107f9e0
    virtual NiObject* CreateClone(void* cloning__p /* src: GUESS (high) */) override; // slot 017  retail: sub_14107f810
    virtual unsigned char QIncludedInSkeleton() override; // slot 030  retail: sub_14107fa00

    // flat union member was: const bhkAttachmentCollisionObject_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* CreateClone(NiCloningProcess* initArg /* src: GUESS (low) */); // sub_14107f810
    SKD_METHOD bhkAttachmentCollisionObject* Construct_14107f900();    // sub_14107f900
    SKD_METHOD bhkAttachmentCollisionObject* Construct_14107f930(NiNode* ctorArg /* src: GUESS (low) (passed through to base ctor only) */); // sub_14107f930
    SKD_METHOD bhkAttachmentCollisionObject* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);  // sub_14107f980
};

static_assert(sizeof(bhkAttachmentCollisionObject) == 0x48, "bhkAttachmentCollisionObject layout");
static_assert(offsetof(bhkAttachmentCollisionObject, _refCount) == 0x08, "bhkAttachmentCollisionObject layout");
static_assert(offsetof(bhkAttachmentCollisionObject, unk0C) == 0x0C, "bhkAttachmentCollisionObject layout");
static_assert(offsetof(bhkAttachmentCollisionObject, sceneObject) == 0x10, "bhkAttachmentCollisionObject layout");
static_assert(offsetof(bhkAttachmentCollisionObject, flags) == 0x18, "bhkAttachmentCollisionObject layout");
static_assert(offsetof(bhkAttachmentCollisionObject, pad1C) == 0x1C, "bhkAttachmentCollisionObject layout");
static_assert(offsetof(bhkAttachmentCollisionObject, body) == 0x20, "bhkAttachmentCollisionObject layout");
static_assert(offsetof(bhkAttachmentCollisionObject, heirGain) == 0x28, "bhkAttachmentCollisionObject layout");
static_assert(offsetof(bhkAttachmentCollisionObject, velGain) == 0x2C, "bhkAttachmentCollisionObject layout");
static_assert(offsetof(bhkAttachmentCollisionObject, prevType) == 0x30, "bhkAttachmentCollisionObject layout");
static_assert(offsetof(bhkAttachmentCollisionObject, storedWorld) == 0x38, "bhkAttachmentCollisionObject layout");
static_assert(offsetof(bhkAttachmentCollisionObject, forceAddCount) == 0x40, "bhkAttachmentCollisionObject layout");
