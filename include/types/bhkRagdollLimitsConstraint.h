// bhkRagdollLimitsConstraint -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkRagdollLimitsConstraint/bhkRagdollLimitsConstraint.cpp;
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
struct bhkRagdollLimitsConstraint;

struct bhkRagdollLimitsConstraint_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkRagdollLimitsConstraint* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkRagdollLimitsConstraint* self);
    /* 002 */ void* (*GetRTTI)(bhkRagdollLimitsConstraint* self);
    /* 003 */ NiNode* (*AsNode)(bhkRagdollLimitsConstraint* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkRagdollLimitsConstraint* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkRagdollLimitsConstraint* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkRagdollLimitsConstraint* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkRagdollLimitsConstraint* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkRagdollLimitsConstraint* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkRagdollLimitsConstraint* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkRagdollLimitsConstraint* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkRagdollLimitsConstraint* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkRagdollLimitsConstraint* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkRagdollLimitsConstraint* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkRagdollLimitsConstraint* self);
    /* 00F */ void* (*AsNiTriShape)(bhkRagdollLimitsConstraint* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkRagdollLimitsConstraint* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkRagdollLimitsConstraint* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkRagdollLimitsConstraint* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkRagdollLimitsConstraint* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkRagdollLimitsConstraint* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkRagdollLimitsConstraint* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkRagdollLimitsConstraint* self);
    /* 017 */ NiObject* (*CreateClone)(bhkRagdollLimitsConstraint* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkRagdollLimitsConstraint* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkRagdollLimitsConstraint* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkRagdollLimitsConstraint* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkRagdollLimitsConstraint* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkRagdollLimitsConstraint* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkRagdollLimitsConstraint* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkRagdollLimitsConstraint* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkRagdollLimitsConstraint* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkRagdollLimitsConstraint* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkRagdollLimitsConstraint* self);
    /* 022 */ void* (*GetGroup)(bhkRagdollLimitsConstraint* self);
    /* 023 */ void (*SetGroup)(bhkRagdollLimitsConstraint* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkRagdollLimitsConstraint* self);
    /* 025 */ void (*SetReferencedObject)(bhkRagdollLimitsConstraint* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkRagdollLimitsConstraint* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkRagdollLimitsConstraint* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkRagdollLimitsConstraint* self);
    /* 029 */ void (*MoveToWorld)(bhkRagdollLimitsConstraint* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkRagdollLimitsConstraint* self);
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
static_assert(sizeof(bhkRagdollLimitsConstraint_vtbl) == 0x1B8, "bhkRagdollLimitsConstraint vtable");

struct bhkRagdollLimitsConstraint : public bhkConstraint {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkRagdollLimitsConstraint();       // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1410ba900
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_1410ba470
    virtual __declspec(noinline) void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_1410ba660
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_1410ba910
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_1410ba570

    // flat union member was: const bhkRagdollLimitsConstraint_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_1410ba360
    __declspec(noinline) void** CreateAndAttachRuntimeObject(void* context /* src: GUESS (low) */); // sub_1410ba470
    SKD_METHOD __int64 GetOrCreateCinfo(bool* wasNull /* src: GUESS (medium) */); // sub_1410ba570
    __declspec(noinline) void KillCinfo(bool releaseSerializable /* src: GUESS (low) */);           // sub_1410ba660
    __declspec(noinline) bhkRagdollLimitsConstraint* DeletingDtor(unsigned int flags /* src: GUESS (high) */) noexcept;       // sub_1410ba850
    static __declspec(noinline) bhkRagdollLimitsConstraint* Create_1410ba3a0(); // sub_1410ba3a0
    static __declspec(noinline) bhkRagdollLimitsConstraint* Create_1410ba720(); // sub_1410ba720
};

static_assert(sizeof(bhkRagdollLimitsConstraint) == 0x20, "bhkRagdollLimitsConstraint layout");
static_assert(offsetof(bhkRagdollLimitsConstraint, _refCount) == 0x08, "bhkRagdollLimitsConstraint layout");
static_assert(offsetof(bhkRagdollLimitsConstraint, unk0C) == 0x0C, "bhkRagdollLimitsConstraint layout");
static_assert(offsetof(bhkRagdollLimitsConstraint, referencedObject) == 0x10, "bhkRagdollLimitsConstraint layout");
static_assert(offsetof(bhkRagdollLimitsConstraint, serializable) == 0x18, "bhkRagdollLimitsConstraint layout");
