// bhkRigidBodyT -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkRigidBodyT/bhkRigidBodyT.cpp, src/shared/havok/bhkRigidBodyT/bhkRigidBodyT_p2.cpp;
// keep it in step with the class file.
// REAL BASES: bhkRigidBody at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkRigidBody=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkRigidBody.h"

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
struct ahkpWorld;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct bhkSerializable;
struct bhkWorld;
struct hkReferencedObject;
struct hkpWorld;
struct bhkRigidBodyT;

struct bhkRefObject;  // classhdr: method type
struct bhkRigidBodyT_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkRigidBodyT* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkRigidBodyT* self);
    /* 002 */ void* (*GetRTTI)(bhkRigidBodyT* self);
    /* 003 */ NiNode* (*AsNode)(bhkRigidBodyT* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkRigidBodyT* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkRigidBodyT* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkRigidBodyT* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkRigidBodyT* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkRigidBodyT* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkRigidBodyT* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkRigidBodyT* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkRigidBodyT* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkRigidBodyT* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkRigidBodyT* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkRigidBodyT* self);
    /* 00F */ void* (*AsNiTriShape)(bhkRigidBodyT* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkRigidBodyT* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkRigidBodyT* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkRigidBodyT* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkRigidBodyT* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkRigidBodyT* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkRigidBodyT* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkRigidBodyT* self);
    /* 017 */ NiObject* (*CreateClone)(bhkRigidBodyT* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkRigidBodyT* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkRigidBodyT* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkRigidBodyT* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkRigidBodyT* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkRigidBodyT* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkRigidBodyT* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkRigidBodyT* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkRigidBodyT* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkRigidBodyT* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkRigidBodyT* self);
    /* 022 */ void* (*GetGroup)(bhkRigidBodyT* self);
    /* 023 */ void (*SetGroup)(bhkRigidBodyT* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkRigidBodyT* self);
    /* 025 */ void (*SetReferencedObject)(bhkRigidBodyT* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkRigidBodyT* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkRigidBodyT* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkRigidBodyT* self);
    /* 029 */ void (*MoveToWorld)(bhkRigidBodyT* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkRigidBodyT* self);
    /* 02B */ void* KillCinfo;  // src: LE_MAP
    /* 02C */ void* QCinfoSize;  // src: LE_MAP
    /* 02D */ void* LoadCInfo;  // src: LE_MAP
    /* 02E */ void* Init;  // src: LE_MAP
    /* 02F */ void* CreateCinfo;  // src: LE_MAP
    /* 030 */ void* Kill;  // src: LE_MAP
    /* 031 */ void* PostInit;  // src: LE_MAP
    /* 032 */ void* ForceAdd;  // src: LE_MAP
    /* 033 */ void (*GetPosition)(bhkRigidBodyT* self, void* outPosition);
    /* 034 */ void (*GetRotation)(bhkRigidBodyT* self, void* outRotation);
    /* 035 */ void (*SetPosition)(bhkRigidBodyT* self, void* position);
    /* 036 */ void (*SetRotation)(bhkRigidBodyT* self, void* rotation);
    /* 037 */ void (*SetPositionAndRotation)(bhkRigidBodyT* self, void* position, void* rotation);
    /* 038 */ void (*GetCenterOfMassLocal)(bhkRigidBodyT* self, void* outCenterOfMassLocal);
    /* 039 */ void (*GetCenterOfMassWorld)(bhkRigidBodyT* self, void* outCenterOfMassWorld);
    /* 03A */ void (*GetTransform)(bhkRigidBodyT* self, void* outTransform);
    /* 03B */ void (*GetAabbWorldspace)(bhkRigidBodyT* self, void* outAabb);
    /* 03C */ void* SetHavokAssertState;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(bhkRigidBodyT_vtbl) == 0x1E8, "bhkRigidBodyT vtable");

struct bhkRigidBodyT : public bhkRigidBody {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkRigidBodyT();                    // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_141081a00
    virtual SKD_METHOD NiObject* CreateClone(void* source__p /* src: GUESS (medium) */) override; // slot 017  sub_141081040
    virtual SKD_METHOD void LoadBinary(NiStream* stream) override; // slot 018  sub_141081200
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_141081250
    virtual SKD_METHOD void PostInit(char* src /* src: GUESS (medium) */) override; // slot 031  sub_1410817f0
    virtual SKD_METHOD void* GetPosition(void* outPosition__p) override; // slot 033  sub_1410812b0
    virtual SKD_METHOD void* GetRotation(void* out__p) override; // slot 034  sub_1410813a0
    virtual SKD_METHOD void SetPosition(void* position /* src: GUESS (high) */) override; // slot 035  sub_141081450
    virtual void SetRotation(void* rotation /* src: GUESS (high) */) override; // slot 036  retail: sub_141081520
    virtual SKD_METHOD void SetPositionAndRotation(char* a_position /* src: GUESS (medium) */, char* a_rotation /* src: GUESS (medium) */) override; // slot 037  sub_1410815c0
    virtual SKD_METHOD void* GetCenterOfMassWorld(void* outCenterOfMassWorld__p) override; // slot 039  sub_141081740
    virtual SKD_METHOD char* GetTransform(char* outTransform /* src: GUESS (medium) */) override; // slot 03A  sub_1410817a0

    // flat union member was: const bhkRigidBodyT_vtbl* vtbl;               // classhdr: vtable access

    unsigned char rotation[0x10];                      // 40  hkQuaternion
    unsigned char translation[0x10];                   // 50  hkVector4

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkRigidBodyT* Construct(bhkRefObject* src /* src: GUESS (medium) */);           // sub_141080e60
    __declspec(noinline) void* Destruct();                        // sub_141080f40
    __declspec(noinline) bhkRigidBodyT* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141081960
    SKD_METHOD void SetRotation_141081520(const float* newRotPtr /* src: GUESS (medium) */); // sub_141081520
    static SKD_METHOD bhkRigidBodyT* Create_141080f80(); // sub_141080f80
    static __declspec(noinline) bhkRigidBodyT* Create_1410818a0(); // sub_1410818a0
};

static_assert(sizeof(bhkRigidBodyT) == 0x60, "bhkRigidBodyT layout");
static_assert(offsetof(bhkRigidBodyT, _refCount) == 0x08, "bhkRigidBodyT layout");
static_assert(offsetof(bhkRigidBodyT, unk0C) == 0x0C, "bhkRigidBodyT layout");
static_assert(offsetof(bhkRigidBodyT, referencedObject) == 0x10, "bhkRigidBodyT layout");
static_assert(offsetof(bhkRigidBodyT, serializable) == 0x18, "bhkRigidBodyT layout");
static_assert(offsetof(bhkRigidBodyT, world) == 0x20, "bhkRigidBodyT layout");
static_assert(offsetof(bhkRigidBodyT, constraints) == 0x28, "bhkRigidBodyT layout");
static_assert(offsetof(bhkRigidBodyT, rotation) == 0x40, "bhkRigidBodyT layout");
static_assert(offsetof(bhkRigidBodyT, translation) == 0x50, "bhkRigidBodyT layout");
