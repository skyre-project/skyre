// bhkUnaryAction -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkUnaryAction/bhkUnaryAction.cpp, src/shared/havok/bhkUnaryAction/bhkUnaryAction_p2.cpp;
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
struct bhkUnaryAction;

struct bhkUnaryAction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkUnaryAction* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkUnaryAction* self);
    /* 002 */ void* (*GetRTTI)(bhkUnaryAction* self);
    /* 003 */ NiNode* (*AsNode)(bhkUnaryAction* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkUnaryAction* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkUnaryAction* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkUnaryAction* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkUnaryAction* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkUnaryAction* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkUnaryAction* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkUnaryAction* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkUnaryAction* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkUnaryAction* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkUnaryAction* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkUnaryAction* self);
    /* 00F */ void* (*AsNiTriShape)(bhkUnaryAction* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkUnaryAction* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkUnaryAction* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkUnaryAction* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkUnaryAction* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkUnaryAction* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkUnaryAction* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkUnaryAction* self);
    /* 017 */ NiObject* (*CreateClone)(bhkUnaryAction* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkUnaryAction* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkUnaryAction* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkUnaryAction* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkUnaryAction* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkUnaryAction* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkUnaryAction* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkUnaryAction* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkUnaryAction* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkUnaryAction* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkUnaryAction* self);
    /* 022 */ void* (*GetGroup)(bhkUnaryAction* self);
    /* 023 */ void (*SetGroup)(bhkUnaryAction* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkUnaryAction* self);
    /* 025 */ void (*SetReferencedObject)(bhkUnaryAction* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkUnaryAction* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkUnaryAction* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkUnaryAction* self);
    /* 029 */ void (*MoveToWorld)(bhkUnaryAction* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkUnaryAction* self);
    /* 02B */ void* KillCinfo;  // src: LE_MAP
    /* 02C */ void* QCinfoSize;  // src: LE_MAP
    /* 02D */ void* LoadCInfo;  // src: LE_MAP
    /* 02E */ void* Init;  // src: LE_MAP
    /* 02F */ void* CreateCinfo;  // src: LE_MAP
    /* 030 */ void* Kill;  // src: LE_MAP
    /* 031 */ void* PostInit;  // src: LE_MAP
    /* 032 */ void* Update;  // src: LE_MAP
};
static_assert(sizeof(bhkUnaryAction_vtbl) == 0x198, "bhkUnaryAction vtable");

struct bhkUnaryAction : public bhkAction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkUnaryAction();                   // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1403f9c30
    virtual SKD_METHOD void LoadBinary(NiStream* stream) override; // slot 018  sub_141090a30
    virtual SKD_METHOD void LinkObject(NiStream* stream) override; // slot 019  sub_141090a80
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_141090ae0
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_141090af0
    virtual SKD_METHOD bool IsEqual(NiObject* object) override; // slot 01C  sub_141090b50
    virtual void MoveToWorld(bhkWorld* world) override; // slot 029  retail: sub_141090df0

    // flat union member was: const bhkUnaryAction_vtbl* vtbl;              // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkUnaryAction* DeletingDtor_1403f9410(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1403f9410
    SKD_METHOD long long DeletingDtor_141090bb0(long long unusedFlags /* src: GUESS (low) */); // sub_141090bb0
    SKD_METHOD unsigned int MoveToWorld_141090df0(bhkWorld* world /* src: GUESS (high) */); // sub_141090df0
    SKD_METHOD void* ProcessEntity(char* target /* src: GUESS (medium) */); // sub_141090bf0
    SKD_METHOD long long RemapCloneReference(bhkSerializable* copyArg /* src: GUESS (low) */, clib::BSTScatterTable* table /* src: GUESS (low) */); // sub_141090d30
};

static_assert(sizeof(bhkUnaryAction) == 0x20, "bhkUnaryAction layout");
static_assert(offsetof(bhkUnaryAction, _refCount) == 0x08, "bhkUnaryAction layout");
static_assert(offsetof(bhkUnaryAction, unk0C) == 0x0C, "bhkUnaryAction layout");
static_assert(offsetof(bhkUnaryAction, referencedObject) == 0x10, "bhkUnaryAction layout");
static_assert(offsetof(bhkUnaryAction, serializable) == 0x18, "bhkUnaryAction layout");
