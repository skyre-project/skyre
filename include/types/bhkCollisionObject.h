// bhkCollisionObject -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkCollisionObject/bhkCollisionObject.cpp, src/shared/havok/bhkCollisionObject/bhkCollisionObject_p2.cpp, src/shared/havok/bhkCollisionObject/bhkCollisionObject_p3.cpp;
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
struct bhkCollisionObject;

struct bhkCollisionObject_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkCollisionObject* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkCollisionObject* self);
    /* 002 */ void* (*GetRTTI)(bhkCollisionObject* self);
    /* 003 */ NiNode* (*AsNode)(bhkCollisionObject* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkCollisionObject* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkCollisionObject* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkCollisionObject* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkCollisionObject* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkCollisionObject* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkCollisionObject* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkCollisionObject* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkCollisionObject* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkCollisionObject* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkCollisionObject* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkCollisionObject* self);
    /* 00F */ void* (*AsNiTriShape)(bhkCollisionObject* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkCollisionObject* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkCollisionObject* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkCollisionObject* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkCollisionObject* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkCollisionObject* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkCollisionObject* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkCollisionObject* self);
    /* 017 */ NiObject* (*CreateClone)(bhkCollisionObject* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkCollisionObject* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkCollisionObject* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkCollisionObject* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkCollisionObject* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkCollisionObject* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkCollisionObject* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkCollisionObject* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkCollisionObject* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkCollisionObject* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkCollisionObject* self);
    /* 022 */ void* (*GetGroup)(bhkCollisionObject* self);
    /* 023 */ void (*SetGroup)(bhkCollisionObject* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkCollisionObject* self);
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
static_assert(sizeof(bhkCollisionObject_vtbl) == 0x188, "bhkCollisionObject vtable");

struct bhkCollisionObject : public bhkNiCollisionObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkCollisionObject();               // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1402fa0d0
    virtual SKD_METHOD NiObject* CreateClone(void* cloning__p /* src: GUESS (high) */) override; // slot 017  sub_14105cc80
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_14105cd60
    virtual void LinkObject(NiStream* stream /* src: GUESS (medium) */) override; // slot 019  retail: sub_14105cd70
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_14105cd80
    virtual void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  retail: sub_14105cd90
    virtual SKD_METHOD void UpdateWorldData(long long arg2 /* src: GUESS (low) */) override; // slot 026  sub_14105d300
    virtual SKD_METHOD void* GetVelocity(char* out /* src: GUESS (medium) */) override; // slot 02A  sub_14105d680
    virtual SKD_METHOD void hktoNiTransform() override; // slot 02B  sub_14105ce50
    virtual SKD_METHOD void NitohkTransform() override; // slot 02C  sub_14105d0e0
    virtual SKD_METHOD void ClearVelocities() override; // slot 02D  sub_14105d420
    virtual SKD_METHOD char SetMotionType(int state /* src: GUESS (medium) */, NiObject* object /* src: GUESS (medium) */, bool update /* src: GUESS (medium) */) override; // slot 02E  sub_14105d530
    virtual SKD_METHOD bool QKeyframe() override;       // slot 02F  sub_14105d3a0

    // flat union member was: const bhkCollisionObject_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkCollisionObject* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1402f9300
    SKD_METHOD void ConstrainCartToHorse(bhkCollisionObject* ownerB /* src: GUESS (medium) */); // sub_1403f9650
    SKD_METHOD void UpdateReferenceStatistics(void* counters__p); // sub_1402e2150
    SKD_METHOD bhkRigidBody* func();                    // sub_1402fa190
    SKD_METHOD unsigned long long SetCollisionGroup(char* info /* src: GUESS (low) */); // sub_14104daa0
    SKD_METHOD unsigned long long SetFilterFlagFromSource(char* source /* src: GUESS (low) */); // sub_14104dd50
    static __declspec(noinline) void* Create();                   // sub_14105cda0
};

static_assert(sizeof(bhkCollisionObject) == 0x28, "bhkCollisionObject layout");
static_assert(offsetof(bhkCollisionObject, _refCount) == 0x08, "bhkCollisionObject layout");
static_assert(offsetof(bhkCollisionObject, unk0C) == 0x0C, "bhkCollisionObject layout");
static_assert(offsetof(bhkCollisionObject, sceneObject) == 0x10, "bhkCollisionObject layout");
static_assert(offsetof(bhkCollisionObject, flags) == 0x18, "bhkCollisionObject layout");
static_assert(offsetof(bhkCollisionObject, pad1C) == 0x1C, "bhkCollisionObject layout");
static_assert(offsetof(bhkCollisionObject, body) == 0x20, "bhkCollisionObject layout");
