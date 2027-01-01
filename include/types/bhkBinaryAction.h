// bhkBinaryAction -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkBinaryAction/bhkBinaryAction.cpp;
// keep it in step with the class file.
// REAL BASES: bhkAction at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkAction=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkAction.h"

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
struct bhkBinaryAction;

struct bhkBinaryAction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkBinaryAction* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkBinaryAction* self);
    /* 002 */ void* (*GetRTTI)(bhkBinaryAction* self);
    /* 003 */ NiNode* (*AsNode)(bhkBinaryAction* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkBinaryAction* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkBinaryAction* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkBinaryAction* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkBinaryAction* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkBinaryAction* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkBinaryAction* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkBinaryAction* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkBinaryAction* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkBinaryAction* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkBinaryAction* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkBinaryAction* self);
    /* 00F */ void* (*AsNiTriShape)(bhkBinaryAction* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkBinaryAction* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkBinaryAction* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkBinaryAction* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkBinaryAction* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkBinaryAction* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkBinaryAction* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkBinaryAction* self);
    /* 017 */ NiObject* (*CreateClone)(bhkBinaryAction* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkBinaryAction* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkBinaryAction* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkBinaryAction* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkBinaryAction* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkBinaryAction* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkBinaryAction* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkBinaryAction* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkBinaryAction* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkBinaryAction* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkBinaryAction* self);
    /* 022 */ void* (*GetGroup)(bhkBinaryAction* self);
    /* 023 */ void (*SetGroup)(bhkBinaryAction* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkBinaryAction* self);
    /* 025 */ void (*SetReferencedObject)(bhkBinaryAction* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkBinaryAction* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkBinaryAction* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkBinaryAction* self);
    /* 029 */ void (*MoveToWorld)(bhkBinaryAction* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkBinaryAction* self);
    /* 02B */ void* KillCinfo;  // src: LE_MAP
    /* 02C */ void* QCinfoSize;  // src: LE_MAP
    /* 02D */ void* LoadCInfo;  // src: LE_MAP
    /* 02E */ void* Init;  // src: LE_MAP
    /* 02F */ void* CreateCinfo;  // src: LE_MAP
    /* 030 */ void* Kill;  // src: LE_MAP
    /* 031 */ void* PostInit;  // src: LE_MAP
    /* 032 */ void* Update;  // src: LE_MAP
    /* 033 */ void* SetRigidBodyA;  // src: LE_MAP
    /* 034 */ void* SetRigidBodyB;  // src: LE_MAP
    /* 035 */ void* CopyMembers;  // src: LE_MAP
};
static_assert(sizeof(bhkBinaryAction_vtbl) == 0x1B0, "bhkBinaryAction vtable");

struct bhkBinaryAction : public bhkAction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkBinaryAction();                  // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1410bd170
    virtual SKD_METHOD void LoadBinary(NiStream* ctx /* src: GUESS (low) */) override; // slot 018  sub_1410ed830
    virtual SKD_METHOD void LinkObject(NiStream* stream /* src: GUESS (medium) */) override; // slot 019  sub_1410ed890
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_1410ed920
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_1410ed970
    virtual SKD_METHOD bool IsEqual(NiObject* other /* src: GUESS (medium) */) override; // slot 01C  sub_1410eda00
    virtual void MoveToWorld(bhkWorld* world) override; // slot 029  retail: sub_1410edc80
    virtual void RemoveFromCurrentWorld() override;     // slot 02A  retail: sub_1410edd40
    virtual void SetRigidBodyA();                       // slot 033  signature unknown
    virtual void SetRigidBodyB();                       // slot 034  signature unknown
    virtual void CopyMembers();                         // slot 035  signature unknown

    // flat union member was: const bhkBinaryAction_vtbl* vtbl;             // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkBinaryAction* DeletingDtor_1410bd120(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1410bd120
    SKD_METHOD __int64 Deactivate(NiStream* stream /* src: GUESS (low) */); // sub_1410ed920
    __declspec(noinline) void** DeletingDtor_1410eda80(long long unused /* src: GUESS (low) */); // sub_1410eda80
    SKD_METHOD long long CopyMembers(bhkSerializable* ctx /* src: GUESS (low) */, void* map__p /* src: GUESS (medium) */);        // sub_1410edb40
    SKD_METHOD unsigned int UpdateWorldMembership(bhkWorld* target /* src: GUESS (low) */); // sub_1410edc80
    SKD_METHOD unsigned int RemoveFromWorld();          // sub_1410edd40
};

static_assert(sizeof(bhkBinaryAction) == 0x20, "bhkBinaryAction layout");
static_assert(offsetof(bhkBinaryAction, _refCount) == 0x08, "bhkBinaryAction layout");
static_assert(offsetof(bhkBinaryAction, unk0C) == 0x0C, "bhkBinaryAction layout");
static_assert(offsetof(bhkBinaryAction, referencedObject) == 0x10, "bhkBinaryAction layout");
static_assert(offsetof(bhkBinaryAction, serializable) == 0x18, "bhkBinaryAction layout");
