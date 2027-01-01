// bhkHingeConstraint -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkHingeConstraint.cpp;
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
struct bhkHingeConstraint;

struct bhkHingeConstraint_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkHingeConstraint* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkHingeConstraint* self);
    /* 002 */ void* (*GetRTTI)(bhkHingeConstraint* self);
    /* 003 */ NiNode* (*AsNode)(bhkHingeConstraint* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkHingeConstraint* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkHingeConstraint* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkHingeConstraint* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkHingeConstraint* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkHingeConstraint* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkHingeConstraint* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkHingeConstraint* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkHingeConstraint* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkHingeConstraint* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkHingeConstraint* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkHingeConstraint* self);
    /* 00F */ void* (*AsNiTriShape)(bhkHingeConstraint* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkHingeConstraint* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkHingeConstraint* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkHingeConstraint* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkHingeConstraint* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkHingeConstraint* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkHingeConstraint* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkHingeConstraint* self);
    /* 017 */ NiObject* (*CreateClone)(bhkHingeConstraint* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkHingeConstraint* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkHingeConstraint* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkHingeConstraint* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkHingeConstraint* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkHingeConstraint* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkHingeConstraint* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkHingeConstraint* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkHingeConstraint* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkHingeConstraint* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkHingeConstraint* self);
    /* 022 */ void* (*GetGroup)(bhkHingeConstraint* self);
    /* 023 */ void (*SetGroup)(bhkHingeConstraint* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkHingeConstraint* self);
    /* 025 */ void (*SetReferencedObject)(bhkHingeConstraint* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkHingeConstraint* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkHingeConstraint* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkHingeConstraint* self);
    /* 029 */ void (*MoveToWorld)(bhkHingeConstraint* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkHingeConstraint* self);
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
static_assert(sizeof(bhkHingeConstraint_vtbl) == 0x1B8, "bhkHingeConstraint vtable");

struct bhkHingeConstraint : public bhkConstraint {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkHingeConstraint();               // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1407f5380
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_14109ff70
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_1410a0160
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_1407f5670
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_1410a0070

    // flat union member was: const bhkHingeConstraint_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkHingeConstraint* DeletingDtor(unsigned int flag);       // sub_1407f52f0
    __declspec(noinline) void* Destruct() noexcept;                        // sub_14109fe60
    __declspec(noinline) bhkHingeConstraint* Create(void* param2 /* src: GUESS (low) */); // sub_14109ff70
    SKD_METHOD unsigned long long GetOrCreateCinfo(bool* wasNull /* src: GUESS (high) */); // sub_1410a0070
    SKD_METHOD void KillCinfo(bool release /* src: GUESS (medium) */);           // sub_1410a0160
    static __declspec(noinline) bhkHingeConstraint* Create_14109fea0(); // sub_14109fea0
    static SKD_METHOD bhkHingeConstraint* Create_1410a0220(); // sub_1410a0220
};

static_assert(sizeof(bhkHingeConstraint) == 0x20, "bhkHingeConstraint layout");
static_assert(offsetof(bhkHingeConstraint, _refCount) == 0x08, "bhkHingeConstraint layout");
static_assert(offsetof(bhkHingeConstraint, unk0C) == 0x0C, "bhkHingeConstraint layout");
static_assert(offsetof(bhkHingeConstraint, referencedObject) == 0x10, "bhkHingeConstraint layout");
static_assert(offsetof(bhkHingeConstraint, serializable) == 0x18, "bhkHingeConstraint layout");
