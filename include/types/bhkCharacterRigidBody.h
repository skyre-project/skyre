// bhkCharacterRigidBody -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkCharacterRigidBody/bhkCharacterRigidBody.cpp;
// keep it in step with the class file.
// REAL BASES: bhkSerializable at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkSerializable=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkSerializable.h"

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
struct bhkCharacterRigidBody;

struct bhkCharacterRigidBody_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkCharacterRigidBody* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkCharacterRigidBody* self);
    /* 002 */ void* (*GetRTTI)(bhkCharacterRigidBody* self);
    /* 003 */ NiNode* (*AsNode)(bhkCharacterRigidBody* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkCharacterRigidBody* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkCharacterRigidBody* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkCharacterRigidBody* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkCharacterRigidBody* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkCharacterRigidBody* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkCharacterRigidBody* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkCharacterRigidBody* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkCharacterRigidBody* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkCharacterRigidBody* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkCharacterRigidBody* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkCharacterRigidBody* self);
    /* 00F */ void* (*AsNiTriShape)(bhkCharacterRigidBody* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkCharacterRigidBody* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkCharacterRigidBody* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkCharacterRigidBody* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkCharacterRigidBody* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkCharacterRigidBody* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkCharacterRigidBody* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkCharacterRigidBody* self);
    /* 017 */ NiObject* (*CreateClone)(bhkCharacterRigidBody* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkCharacterRigidBody* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkCharacterRigidBody* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkCharacterRigidBody* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkCharacterRigidBody* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkCharacterRigidBody* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkCharacterRigidBody* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkCharacterRigidBody* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkCharacterRigidBody* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkCharacterRigidBody* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkCharacterRigidBody* self);
    /* 022 */ void* (*GetGroup)(bhkCharacterRigidBody* self);
    /* 023 */ void (*SetGroup)(bhkCharacterRigidBody* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkCharacterRigidBody* self);
    /* 025 */ void (*SetReferencedObject)(bhkCharacterRigidBody* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkCharacterRigidBody* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkCharacterRigidBody* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkCharacterRigidBody* self);
    /* 029 */ void (*MoveToWorld)(bhkCharacterRigidBody* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkCharacterRigidBody* self);
    /* 02B */ void* KillCinfo;  // src: LE_MAP
    /* 02C */ void* QCinfoSize;  // src: LE_MAP
    /* 02D */ void* LoadCInfo;  // src: LE_MAP
    /* 02E */ void* Init;  // src: LE_MAP
    /* 02F */ void* CreateCinfo;  // src: LE_MAP
    /* 030 */ void* Kill;  // src: LE_MAP
    /* 031 */ void* PostInit;  // src: LE_MAP
};
static_assert(sizeof(bhkCharacterRigidBody_vtbl) == 0x190, "bhkCharacterRigidBody vtable");

struct bhkCharacterRigidBody : public bhkSerializable {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkCharacterRigidBody();            // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14109c480
    virtual __declspec(noinline) NiObject* CreateClone(void* cloning /* src: GUESS (high) */) override; // slot 017  sub_1410df110
    virtual SKD_METHOD void LoadBinary(NiStream* stream) override; // slot 018  sub_1410def60
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_1410defa0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_1410defb0
    virtual void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  retail: sub_1410defc0
    virtual void AdjustRefCount(char a2) override;      // slot 026  retail: sub_1410df580
    virtual SKD_METHOD hkpWorld* GetWorld1() override;  // slot 027  sub_1410df540
    virtual ahkpWorld* GetWorld2() override;            // slot 028  retail: sub_1410df570
    virtual SKD_METHOD void KillCinfo(char release /* src: GUESS (medium) */) override; // slot 02B  sub_1410df370
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_14109c490
    virtual SKD_METHOD long long Init(char* owner /* src: GUESS (low) */) override; // slot 02E  sub_1410df430
    virtual SKD_METHOD long long CreateCinfo(bool* out /* src: GUESS (medium) */) override; // slot 02F  sub_1410df200

    // flat union member was: const bhkCharacterRigidBody_vtbl* vtbl;       // classhdr: vtable access

    bhkRigidBody* rigidBody;                  // 20
    NiAVObject* avObject;                     // 28  // src: GUESS (confidence: medium) +0x28 (old: unk28)
    unsigned char ignoredCollisionStartCollector[0x8]; // 30  bhkCharacterPointCollector

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkCharacterRigidBody* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_14109c320
    SKD_METHOD void** Destruct();                       // sub_1410df090
    static SKD_METHOD bhkCharacterRigidBody* Create_1410defd0(); // sub_1410defd0
};

static_assert(sizeof(bhkCharacterRigidBody) == 0x38, "bhkCharacterRigidBody layout");
static_assert(offsetof(bhkCharacterRigidBody, _refCount) == 0x08, "bhkCharacterRigidBody layout");
static_assert(offsetof(bhkCharacterRigidBody, unk0C) == 0x0C, "bhkCharacterRigidBody layout");
static_assert(offsetof(bhkCharacterRigidBody, referencedObject) == 0x10, "bhkCharacterRigidBody layout");
static_assert(offsetof(bhkCharacterRigidBody, serializable) == 0x18, "bhkCharacterRigidBody layout");
static_assert(offsetof(bhkCharacterRigidBody, rigidBody) == 0x20, "bhkCharacterRigidBody layout");
static_assert(offsetof(bhkCharacterRigidBody, avObject) == 0x28, "bhkCharacterRigidBody layout");
static_assert(offsetof(bhkCharacterRigidBody, ignoredCollisionStartCollector) == 0x30, "bhkCharacterRigidBody layout");
