// bhkLimitedHingeConstraint -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkLimitedHingeConstraint.cpp;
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
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct bhkSerializable;
struct bhkWorld;
struct hkReferencedObject;
struct hkpWorld;
struct bhkLimitedHingeConstraint;

struct bhkLimitedHingeConstraint_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkLimitedHingeConstraint* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkLimitedHingeConstraint* self);
    /* 002 */ void* (*GetRTTI)(bhkLimitedHingeConstraint* self);
    /* 003 */ NiNode* (*AsNode)(bhkLimitedHingeConstraint* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkLimitedHingeConstraint* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkLimitedHingeConstraint* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkLimitedHingeConstraint* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkLimitedHingeConstraint* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkLimitedHingeConstraint* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkLimitedHingeConstraint* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkLimitedHingeConstraint* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkLimitedHingeConstraint* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkLimitedHingeConstraint* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkLimitedHingeConstraint* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkLimitedHingeConstraint* self);
    /* 00F */ void* (*AsNiTriShape)(bhkLimitedHingeConstraint* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkLimitedHingeConstraint* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkLimitedHingeConstraint* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkLimitedHingeConstraint* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkLimitedHingeConstraint* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkLimitedHingeConstraint* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkLimitedHingeConstraint* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkLimitedHingeConstraint* self);
    /* 017 */ NiObject* (*CreateClone)(bhkLimitedHingeConstraint* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkLimitedHingeConstraint* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkLimitedHingeConstraint* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkLimitedHingeConstraint* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkLimitedHingeConstraint* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkLimitedHingeConstraint* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkLimitedHingeConstraint* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkLimitedHingeConstraint* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkLimitedHingeConstraint* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkLimitedHingeConstraint* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkLimitedHingeConstraint* self);
    /* 022 */ void* (*GetGroup)(bhkLimitedHingeConstraint* self);
    /* 023 */ void (*SetGroup)(bhkLimitedHingeConstraint* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkLimitedHingeConstraint* self);
    /* 025 */ void (*SetReferencedObject)(bhkLimitedHingeConstraint* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkLimitedHingeConstraint* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkLimitedHingeConstraint* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkLimitedHingeConstraint* self);
    /* 029 */ void (*MoveToWorld)(bhkLimitedHingeConstraint* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkLimitedHingeConstraint* self);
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
static_assert(sizeof(bhkLimitedHingeConstraint_vtbl) == 0x1B8, "bhkLimitedHingeConstraint vtable");

struct bhkLimitedHingeConstraint : public bhkConstraint {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkLimitedHingeConstraint();        // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_141080e20
    virtual bhkLimitedHingeConstraint* AsBhkLimitedHingeConstraint() override; // slot 016  retail: sub_141080e30
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_14108f950
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_14108fb90
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_141080e40
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_14108faa0
    virtual void SetEntityB() override;                 // slot 033  retail: sub_14108fc50

    // flat union member was: const bhkLimitedHingeConstraint_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkLimitedHingeConstraint* DeletingDtor_141080d80(unsigned int deleteFlags /* src: GUESS (high) */); // sub_141080d80
    __declspec(noinline) long long DeletingDtor_14108f840(long long unusedArg /* src: GUESS (low) */); // sub_14108f840
    SKD_METHOD void* CreateHavokConstraint(void* ctx /* src: GUESS (medium) */); // sub_14108f950
    SKD_METHOD __int64 GetOrCreateCinfo(bool* outIsNull /* src: GUESS (medium) */); // sub_14108faa0
    SKD_METHOD void ReleaseSerializableData(char flag /* src: GUESS (medium) */); // sub_14108fb90
    static __declspec(noinline) bhkLimitedHingeConstraint* Create_14108fc60(); // sub_14108fc60
};

static_assert(sizeof(bhkLimitedHingeConstraint) == 0x20, "bhkLimitedHingeConstraint layout");
static_assert(offsetof(bhkLimitedHingeConstraint, _refCount) == 0x08, "bhkLimitedHingeConstraint layout");
static_assert(offsetof(bhkLimitedHingeConstraint, unk0C) == 0x0C, "bhkLimitedHingeConstraint layout");
static_assert(offsetof(bhkLimitedHingeConstraint, referencedObject) == 0x10, "bhkLimitedHingeConstraint layout");
static_assert(offsetof(bhkLimitedHingeConstraint, serializable) == 0x18, "bhkLimitedHingeConstraint layout");
