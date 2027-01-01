// bhkPointToPathConstraint -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkPointToPathConstraint/bhkPointToPathConstraint.cpp;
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
struct bhkPointToPathConstraint;

struct bhkPointToPathConstraint_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkPointToPathConstraint* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkPointToPathConstraint* self);
    /* 002 */ void* (*GetRTTI)(bhkPointToPathConstraint* self);
    /* 003 */ NiNode* (*AsNode)(bhkPointToPathConstraint* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkPointToPathConstraint* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkPointToPathConstraint* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkPointToPathConstraint* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkPointToPathConstraint* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkPointToPathConstraint* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkPointToPathConstraint* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkPointToPathConstraint* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkPointToPathConstraint* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkPointToPathConstraint* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkPointToPathConstraint* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkPointToPathConstraint* self);
    /* 00F */ void* (*AsNiTriShape)(bhkPointToPathConstraint* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkPointToPathConstraint* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkPointToPathConstraint* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkPointToPathConstraint* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkPointToPathConstraint* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkPointToPathConstraint* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkPointToPathConstraint* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkPointToPathConstraint* self);
    /* 017 */ NiObject* (*CreateClone)(bhkPointToPathConstraint* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkPointToPathConstraint* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkPointToPathConstraint* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkPointToPathConstraint* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkPointToPathConstraint* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkPointToPathConstraint* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkPointToPathConstraint* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkPointToPathConstraint* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkPointToPathConstraint* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkPointToPathConstraint* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkPointToPathConstraint* self);
    /* 022 */ void* (*GetGroup)(bhkPointToPathConstraint* self);
    /* 023 */ void (*SetGroup)(bhkPointToPathConstraint* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkPointToPathConstraint* self);
    /* 025 */ void (*SetReferencedObject)(bhkPointToPathConstraint* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkPointToPathConstraint* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkPointToPathConstraint* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkPointToPathConstraint* self);
    /* 029 */ void (*MoveToWorld)(bhkPointToPathConstraint* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkPointToPathConstraint* self);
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
static_assert(sizeof(bhkPointToPathConstraint_vtbl) == 0x1B8, "bhkPointToPathConstraint vtable");

struct bhkPointToPathConstraint : public bhkConstraint {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkPointToPathConstraint();         // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_141104030
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_141103bd0
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_141103dc0
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_141104040
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_141103cd0

    // flat union member was: const bhkPointToPathConstraint_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void** Destruct();                       // sub_141103ac0
    __declspec(noinline) void* CreateAndAttachChild(void* arg /* src: GUESS (low) */); // sub_141103bd0
    SKD_METHOD long long GetOrCreateSerializable(bool* wasNull /* src: GUESS (high) */); // sub_141103cd0
    SKD_METHOD void ReleaseSerializable(char release /* src: GUESS (medium) */); // sub_141103dc0
    SKD_METHOD bhkPointToPathConstraint* DeletingDtor(int flags /* src: GUESS (medium) */) noexcept;       // sub_141103fd0
    static __declspec(noinline) bhkPointToPathConstraint* Create_141103b00(); // sub_141103b00
};

static_assert(sizeof(bhkPointToPathConstraint) == 0x20, "bhkPointToPathConstraint layout");
static_assert(offsetof(bhkPointToPathConstraint, _refCount) == 0x08, "bhkPointToPathConstraint layout");
static_assert(offsetof(bhkPointToPathConstraint, unk0C) == 0x0C, "bhkPointToPathConstraint layout");
static_assert(offsetof(bhkPointToPathConstraint, referencedObject) == 0x10, "bhkPointToPathConstraint layout");
static_assert(offsetof(bhkPointToPathConstraint, serializable) == 0x18, "bhkPointToPathConstraint layout");
