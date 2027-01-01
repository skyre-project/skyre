// bhkRagdollConstraint -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkRagdollConstraint.cpp;
// keep it in step with the class file.
// REAL BASES: bhkConstraint at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkConstraint=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkConstraint.h"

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
struct bhkRagdollConstraint;

struct bhkRagdollConstraint_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkRagdollConstraint* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkRagdollConstraint* self);
    /* 002 */ void* (*GetRTTI)(bhkRagdollConstraint* self);
    /* 003 */ NiNode* (*AsNode)(bhkRagdollConstraint* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkRagdollConstraint* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkRagdollConstraint* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkRagdollConstraint* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkRagdollConstraint* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkRagdollConstraint* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkRagdollConstraint* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkRagdollConstraint* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkRagdollConstraint* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkRagdollConstraint* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkRagdollConstraint* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkRagdollConstraint* self);
    /* 00F */ void* (*AsNiTriShape)(bhkRagdollConstraint* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkRagdollConstraint* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkRagdollConstraint* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkRagdollConstraint* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkRagdollConstraint* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkRagdollConstraint* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkRagdollConstraint* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkRagdollConstraint* self);
    /* 017 */ NiObject* (*CreateClone)(bhkRagdollConstraint* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkRagdollConstraint* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkRagdollConstraint* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkRagdollConstraint* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkRagdollConstraint* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkRagdollConstraint* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkRagdollConstraint* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkRagdollConstraint* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkRagdollConstraint* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkRagdollConstraint* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkRagdollConstraint* self);
    /* 022 */ void* (*GetGroup)(bhkRagdollConstraint* self);
    /* 023 */ void (*SetGroup)(bhkRagdollConstraint* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkRagdollConstraint* self);
    /* 025 */ void (*SetReferencedObject)(bhkRagdollConstraint* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkRagdollConstraint* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkRagdollConstraint* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkRagdollConstraint* self);
    /* 029 */ void (*MoveToWorld)(bhkRagdollConstraint* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkRagdollConstraint* self);
    /* 02B */ void* KillCinfo;  // src: LE_MAP
    /* 02C */ void* QCinfoSize;  // src: LE_MAP
    /* 02D */ void* LoadCInfo;  // src: LE_MAP
    /* 02E */ void* Init;  // src: LE_MAP
    /* 02F */ void* CreateCinfo;  // src: LE_MAP
    /* 030 */ void* Kill;  // src: LE_MAP
    /* 031 */ void* PostInit;  // src: LE_MAP
    /* 032 */ void* SetEntityA;  // src: LE_MAP
    /* 033 */ void* SetEntityB;  // src: LE_MAP
    /* 034 */ void* GethkEntityA;  // src: LE_MAP
    /* 035 */ void* GethkEntityB;  // src: LE_MAP
    /* 036 */ void* ProcessEntityB;  // src: LE_MAP
};
static_assert(sizeof(bhkRagdollConstraint_vtbl) == 0x1B8, "bhkRagdollConstraint vtable");

struct bhkRagdollConstraint : public bhkConstraint {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkRagdollConstraint();             // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14109e9f0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_1410b9910
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_1410b9b00
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_14109ea30
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_1410b9a10

    // flat union member was: const bhkRagdollConstraint_vtbl* vtbl;        // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkRagdollConstraint* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_14109e620
    SKD_METHOD void** Destruct();                       // sub_1410b9800
    __declspec(noinline) bhkRagdollConstraint* Create(void* arg /* src: GUESS (medium) */); // sub_1410b9910
    SKD_METHOD __int64 GetOrCreateCinfo(bool* outWasNull /* src: GUESS (medium) */); // sub_1410b9a10
    __declspec(noinline) void ReleaseSerializable(char flag /* src: GUESS (medium) */) throw(...); // sub_1410b9b00
    static __declspec(noinline) bhkRagdollConstraint* Create_1410b9840(); // sub_1410b9840
    static __declspec(noinline) bhkRagdollConstraint* Create_1410b9bc0() throw(...); // sub_1410b9bc0
};

static_assert(sizeof(bhkRagdollConstraint) == 0x20, "bhkRagdollConstraint layout");
static_assert(offsetof(bhkRagdollConstraint, _refCount) == 0x08, "bhkRagdollConstraint layout");
static_assert(offsetof(bhkRagdollConstraint, unk0C) == 0x0C, "bhkRagdollConstraint layout");
static_assert(offsetof(bhkRagdollConstraint, referencedObject) == 0x10, "bhkRagdollConstraint layout");
static_assert(offsetof(bhkRagdollConstraint, serializable) == 0x18, "bhkRagdollConstraint layout");
