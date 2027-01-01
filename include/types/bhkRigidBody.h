// bhkRigidBody -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkRigidBody/bhkRigidBody.cpp, src/shared/havok/bhkRigidBody/bhkRigidBody_p2.cpp, src/shared/havok/bhkRigidBody/bhkRigidBody_p3.cpp, src/shared/havok/bhkRigidBody/bhkRigidBody_p4.cpp, src/shared/havok/bhkRigidBody/bhkRigidBody_p5.cpp;
// keep it in step with the class file.
// REAL BASES: bhkEntity at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkEntity=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkEntity.h"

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
struct bhkSerializable;
struct bhkWorld;
struct hkReferencedObject;
struct hkpWorld;
struct bhkRigidBody;

struct bhkConstraint;  // classhdr: method type
struct bhkRigidBody_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkRigidBody* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkRigidBody* self);
    /* 002 */ void* (*GetRTTI)(bhkRigidBody* self);
    /* 003 */ NiNode* (*AsNode)(bhkRigidBody* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkRigidBody* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkRigidBody* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkRigidBody* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkRigidBody* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkRigidBody* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkRigidBody* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkRigidBody* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkRigidBody* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkRigidBody* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkRigidBody* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkRigidBody* self);
    /* 00F */ void* (*AsNiTriShape)(bhkRigidBody* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkRigidBody* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkRigidBody* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkRigidBody* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkRigidBody* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkRigidBody* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkRigidBody* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkRigidBody* self);
    /* 017 */ NiObject* (*CreateClone)(bhkRigidBody* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkRigidBody* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkRigidBody* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkRigidBody* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkRigidBody* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkRigidBody* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkRigidBody* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkRigidBody* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkRigidBody* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkRigidBody* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkRigidBody* self);
    /* 022 */ void* (*GetGroup)(bhkRigidBody* self);
    /* 023 */ void (*SetGroup)(bhkRigidBody* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkRigidBody* self);
    /* 025 */ void (*SetReferencedObject)(bhkRigidBody* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkRigidBody* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkRigidBody* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkRigidBody* self);
    /* 029 */ void (*MoveToWorld)(bhkRigidBody* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkRigidBody* self);
    /* 02B */ void* KillCinfo;  // src: LE_MAP
    /* 02C */ void* QCinfoSize;  // src: LE_MAP
    /* 02D */ void* LoadCInfo;  // src: LE_MAP
    /* 02E */ void* Init;  // src: LE_MAP
    /* 02F */ void* CreateCinfo;  // src: LE_MAP
    /* 030 */ void* Kill;  // src: LE_MAP
    /* 031 */ void* PostInit;  // src: LE_MAP
    /* 032 */ void* ForceAdd;  // src: LE_MAP
    /* 033 */ void (*GetPosition)(bhkRigidBody* self, void* outPosition);
    /* 034 */ void (*GetRotation)(bhkRigidBody* self, void* outRotation);
    /* 035 */ void (*SetPosition)(bhkRigidBody* self, void* position);
    /* 036 */ void (*SetRotation)(bhkRigidBody* self, void* rotation);
    /* 037 */ void (*SetPositionAndRotation)(bhkRigidBody* self, void* position, void* rotation);
    /* 038 */ void (*GetCenterOfMassLocal)(bhkRigidBody* self, void* outCenterOfMassLocal);
    /* 039 */ void (*GetCenterOfMassWorld)(bhkRigidBody* self, void* outCenterOfMassWorld);
    /* 03A */ void (*GetTransform)(bhkRigidBody* self, void* outTransform);
    /* 03B */ void (*GetAabbWorldspace)(bhkRigidBody* self, void* outAabb);
    /* 03C */ void* SetHavokAssertState;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(bhkRigidBody_vtbl) == 0x1E8, "bhkRigidBody vtable");

struct bhkRigidBody : public bhkEntity {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkRigidBody();                     // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1402fa120
    virtual bhkRigidBody* AsBhkRigidBody() override;    // slot 015  retail: sub_1402fa2f0
    virtual SKD_METHOD NiObject* CreateClone(void* ctx__p /* src: GUESS (medium) (NiCloningProcess*) */) override; // slot 017  sub_141056e80
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_1410568d0
    virtual void LinkObject(NiStream* stream /* src: GUESS (high) */) override; // slot 019  retail: sub_141056a60
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_141056b40
    virtual SKD_METHOD void SaveBinary(NiStream* stream) override; // slot 01B  sub_141056bc0
    virtual SKD_METHOD bool IsEqual(NiObject* object) override; // slot 01C  sub_141056cb0
    virtual void MoveToWorld(bhkWorld* world) override; // slot 029  retail: sub_1410583d0
    virtual void RemoveFromCurrentWorld() override;     // slot 02A  retail: sub_141058610
    virtual SKD_METHOD void KillCinfo(char releaseBuffer /* src: GUESS (medium) */) override; // slot 02B  sub_141058180
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_1402fb830
    virtual SKD_METHOD unsigned int LoadCInfo(NiStream* inStream__p /* src: GUESS (low) */) override; // slot 02D  sub_1410575c0
    virtual SKD_METHOD long long Init(char* stateRecord /* src: GUESS (medium) */) override; // slot 02E  sub_1410572a0
    virtual SKD_METHOD long long CreateCinfo(bool* wasNull /* src: GUESS (high) */) override; // slot 02F  sub_141057090
    virtual void Kill() override;                       // slot 030  retail: sub_14105a760
    virtual SKD_METHOD unsigned int ForceAdd(bhkWorld* obj /* src: GUESS (low) (object stored at +0x38 of lookup target) */) override; // slot 032  sub_141058590
    virtual SKD_METHOD void* GetPosition(void* outPosition__p); // slot 033  sub_1410588c0
    virtual SKD_METHOD void* GetRotation(void* outRotation__p); // slot 034  sub_1410588f0
    virtual __declspec(noinline) void SetPosition(void* position /* src: COMMONLIB (bhkRigidBody_vtbl 035 SetPosition) */); // slot 035  sub_141058920
    virtual SKD_METHOD void SetRotation(void* rotation /* src: GUESS (high) */); // slot 036  sub_1410589b0
    virtual __declspec(noinline) void SetPositionAndRotation(char* position /* src: COMMONLIB (vtable slot 0x37 a_position) */, char* rotation /* src: COMMONLIB (vtable slot 0x37 a_rotation) */); // slot 037  sub_141058a40
    virtual SKD_METHOD void* GetCenterOfMassLocal(void* outCenterOfMassLocal__p); // slot 038  sub_141058ae0
    virtual SKD_METHOD void* GetCenterOfMassWorld(void* outCenterOfMassWorld__p); // slot 039  sub_141058b10
    virtual SKD_METHOD char* GetTransform(char* outTransform /* src: GUESS (high) */); // slot 03A  sub_141058b40
    virtual SKD_METHOD void GetAabbWorldspace(void* outAabb__p); // slot 03B  sub_141058bb0
    virtual void SetHavokAssertState();                 // slot 03C  signature unknown

    // flat union member was: const bhkRigidBody_vtbl* vtbl;                // classhdr: vtable access

    clib::BSTArray<void*> constraints;        // 28  BSTArray<void*>  // src: GUESS (confidence: medium) (AddLinkedObject appends constraint objects; saved as link ids)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkRigidBody* Construct_1402f7c40(void* info /* src: GUESS (low) */); // sub_1402f7c40
    SKD_METHOD bhkRigidBody* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1402f94e0
    SKD_METHOD void LoadBinary_1410568d0(NiStream* stream); // sub_1410568d0
    SKD_METHOD long long LinkObject_141056a60(NiStream* stream); // sub_141056a60
    SKD_METHOD unsigned int RegisterStreamables_141056b40(NiStream* stream /* src: GUESS (high) (RegisterStreamables argument) */); // sub_141056b40
    __declspec(noinline) void* dtor();                     // sub_141056cf0
    SKD_METHOD void CloneNodeHierarchy(char* dstNode /* src: GUESS (medium) */, char* state /* src: GUESS (medium) */); // sub_141058280
    SKD_METHOD unsigned int MoveToWorld_1410583d0(bhkWorld* world /* src: GUESS (high) */); // sub_1410583d0
    SKD_METHOD char RemoveFromCurrentWorld_141058610(); // sub_141058610
    SKD_METHOD void SetLinearImpulse(char* impulse /* src: GUESS (low) */); // sub_141058f10
    SKD_METHOD void SetAngularImpulse(long long angularImpulse /* src: GUESS (low) */); // sub_141058fb0
    SKD_METHOD void ApplyHardKeyframe(float* targetPos /* src: GUESS (high) */, float* targetRot /* src: GUESS (high) */);     // sub_141059920
    SKD_METHOD void Kill(__int64 unkArg /* src: GUESS (low) */);             // sub_14105a760
    SKD_METHOD long long SetHavokAssertState(bool enabled /* src: GUESS (medium) */); // sub_14105a830
    __declspec(noinline) bhkRigidBody* Construct_14105c530();     // sub_14105c530
    SKD_METHOD void SetLinearVelocity(void* arg /* src: GUESS (low) */); // sub_141058d70
    __declspec(noinline) void SetAngularVelocity(void* arg /* src: GUESS (low) */); // sub_141058e40
    SKD_METHOD void Activate(long long callArgFirst /* src: GUESS (low) */, long long callArgSecond /* src: GUESS (low) */); // sub_141059050
    SKD_METHOD void AddLinkedObject(bhkConstraint* obj); // sub_141059220
    SKD_METHOD void AddActConToWorld(bhkWorld* world /* src: GUESS (low) */); // sub_141059330
    SKD_METHOD void ApplyKeyframe(void* targetPos /* src: GUESS (medium) */, void* targetRot /* src: GUESS (medium) */, float invDt /* src: GUESS (medium) */, float blend /* src: GUESS (medium) */); // sub_141059430
    SKD_METHOD char SetMotionType(int newState /* src: GUESS (medium) */); // sub_1410586b0
    SKD_METHOD void SetActive(unsigned char flag /* src: GUESS (medium) */); // sub_141058cd0
    static SKD_METHOD unsigned int CalculateTotalCenterOfMass(long long self /* src: GUESS (low) */, void* hitResult /* src: GUESS (medium) */, unsigned int* outFlag /* src: GUESS (low) */); // sub_14105a4e0
    static __declspec(noinline) bhkRigidBody* CreateObject();     // sub_141056de0
    SKD_METHOD void RemoveActionConstraints();          // sub_14105a3e0
    SKD_METHOD long long GetAabbLocal(char* outBuffer /* src: GUESS (medium) */); // sub_141058c70
};

static_assert(sizeof(bhkRigidBody) == 0x40, "bhkRigidBody layout");
static_assert(offsetof(bhkRigidBody, _refCount) == 0x08, "bhkRigidBody layout");
static_assert(offsetof(bhkRigidBody, unk0C) == 0x0C, "bhkRigidBody layout");
static_assert(offsetof(bhkRigidBody, referencedObject) == 0x10, "bhkRigidBody layout");
static_assert(offsetof(bhkRigidBody, serializable) == 0x18, "bhkRigidBody layout");
static_assert(offsetof(bhkRigidBody, world) == 0x20, "bhkRigidBody layout");
static_assert(offsetof(bhkRigidBody, constraints) == 0x28, "bhkRigidBody layout");
