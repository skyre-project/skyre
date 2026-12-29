// bhkEntity -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkEntity.cpp;
// keep it in step with the class file.
// REAL BASES: bhkWorldObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkWorldObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkWorldObject.h"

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
struct bhkEntity;

struct bhkEntity_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkEntity* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkEntity* self);
    /* 002 */ void* (*GetRTTI)(bhkEntity* self);
    /* 003 */ NiNode* (*AsNode)(bhkEntity* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkEntity* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkEntity* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkEntity* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkEntity* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkEntity* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkEntity* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkEntity* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkEntity* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkEntity* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkEntity* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkEntity* self);
    /* 00F */ void* (*AsNiTriShape)(bhkEntity* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkEntity* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkEntity* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkEntity* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkEntity* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkEntity* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkEntity* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkEntity* self);
    /* 017 */ NiObject* (*CreateClone)(bhkEntity* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkEntity* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkEntity* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkEntity* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkEntity* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkEntity* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkEntity* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkEntity* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkEntity* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkEntity* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkEntity* self);
    /* 022 */ void* (*GetGroup)(bhkEntity* self);
    /* 023 */ void (*SetGroup)(bhkEntity* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkEntity* self);
    /* 025 */ void (*SetReferencedObject)(bhkEntity* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkEntity* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkEntity* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkEntity* self);
    /* 029 */ void (*MoveToWorld)(bhkEntity* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkEntity* self);
    /* 02B */ void* KillCinfo;  // src: LE_MAP
    /* 02C */ void* QCinfoSize;  // src: LE_MAP
    /* 02D */ void* LoadCInfo;  // src: LE_MAP
    /* 02E */ void* Init;  // src: LE_MAP
    /* 02F */ void* CreateCinfo;  // src: LE_MAP
    /* 030 */ void* Kill;  // src: LE_MAP
    /* 031 */ void* PostInit;  // src: LE_MAP
    /* 032 */ void* ForceAdd;  // src: LE_MAP
};
static_assert(sizeof(bhkEntity_vtbl) == 0x198, "bhkEntity vtable");

struct bhkEntity : public bhkWorldObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkEntity();                        // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1402fa0f0
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_141083110
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_141083160
    virtual void RemoveFromCurrentWorld() override;     // slot 02A  retail: sub_1410831e0
    virtual void Kill() override;                       // slot 030  retail: sub_1410830c0

    // flat union member was: const bhkEntity_vtbl* vtbl;                   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkEntity* DeletingDtor_1402f9380(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1402f9380
    SKD_METHOD void* DeletingDtor_141082fd0(long long flags /* src: GUESS (low) */); // sub_141082fd0
    SKD_METHOD void Kill(__int64 unused /* src: GUESS (low) */);             // sub_1410830c0
    SKD_METHOD void* LoadBinary_141083110(NiStream* stream /* src: GUESS (high) */); // sub_141083110
    SKD_METHOD char RemoveFromCurrentWorld_1410831e0(); // sub_1410831e0
};

static_assert(sizeof(bhkEntity) == 0x28, "bhkEntity layout");
static_assert(offsetof(bhkEntity, _refCount) == 0x08, "bhkEntity layout");
static_assert(offsetof(bhkEntity, unk0C) == 0x0C, "bhkEntity layout");
static_assert(offsetof(bhkEntity, referencedObject) == 0x10, "bhkEntity layout");
static_assert(offsetof(bhkEntity, serializable) == 0x18, "bhkEntity layout");
static_assert(offsetof(bhkEntity, world) == 0x20, "bhkEntity layout");
