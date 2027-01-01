// bhkSPCollisionObject -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkSPCollisionObject.cpp;
// keep it in step with the class file.
// REAL BASES: bhkPCollisionObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkPCollisionObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkPCollisionObject.h"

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
struct bhkSPCollisionObject;

struct bhkSPCollisionObject_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkSPCollisionObject* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkSPCollisionObject* self);
    /* 002 */ void* (*GetRTTI)(bhkSPCollisionObject* self);
    /* 003 */ NiNode* (*AsNode)(bhkSPCollisionObject* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkSPCollisionObject* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkSPCollisionObject* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkSPCollisionObject* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkSPCollisionObject* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkSPCollisionObject* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkSPCollisionObject* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkSPCollisionObject* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkSPCollisionObject* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkSPCollisionObject* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkSPCollisionObject* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkSPCollisionObject* self);
    /* 00F */ void* (*AsNiTriShape)(bhkSPCollisionObject* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkSPCollisionObject* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkSPCollisionObject* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkSPCollisionObject* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkSPCollisionObject* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkSPCollisionObject* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkSPCollisionObject* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkSPCollisionObject* self);
    /* 017 */ NiObject* (*CreateClone)(bhkSPCollisionObject* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkSPCollisionObject* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkSPCollisionObject* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkSPCollisionObject* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkSPCollisionObject* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkSPCollisionObject* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkSPCollisionObject* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkSPCollisionObject* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkSPCollisionObject* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkSPCollisionObject* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkSPCollisionObject* self);
    /* 022 */ void* (*GetGroup)(bhkSPCollisionObject* self);
    /* 023 */ void (*SetGroup)(bhkSPCollisionObject* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkSPCollisionObject* self);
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
static_assert(sizeof(bhkSPCollisionObject_vtbl) == 0x188, "bhkSPCollisionObject vtable");

struct bhkSPCollisionObject : public bhkPCollisionObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkSPCollisionObject();             // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1407dfd70
    virtual SKD_METHOD bhkSPCollisionObject* CreateClone(void* cloning__p /* src: GUESS (medium) */) override; // slot 017  sub_14109ec50
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_14109ed30
    virtual void LinkObject(NiStream* stream /* src: GUESS (medium) */) override; // slot 019  retail: sub_14109ed40
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_14109ed50
    virtual void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  retail: sub_14109ed60
    virtual SKD_METHOD void hktoNiTransform() override; // slot 02B  sub_14109ee20
    virtual SKD_METHOD void NitohkTransform() override; // slot 02C  sub_14109ee70

    // flat union member was: const bhkSPCollisionObject_vtbl* vtbl;        // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkSPCollisionObject* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1407dfcf0
    static __declspec(noinline) bhkNiCollisionObject* Create();   // sub_14109ed70
    static __declspec(noinline) bhkNiCollisionObject* Create_14109efc0(); // sub_14109efc0
};

static_assert(sizeof(bhkSPCollisionObject) == 0x28, "bhkSPCollisionObject layout");
static_assert(offsetof(bhkSPCollisionObject, _refCount) == 0x08, "bhkSPCollisionObject layout");
static_assert(offsetof(bhkSPCollisionObject, unk0C) == 0x0C, "bhkSPCollisionObject layout");
static_assert(offsetof(bhkSPCollisionObject, sceneObject) == 0x10, "bhkSPCollisionObject layout");
static_assert(offsetof(bhkSPCollisionObject, flags) == 0x18, "bhkSPCollisionObject layout");
static_assert(offsetof(bhkSPCollisionObject, pad1C) == 0x1C, "bhkSPCollisionObject layout");
static_assert(offsetof(bhkSPCollisionObject, body) == 0x20, "bhkSPCollisionObject layout");
