// bhkMalleableConstraint -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkMalleableConstraint.cpp;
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
struct bhkMalleableConstraint;

struct bhkMalleableConstraint_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkMalleableConstraint* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkMalleableConstraint* self);
    /* 002 */ void* (*GetRTTI)(bhkMalleableConstraint* self);
    /* 003 */ NiNode* (*AsNode)(bhkMalleableConstraint* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkMalleableConstraint* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkMalleableConstraint* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkMalleableConstraint* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkMalleableConstraint* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkMalleableConstraint* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkMalleableConstraint* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkMalleableConstraint* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkMalleableConstraint* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkMalleableConstraint* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkMalleableConstraint* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkMalleableConstraint* self);
    /* 00F */ void* (*AsNiTriShape)(bhkMalleableConstraint* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkMalleableConstraint* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkMalleableConstraint* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkMalleableConstraint* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkMalleableConstraint* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkMalleableConstraint* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkMalleableConstraint* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkMalleableConstraint* self);
    /* 017 */ NiObject* (*CreateClone)(bhkMalleableConstraint* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkMalleableConstraint* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkMalleableConstraint* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkMalleableConstraint* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkMalleableConstraint* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkMalleableConstraint* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkMalleableConstraint* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkMalleableConstraint* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkMalleableConstraint* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkMalleableConstraint* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkMalleableConstraint* self);
    /* 022 */ void* (*GetGroup)(bhkMalleableConstraint* self);
    /* 023 */ void (*SetGroup)(bhkMalleableConstraint* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkMalleableConstraint* self);
    /* 025 */ void (*SetReferencedObject)(bhkMalleableConstraint* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkMalleableConstraint* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkMalleableConstraint* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkMalleableConstraint* self);
    /* 029 */ void (*MoveToWorld)(bhkMalleableConstraint* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkMalleableConstraint* self);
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
static_assert(sizeof(bhkMalleableConstraint_vtbl) == 0x1B8, "bhkMalleableConstraint vtable");

struct bhkMalleableConstraint : public bhkConstraint {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkMalleableConstraint();           // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_141090a10
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_141090350
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_1410906d0
    virtual void LinkObject(NiStream* stream /* src: GUESS (medium) */) override; // slot 019  retail: sub_1410906e0
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_141090540
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_141090a20
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_141090450

    // flat union member was: const bhkMalleableConstraint_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long DeletingDtor_141090310(long long unused /* src: GUESS (low) */); // sub_141090310
    __declspec(noinline) void** AttachNewRefObject(void* arg /* src: GUESS (low) */); // sub_141090350
    SKD_METHOD bhkSerializable* GetOrCreateCInfo(bool* out /* src: GUESS (medium) */); // sub_141090450
    __declspec(noinline) void ReleaseSerializable(char release /* src: GUESS (medium) */); // sub_141090540
    SKD_METHOD void LinkObject_1410906e0(NiStream* stream /* src: GUESS (medium) */); // sub_1410906e0
    __declspec(noinline) bhkMalleableConstraint* DeletingDtor_141090960(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_141090960
    static SKD_METHOD bhkMalleableConstraint* Create_141090600(); // sub_141090600
    static __declspec(noinline) bhkMalleableConstraint* Create_141090740(); // sub_141090740
};

static_assert(sizeof(bhkMalleableConstraint) == 0x20, "bhkMalleableConstraint layout");
static_assert(offsetof(bhkMalleableConstraint, _refCount) == 0x08, "bhkMalleableConstraint layout");
static_assert(offsetof(bhkMalleableConstraint, unk0C) == 0x0C, "bhkMalleableConstraint layout");
static_assert(offsetof(bhkMalleableConstraint, referencedObject) == 0x10, "bhkMalleableConstraint layout");
static_assert(offsetof(bhkMalleableConstraint, serializable) == 0x18, "bhkMalleableConstraint layout");
