// bhkPCollisionObject -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkPCollisionObject.cpp;
// keep it in step with the class file.
// REAL BASES: bhkNiCollisionObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkNiCollisionObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkNiCollisionObject.h"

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
struct bhkPCollisionObject;

struct bhkPCollisionObject_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkPCollisionObject* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkPCollisionObject* self);
    /* 002 */ void* (*GetRTTI)(bhkPCollisionObject* self);
    /* 003 */ NiNode* (*AsNode)(bhkPCollisionObject* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkPCollisionObject* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkPCollisionObject* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkPCollisionObject* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkPCollisionObject* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkPCollisionObject* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkPCollisionObject* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkPCollisionObject* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkPCollisionObject* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkPCollisionObject* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkPCollisionObject* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkPCollisionObject* self);
    /* 00F */ void* (*AsNiTriShape)(bhkPCollisionObject* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkPCollisionObject* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkPCollisionObject* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkPCollisionObject* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkPCollisionObject* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkPCollisionObject* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkPCollisionObject* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkPCollisionObject* self);
    /* 017 */ NiObject* (*CreateClone)(bhkPCollisionObject* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkPCollisionObject* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkPCollisionObject* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkPCollisionObject* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkPCollisionObject* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkPCollisionObject* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkPCollisionObject* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkPCollisionObject* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkPCollisionObject* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkPCollisionObject* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkPCollisionObject* self);
    /* 022 */ void* (*GetGroup)(bhkPCollisionObject* self);
    /* 023 */ void (*SetGroup)(bhkPCollisionObject* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkPCollisionObject* self);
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
static_assert(sizeof(bhkPCollisionObject_vtbl) == 0x188, "bhkPCollisionObject vtable");

struct NiCloningProcess;  // classhdr: method type
struct bhkPCollisionObject : public bhkNiCollisionObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkPCollisionObject();              // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1402fa100
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_141085180
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_141085260
    virtual void LinkObject(NiStream* stream /* src: GUESS (medium) */) override; // slot 019  retail: sub_141085270
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_141085280
    virtual void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  retail: sub_141085290
    virtual SKD_METHOD void hktoNiTransform() override; // slot 02B  sub_141085350
    virtual SKD_METHOD void NitohkTransform() override; // slot 02C  sub_141085430
    virtual void ClearVelocities() override;            // slot 02D  retail: sub_1410855b0
    virtual char SetMotionType(int state, NiObject* object, bool update) override; // slot 02E  retail: sub_1410855c0
    virtual bool QKeyframe() override;                  // slot 02F  retail: sub_1410855a0

    // flat union member was: const bhkPCollisionObject_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkPCollisionObject* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1402f93c0
    SKD_METHOD void* CreateClone_141085180(NiCloningProcess* cloningProcess); // sub_141085180
    static __declspec(noinline) void* Create();                   // sub_1410852a0
    static __declspec(noinline) bhkNiCollisionObject* Create_1410855d0(); // sub_1410855d0
};

static_assert(sizeof(bhkPCollisionObject) == 0x28, "bhkPCollisionObject layout");
static_assert(offsetof(bhkPCollisionObject, _refCount) == 0x08, "bhkPCollisionObject layout");
static_assert(offsetof(bhkPCollisionObject, unk0C) == 0x0C, "bhkPCollisionObject layout");
static_assert(offsetof(bhkPCollisionObject, sceneObject) == 0x10, "bhkPCollisionObject layout");
static_assert(offsetof(bhkPCollisionObject, flags) == 0x18, "bhkPCollisionObject layout");
static_assert(offsetof(bhkPCollisionObject, pad1C) == 0x1C, "bhkPCollisionObject layout");
static_assert(offsetof(bhkPCollisionObject, body) == 0x20, "bhkPCollisionObject layout");
