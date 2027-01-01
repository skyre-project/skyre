// bhkGenericConstraint -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkGenericConstraint.cpp;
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
struct bhkGenericConstraint;

struct bhkGenericConstraint_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkGenericConstraint* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkGenericConstraint* self);
    /* 002 */ void* (*GetRTTI)(bhkGenericConstraint* self);
    /* 003 */ NiNode* (*AsNode)(bhkGenericConstraint* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkGenericConstraint* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkGenericConstraint* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkGenericConstraint* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkGenericConstraint* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkGenericConstraint* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkGenericConstraint* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkGenericConstraint* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkGenericConstraint* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkGenericConstraint* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkGenericConstraint* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkGenericConstraint* self);
    /* 00F */ void* (*AsNiTriShape)(bhkGenericConstraint* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkGenericConstraint* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkGenericConstraint* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkGenericConstraint* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkGenericConstraint* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkGenericConstraint* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkGenericConstraint* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkGenericConstraint* self);
    /* 017 */ NiObject* (*CreateClone)(bhkGenericConstraint* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkGenericConstraint* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkGenericConstraint* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkGenericConstraint* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkGenericConstraint* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkGenericConstraint* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkGenericConstraint* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkGenericConstraint* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkGenericConstraint* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkGenericConstraint* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkGenericConstraint* self);
    /* 022 */ void* (*GetGroup)(bhkGenericConstraint* self);
    /* 023 */ void (*SetGroup)(bhkGenericConstraint* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkGenericConstraint* self);
    /* 025 */ void (*SetReferencedObject)(bhkGenericConstraint* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkGenericConstraint* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkGenericConstraint* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkGenericConstraint* self);
    /* 029 */ void (*MoveToWorld)(bhkGenericConstraint* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkGenericConstraint* self);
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
static_assert(sizeof(bhkGenericConstraint_vtbl) == 0x1B8, "bhkGenericConstraint vtable");

struct bhkGenericConstraint : public bhkConstraint {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkGenericConstraint();             // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1410b8d10
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_1410c3880
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_1410c3a70
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_1410b8d30
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_1410c3980

    // flat union member was: const bhkGenericConstraint_vtbl* vtbl;        // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkGenericConstraint* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1410b8cc0
    __declspec(noinline) void* dtor(void* unused /* src: GUESS (low) */) noexcept; // sub_1410c3770
    __declspec(noinline) void** CreateAndAttachRefObject(void* arg /* src: GUESS (low) */); // sub_1410c3880
    SKD_METHOD bhkSerializable* GetOrCreateCinfo(bool* wasNull /* src: GUESS (medium) */); // sub_1410c3980
    __declspec(noinline) void ReleaseSerializable(char releaseFlag /* src: GUESS (low) */); // sub_1410c3a70
    static __declspec(noinline) void** Create_1410c37b0();        // sub_1410c37b0
};

static_assert(sizeof(bhkGenericConstraint) == 0x20, "bhkGenericConstraint layout");
static_assert(offsetof(bhkGenericConstraint, _refCount) == 0x08, "bhkGenericConstraint layout");
static_assert(offsetof(bhkGenericConstraint, unk0C) == 0x0C, "bhkGenericConstraint layout");
static_assert(offsetof(bhkGenericConstraint, referencedObject) == 0x10, "bhkGenericConstraint layout");
static_assert(offsetof(bhkGenericConstraint, serializable) == 0x18, "bhkGenericConstraint layout");
