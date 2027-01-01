// bhkMotorAction -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkMotorAction/bhkMotorAction.cpp;
// keep it in step with the class file.
// REAL BASES: bhkUnaryAction at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkUnaryAction=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkUnaryAction.h"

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
struct bhkMotorAction;

struct bhkMotorAction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkMotorAction* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkMotorAction* self);
    /* 002 */ void* (*GetRTTI)(bhkMotorAction* self);
    /* 003 */ NiNode* (*AsNode)(bhkMotorAction* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkMotorAction* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkMotorAction* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkMotorAction* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkMotorAction* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkMotorAction* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkMotorAction* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkMotorAction* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkMotorAction* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkMotorAction* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkMotorAction* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkMotorAction* self);
    /* 00F */ void* (*AsNiTriShape)(bhkMotorAction* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkMotorAction* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkMotorAction* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkMotorAction* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkMotorAction* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkMotorAction* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkMotorAction* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkMotorAction* self);
    /* 017 */ NiObject* (*CreateClone)(bhkMotorAction* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkMotorAction* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkMotorAction* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkMotorAction* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkMotorAction* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkMotorAction* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkMotorAction* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkMotorAction* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkMotorAction* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkMotorAction* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkMotorAction* self);
    /* 022 */ void* (*GetGroup)(bhkMotorAction* self);
    /* 023 */ void (*SetGroup)(bhkMotorAction* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkMotorAction* self);
    /* 025 */ void (*SetReferencedObject)(bhkMotorAction* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkMotorAction* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkMotorAction* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkMotorAction* self);
    /* 029 */ void (*MoveToWorld)(bhkMotorAction* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkMotorAction* self);
    /* 02B */ void* KillCinfo;  // src: LE_MAP
    /* 02C */ void* QCinfoSize;  // src: LE_MAP
    /* 02D */ void* LoadCInfo;  // src: LE_MAP
    /* 02E */ void* Init;  // src: LE_MAP
    /* 02F */ void* CreateCinfo;  // src: LE_MAP
    /* 030 */ void* Kill;  // src: LE_MAP
    /* 031 */ void* PostInit;  // src: LE_MAP
    /* 032 */ void* Update;  // src: LE_MAP
};
static_assert(sizeof(bhkMotorAction_vtbl) == 0x198, "bhkMotorAction vtable");

struct bhkMotorAction : public bhkUnaryAction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkMotorAction();                   // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1410c0040
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_1410bf880
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_1410bfcb0
    virtual void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  retail: sub_1410bfd30
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_1410bfb00
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_1410c0050
    virtual long long Init(char* shapeInfo) override;   // slot 02E  retail: sub_1410bfbb0
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_1410bf990

    // flat union member was: const bhkMotorAction_vtbl* vtbl;              // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) long long DeletingDtor_1410bf760(long long deleteFlags /* src: GUESS (low) */); // sub_1410bf760
    SKD_METHOD bhkMotorAction* Create(void* context /* src: GUESS (low) */); // sub_1410bf880
    SKD_METHOD bhkSerializable* GetOrCreateSerializable(bool* createdOut /* src: GUESS (medium) */); // sub_1410bf990
    SKD_METHOD void KillCinfo(bool doFree);             // sub_1410bfb00
    SKD_METHOD uint64_t InitFromBlock(char* src /* src: GUESS (low) */); // sub_1410bfbb0
    SKD_METHOD unsigned int LoadBinary_1410bfcb0(NiStream* stream /* src: GUESS (medium) */); // sub_1410bfcb0
    SKD_METHOD long long SaveBinary_1410bfd30(NiStream* stream /* src: GUESS (medium) */); // sub_1410bfd30
    SKD_METHOD bhkMotorAction* DeletingDtor_1410bffe0(int deleteFlags /* src: GUESS (medium) */) noexcept; // sub_1410bffe0
    static SKD_METHOD bhkMotorAction* Create_1410bf7a0(); // sub_1410bf7a0
    static __declspec(noinline) bhkMotorAction* Create_1410bfea0(); // sub_1410bfea0
    __declspec(noinline) long long CopyCinfo(unsigned int defaultValue /* src: GUESS (low) */); // sub_1410bff80
};

static_assert(sizeof(bhkMotorAction) == 0x20, "bhkMotorAction layout");
static_assert(offsetof(bhkMotorAction, _refCount) == 0x08, "bhkMotorAction layout");
static_assert(offsetof(bhkMotorAction, unk0C) == 0x0C, "bhkMotorAction layout");
static_assert(offsetof(bhkMotorAction, referencedObject) == 0x10, "bhkMotorAction layout");
static_assert(offsetof(bhkMotorAction, serializable) == 0x18, "bhkMotorAction layout");
