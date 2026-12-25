// ?A0x57720bd5::bhkTiltPreventAction -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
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
struct _A0x57720bd5__bhkTiltPreventAction;

struct _A0x57720bd5__bhkTiltPreventAction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x57720bd5__bhkTiltPreventAction* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(_A0x57720bd5__bhkTiltPreventAction* self);
    /* 002 */ void* (*GetRTTI)(_A0x57720bd5__bhkTiltPreventAction* self);
    /* 003 */ NiNode* (*AsNode)(_A0x57720bd5__bhkTiltPreventAction* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(_A0x57720bd5__bhkTiltPreventAction* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(_A0x57720bd5__bhkTiltPreventAction* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(_A0x57720bd5__bhkTiltPreventAction* self);
    /* 007 */ BSGeometry* (*AsGeometry)(_A0x57720bd5__bhkTiltPreventAction* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(_A0x57720bd5__bhkTiltPreventAction* self);
    /* 009 */ BSTriShape* (*AsTriShape)(_A0x57720bd5__bhkTiltPreventAction* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(_A0x57720bd5__bhkTiltPreventAction* self);
    /* 00B */ void* (*AsSubIndexTriShape)(_A0x57720bd5__bhkTiltPreventAction* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(_A0x57720bd5__bhkTiltPreventAction* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(_A0x57720bd5__bhkTiltPreventAction* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(_A0x57720bd5__bhkTiltPreventAction* self);
    /* 00F */ void* (*AsNiTriShape)(_A0x57720bd5__bhkTiltPreventAction* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(_A0x57720bd5__bhkTiltPreventAction* self);
    /* 011 */ BSLines* (*AsLinesGeom)(_A0x57720bd5__bhkTiltPreventAction* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(_A0x57720bd5__bhkTiltPreventAction* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(_A0x57720bd5__bhkTiltPreventAction* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(_A0x57720bd5__bhkTiltPreventAction* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(_A0x57720bd5__bhkTiltPreventAction* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(_A0x57720bd5__bhkTiltPreventAction* self);
    /* 017 */ NiObject* (*CreateClone)(_A0x57720bd5__bhkTiltPreventAction* self, void* cloning);
    /* 018 */ void (*LoadBinary)(_A0x57720bd5__bhkTiltPreventAction* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(_A0x57720bd5__bhkTiltPreventAction* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(_A0x57720bd5__bhkTiltPreventAction* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(_A0x57720bd5__bhkTiltPreventAction* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(_A0x57720bd5__bhkTiltPreventAction* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(_A0x57720bd5__bhkTiltPreventAction* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(_A0x57720bd5__bhkTiltPreventAction* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(_A0x57720bd5__bhkTiltPreventAction* self);
    /* 020 */ void* (*GetStreamableRTTI)(_A0x57720bd5__bhkTiltPreventAction* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(_A0x57720bd5__bhkTiltPreventAction* self);
    /* 022 */ void* (*GetGroup)(_A0x57720bd5__bhkTiltPreventAction* self);
    /* 023 */ void (*SetGroup)(_A0x57720bd5__bhkTiltPreventAction* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(_A0x57720bd5__bhkTiltPreventAction* self);
    /* 025 */ void (*SetReferencedObject)(_A0x57720bd5__bhkTiltPreventAction* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(_A0x57720bd5__bhkTiltPreventAction* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(_A0x57720bd5__bhkTiltPreventAction* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(_A0x57720bd5__bhkTiltPreventAction* self);
    /* 029 */ void (*MoveToWorld)(_A0x57720bd5__bhkTiltPreventAction* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(_A0x57720bd5__bhkTiltPreventAction* self);
    /* 02B */ void* KillCinfo;  // src: LE_MAP
    /* 02C */ void* QCinfoSize;  // src: LE_MAP
    /* 02D */ void* LoadCInfo;  // src: LE_MAP
    /* 02E */ void* Init;  // src: LE_MAP
    /* 02F */ void* CreateCinfo;  // src: LE_MAP
    /* 030 */ void* Kill;  // src: LE_MAP
    /* 031 */ void* PostInit;  // src: LE_MAP
    /* 032 */ void* Update;  // src: LE_MAP
};
static_assert(sizeof(_A0x57720bd5__bhkTiltPreventAction_vtbl) == 0x198, "_A0x57720bd5__bhkTiltPreventAction vtable");

struct _A0x57720bd5__bhkTiltPreventAction : public bhkUnaryAction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x57720bd5__bhkTiltPreventAction(); // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1403f9c20
    virtual long long Init(char* shapeInfo) override;   // slot 02E  retail: sub_1403f9c50
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_1403f9a30

    // flat union member was: const _A0x57720bd5__bhkTiltPreventAction_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0x57720bd5__bhkTiltPreventAction) == 0x20, "_A0x57720bd5__bhkTiltPreventAction layout");
static_assert(offsetof(_A0x57720bd5__bhkTiltPreventAction, _refCount) == 0x08, "_A0x57720bd5__bhkTiltPreventAction layout");
static_assert(offsetof(_A0x57720bd5__bhkTiltPreventAction, unk0C) == 0x0C, "_A0x57720bd5__bhkTiltPreventAction layout");
static_assert(offsetof(_A0x57720bd5__bhkTiltPreventAction, referencedObject) == 0x10, "_A0x57720bd5__bhkTiltPreventAction layout");
static_assert(offsetof(_A0x57720bd5__bhkTiltPreventAction, serializable) == 0x18, "_A0x57720bd5__bhkTiltPreventAction layout");
