// NiCollisionObject -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiCollisionObject/NiCollisionObject.cpp, src/netimmerse/NiMain/NiCollisionObject/NiCollisionObject_p2.cpp;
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
struct NiCollisionObject;

struct CollisionUpdateRequest;  // classhdr: method type
struct NiCollisionObject_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiCollisionObject* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiCollisionObject* self);
    /* 002 */ void* (*GetRTTI)(NiCollisionObject* self);
    /* 003 */ NiNode* (*AsNode)(NiCollisionObject* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiCollisionObject* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiCollisionObject* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiCollisionObject* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiCollisionObject* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiCollisionObject* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiCollisionObject* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiCollisionObject* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiCollisionObject* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiCollisionObject* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiCollisionObject* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiCollisionObject* self);
    /* 00F */ void* (*AsNiTriShape)(NiCollisionObject* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiCollisionObject* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiCollisionObject* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiCollisionObject* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiCollisionObject* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiCollisionObject* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiCollisionObject* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiCollisionObject* self);
    /* 017 */ NiObject* (*CreateClone)(NiCollisionObject* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiCollisionObject* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiCollisionObject* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiCollisionObject* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiCollisionObject* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiCollisionObject* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiCollisionObject* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiCollisionObject* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiCollisionObject* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiCollisionObject* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiCollisionObject* self);
    /* 022 */ void* (*GetGroup)(NiCollisionObject* self);
    /* 023 */ void (*SetGroup)(NiCollisionObject* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiCollisionObject* self);
    /* 025 */ void* SetSceneGraphObject;  // src: FO4_PDB
    /* 026 */ void* UpdateWorldData;  // src: LE_MAP
    /* 027 */ void* RecreateWorldData;  // src: LE_MAP
    /* 028 */ void* Initialize;  // src: LE_MAP
    /* 029 */ void* Convert;  // src: FO4_PDB
};
static_assert(sizeof(NiCollisionObject_vtbl) == 0x150, "NiCollisionObject vtable");

struct NiCollisionObject : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiCollisionObject();                // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14156b020
    virtual SKD_METHOD void LoadBinary(NiStream* stream) override; // slot 018  sub_14156ad70
    virtual SKD_METHOD void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  sub_14156ada0
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream) override; // slot 01A  sub_14156ade0
    virtual SKD_METHOD void SaveBinary(NiStream* stream) override; // slot 01B  sub_14156ae30
    virtual SKD_METHOD bool IsEqual(NiObject* object) override; // slot 01C  sub_14156ae70
    virtual SKD_METHOD __int64 SetSceneGraphObject(NiAVObject* avObject /* src: GUESS (medium) */); // slot 025  sub_14156af80
    virtual void UpdateWorldData(long long arg2);       // slot 026  signature: slot_sigs.csv (sigunify)
    virtual void RecreateWorldData();                   // slot 027  signature unknown
    virtual void Initialize();                          // slot 028  signature unknown
    virtual void Convert();                             // slot 029  signature unknown

    // flat union member was: const NiCollisionObject_vtbl* vtbl;           // classhdr: vtable access

    NiAVObject* sceneObject;                  // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void ProcessUpdateRequest(char* request /* src: GUESS (medium) */); // sub_14104d800
    SKD_METHOD NiCollisionObject* Construct_14156aec0(NiNode* pkSceneObject /* name src: FO4_PDB */); // sub_14156aec0
    SKD_METHOD NiCollisionObject* Construct_14156aff0(); // sub_14156aff0
    SKD_METHOD long long DetachSceneObject();           // sub_14104da10
    SKD_METHOD void Destruct_14156af60();               // sub_14156af60
    SKD_METHOD long long CopyMembers(void* b, void* c); // sub_14156ad60
};

static_assert(sizeof(NiCollisionObject) == 0x18, "NiCollisionObject layout");
static_assert(offsetof(NiCollisionObject, _refCount) == 0x08, "NiCollisionObject layout");
static_assert(offsetof(NiCollisionObject, unk0C) == 0x0C, "NiCollisionObject layout");
static_assert(offsetof(NiCollisionObject, sceneObject) == 0x10, "NiCollisionObject layout");
