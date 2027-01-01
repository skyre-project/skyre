// bhkBallAndSocketConstraint -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkBallAndSocketConstraint.cpp;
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
struct bhkBallAndSocketConstraint;

struct bhkBallAndSocketConstraint_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkBallAndSocketConstraint* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkBallAndSocketConstraint* self);
    /* 002 */ void* (*GetRTTI)(bhkBallAndSocketConstraint* self);
    /* 003 */ NiNode* (*AsNode)(bhkBallAndSocketConstraint* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkBallAndSocketConstraint* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkBallAndSocketConstraint* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkBallAndSocketConstraint* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkBallAndSocketConstraint* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkBallAndSocketConstraint* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkBallAndSocketConstraint* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkBallAndSocketConstraint* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkBallAndSocketConstraint* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkBallAndSocketConstraint* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkBallAndSocketConstraint* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkBallAndSocketConstraint* self);
    /* 00F */ void* (*AsNiTriShape)(bhkBallAndSocketConstraint* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkBallAndSocketConstraint* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkBallAndSocketConstraint* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkBallAndSocketConstraint* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkBallAndSocketConstraint* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkBallAndSocketConstraint* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkBallAndSocketConstraint* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkBallAndSocketConstraint* self);
    /* 017 */ NiObject* (*CreateClone)(bhkBallAndSocketConstraint* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkBallAndSocketConstraint* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkBallAndSocketConstraint* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkBallAndSocketConstraint* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkBallAndSocketConstraint* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkBallAndSocketConstraint* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkBallAndSocketConstraint* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkBallAndSocketConstraint* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkBallAndSocketConstraint* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkBallAndSocketConstraint* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkBallAndSocketConstraint* self);
    /* 022 */ void* (*GetGroup)(bhkBallAndSocketConstraint* self);
    /* 023 */ void (*SetGroup)(bhkBallAndSocketConstraint* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkBallAndSocketConstraint* self);
    /* 025 */ void (*SetReferencedObject)(bhkBallAndSocketConstraint* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkBallAndSocketConstraint* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkBallAndSocketConstraint* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkBallAndSocketConstraint* self);
    /* 029 */ void (*MoveToWorld)(bhkBallAndSocketConstraint* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkBallAndSocketConstraint* self);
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
static_assert(sizeof(bhkBallAndSocketConstraint_vtbl) == 0x1B8, "bhkBallAndSocketConstraint vtable");

struct bhkBallAndSocketConstraint : public bhkConstraint {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkBallAndSocketConstraint();       // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14109e9e0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_1410b5ee0
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_1410b6190
    virtual __declspec(noinline) void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_1410b60d0
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_14109ea20
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_1410b5fe0

    // flat union member was: const bhkBallAndSocketConstraint_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkBallAndSocketConstraint* DeletingDtor_14109e5e0(unsigned int deleteFlags /* src: GUESS (high) */); // sub_14109e5e0
    __declspec(noinline) void** DeletingDtor_1410b5dd0(long long unusedArg /* src: GUESS (low) */); // sub_1410b5dd0
    SKD_METHOD void** CreateRefObject(void* context /* src: GUESS (low) */); // sub_1410b5ee0
    SKD_METHOD bhkSerializable* GetCinfo(bool* isNull /* src: GUESS (medium) */); // sub_1410b5fe0
    __declspec(noinline) void KillCinfo(bool doRelease /* src: GUESS (medium) */);           // sub_1410b60d0
    static __declspec(noinline) bhkBallAndSocketConstraint* Create_1410b5e10(); // sub_1410b5e10
    static __declspec(noinline) bhkBallAndSocketConstraint* Create_1410b61a0(); // sub_1410b61a0
};

static_assert(sizeof(bhkBallAndSocketConstraint) == 0x20, "bhkBallAndSocketConstraint layout");
static_assert(offsetof(bhkBallAndSocketConstraint, _refCount) == 0x08, "bhkBallAndSocketConstraint layout");
static_assert(offsetof(bhkBallAndSocketConstraint, unk0C) == 0x0C, "bhkBallAndSocketConstraint layout");
static_assert(offsetof(bhkBallAndSocketConstraint, referencedObject) == 0x10, "bhkBallAndSocketConstraint layout");
static_assert(offsetof(bhkBallAndSocketConstraint, serializable) == 0x18, "bhkBallAndSocketConstraint layout");
