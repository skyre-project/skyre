// bhkBallSocketConstraintChain -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkBallSocketConstraintChain.cpp;
// keep it in step with the class file.
// REAL BASES: bhkConstraintChain at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkConstraintChain=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkConstraintChain.h"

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
struct bhkBallSocketConstraintChain;

struct bhkBallSocketConstraintChain_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkBallSocketConstraintChain* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkBallSocketConstraintChain* self);
    /* 002 */ void* (*GetRTTI)(bhkBallSocketConstraintChain* self);
    /* 003 */ NiNode* (*AsNode)(bhkBallSocketConstraintChain* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkBallSocketConstraintChain* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkBallSocketConstraintChain* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkBallSocketConstraintChain* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkBallSocketConstraintChain* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkBallSocketConstraintChain* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkBallSocketConstraintChain* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkBallSocketConstraintChain* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkBallSocketConstraintChain* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkBallSocketConstraintChain* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkBallSocketConstraintChain* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkBallSocketConstraintChain* self);
    /* 00F */ void* (*AsNiTriShape)(bhkBallSocketConstraintChain* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkBallSocketConstraintChain* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkBallSocketConstraintChain* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkBallSocketConstraintChain* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkBallSocketConstraintChain* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkBallSocketConstraintChain* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkBallSocketConstraintChain* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkBallSocketConstraintChain* self);
    /* 017 */ NiObject* (*CreateClone)(bhkBallSocketConstraintChain* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkBallSocketConstraintChain* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkBallSocketConstraintChain* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkBallSocketConstraintChain* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkBallSocketConstraintChain* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkBallSocketConstraintChain* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkBallSocketConstraintChain* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkBallSocketConstraintChain* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkBallSocketConstraintChain* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkBallSocketConstraintChain* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkBallSocketConstraintChain* self);
    /* 022 */ void* (*GetGroup)(bhkBallSocketConstraintChain* self);
    /* 023 */ void (*SetGroup)(bhkBallSocketConstraintChain* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkBallSocketConstraintChain* self);
    /* 025 */ void (*SetReferencedObject)(bhkBallSocketConstraintChain* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkBallSocketConstraintChain* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkBallSocketConstraintChain* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkBallSocketConstraintChain* self);
    /* 029 */ void (*MoveToWorld)(bhkBallSocketConstraintChain* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkBallSocketConstraintChain* self);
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
    /* 037 */ void* ProcessEntities;  // src: LE_MAP
};
static_assert(sizeof(bhkBallSocketConstraintChain_vtbl) == 0x1C0, "bhkBallSocketConstraintChain vtable");

struct bhkBallSocketConstraintChain : public bhkConstraintChain {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkBallSocketConstraintChain();     // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1410b7050
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_1410b6880
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_1410b6b70
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_1410b7070
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_1410b6990

    // flat union member was: const bhkBallSocketConstraintChain_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void** Destruct(__int64 freeFlags /* src: GUESS (low) */);           // sub_1410b6760
    __declspec(noinline) void** CreateChainData(void* owner /* src: GUESS (low) */); // sub_1410b6880
    SKD_METHOD bhkSerializable* GetOrCreateCinfo(bool* created /* src: GUESS (high) */); // sub_1410b6990
    __declspec(noinline) void ReleaseSerializable(char releaseFlag /* src: GUESS (medium) */); // sub_1410b6b70
    __declspec(noinline) bhkBallSocketConstraintChain* DeletingDtor(unsigned int flags /* src: GUESS (high) */) noexcept;       // sub_1410b6ed0
    static __declspec(noinline) bhkBallSocketConstraintChain* Create_1410b6d10(); // sub_1410b6d10
};

static_assert(sizeof(bhkBallSocketConstraintChain) == 0x20, "bhkBallSocketConstraintChain layout");
static_assert(offsetof(bhkBallSocketConstraintChain, _refCount) == 0x08, "bhkBallSocketConstraintChain layout");
static_assert(offsetof(bhkBallSocketConstraintChain, unk0C) == 0x0C, "bhkBallSocketConstraintChain layout");
static_assert(offsetof(bhkBallSocketConstraintChain, referencedObject) == 0x10, "bhkBallSocketConstraintChain layout");
static_assert(offsetof(bhkBallSocketConstraintChain, serializable) == 0x18, "bhkBallSocketConstraintChain layout");
