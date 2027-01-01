// bhkMouseSpringAction -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkMouseSpringAction/bhkMouseSpringAction.cpp;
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
struct bhkMouseSpringAction;

struct bhkMouseSpringAction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkMouseSpringAction* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkMouseSpringAction* self);
    /* 002 */ void* (*GetRTTI)(bhkMouseSpringAction* self);
    /* 003 */ NiNode* (*AsNode)(bhkMouseSpringAction* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkMouseSpringAction* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkMouseSpringAction* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkMouseSpringAction* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkMouseSpringAction* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkMouseSpringAction* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkMouseSpringAction* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkMouseSpringAction* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkMouseSpringAction* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkMouseSpringAction* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkMouseSpringAction* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkMouseSpringAction* self);
    /* 00F */ void* (*AsNiTriShape)(bhkMouseSpringAction* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkMouseSpringAction* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkMouseSpringAction* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkMouseSpringAction* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkMouseSpringAction* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkMouseSpringAction* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkMouseSpringAction* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkMouseSpringAction* self);
    /* 017 */ NiObject* (*CreateClone)(bhkMouseSpringAction* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkMouseSpringAction* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkMouseSpringAction* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkMouseSpringAction* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkMouseSpringAction* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkMouseSpringAction* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkMouseSpringAction* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkMouseSpringAction* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkMouseSpringAction* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkMouseSpringAction* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkMouseSpringAction* self);
    /* 022 */ void* (*GetGroup)(bhkMouseSpringAction* self);
    /* 023 */ void (*SetGroup)(bhkMouseSpringAction* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkMouseSpringAction* self);
    /* 025 */ void (*SetReferencedObject)(bhkMouseSpringAction* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkMouseSpringAction* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkMouseSpringAction* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkMouseSpringAction* self);
    /* 029 */ void (*MoveToWorld)(bhkMouseSpringAction* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkMouseSpringAction* self);
    /* 02B */ void* KillCinfo;  // src: LE_MAP
    /* 02C */ void* QCinfoSize;  // src: LE_MAP
    /* 02D */ void* LoadCInfo;  // src: LE_MAP
    /* 02E */ void* Init;  // src: LE_MAP
    /* 02F */ void* CreateCinfo;  // src: LE_MAP
    /* 030 */ void* Kill;  // src: LE_MAP
    /* 031 */ void* PostInit;  // src: LE_MAP
    /* 032 */ void* Update;  // src: LE_MAP
};
static_assert(sizeof(bhkMouseSpringAction_vtbl) == 0x198, "bhkMouseSpringAction vtable");

struct bhkMouseSpringAction : public bhkUnaryAction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkMouseSpringAction();             // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14076ae80
    virtual __declspec(noinline) bhkMouseSpringAction* CreateClone(void* cloning /* src: GUESS (medium) */) override; // slot 017  sub_14109f280
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_14109f6a0
    virtual void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  retail: sub_14109f750
    virtual __declspec(noinline) void KillCinfo(char releaseBlock /* src: GUESS (medium) */) override; // slot 02B  sub_14109f4a0
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_14076e8d0
    virtual SKD_METHOD __int64 Init(char* settings /* src: GUESS (low) */) override; // slot 02E  sub_14109f550
    virtual SKD_METHOD long long CreateCinfo(bool* isSerializableNull /* src: GUESS (medium) */) override; // slot 02F  sub_14109f390

    // flat union member was: const bhkMouseSpringAction_vtbl* vtbl;        // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkMouseSpringAction* DeletingDtor_1407695f0(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1407695f0
    SKD_METHOD long long DeletingDtor_14109f160(long long flags /* src: GUESS (low) */); // sub_14109f160
    SKD_METHOD void LoadBinary_14109f6a0(NiStream* stream); // sub_14109f6a0
    SKD_METHOD void SaveBinary_14109f750(NiStream* stream /* src: GUESS (high) */); // sub_14109f750
    static SKD_METHOD bhkMouseSpringAction* Create_14109f1a0(); // sub_14109f1a0
};

static_assert(sizeof(bhkMouseSpringAction) == 0x20, "bhkMouseSpringAction layout");
static_assert(offsetof(bhkMouseSpringAction, _refCount) == 0x08, "bhkMouseSpringAction layout");
static_assert(offsetof(bhkMouseSpringAction, unk0C) == 0x0C, "bhkMouseSpringAction layout");
static_assert(offsetof(bhkMouseSpringAction, referencedObject) == 0x10, "bhkMouseSpringAction layout");
static_assert(offsetof(bhkMouseSpringAction, serializable) == 0x18, "bhkMouseSpringAction layout");
