// bhkWheelConstraint -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkWheelConstraint/bhkWheelConstraint.cpp;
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
struct bhkWheelConstraint;

struct bhkWheelConstraint_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkWheelConstraint* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkWheelConstraint* self);
    /* 002 */ void* (*GetRTTI)(bhkWheelConstraint* self);
    /* 003 */ NiNode* (*AsNode)(bhkWheelConstraint* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkWheelConstraint* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkWheelConstraint* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkWheelConstraint* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkWheelConstraint* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkWheelConstraint* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkWheelConstraint* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkWheelConstraint* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkWheelConstraint* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkWheelConstraint* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkWheelConstraint* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkWheelConstraint* self);
    /* 00F */ void* (*AsNiTriShape)(bhkWheelConstraint* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkWheelConstraint* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkWheelConstraint* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkWheelConstraint* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkWheelConstraint* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkWheelConstraint* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkWheelConstraint* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkWheelConstraint* self);
    /* 017 */ NiObject* (*CreateClone)(bhkWheelConstraint* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkWheelConstraint* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkWheelConstraint* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkWheelConstraint* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkWheelConstraint* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkWheelConstraint* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkWheelConstraint* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkWheelConstraint* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkWheelConstraint* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkWheelConstraint* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkWheelConstraint* self);
    /* 022 */ void* (*GetGroup)(bhkWheelConstraint* self);
    /* 023 */ void (*SetGroup)(bhkWheelConstraint* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkWheelConstraint* self);
    /* 025 */ void (*SetReferencedObject)(bhkWheelConstraint* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkWheelConstraint* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkWheelConstraint* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkWheelConstraint* self);
    /* 029 */ void (*MoveToWorld)(bhkWheelConstraint* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkWheelConstraint* self);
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
static_assert(sizeof(bhkWheelConstraint_vtbl) == 0x1B8, "bhkWheelConstraint vtable");

struct bhkWheelConstraint : public bhkConstraint {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkWheelConstraint();               // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1410bbd50
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_1410bb8c0
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_1410bbab0
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_1410bbd60
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_1410bb9c0

    // flat union member was: const bhkWheelConstraint_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void* Destruct() noexcept;                        // sub_1410bb7b0
    __declspec(noinline) bhkSerializable* CreateRefObject(void* group /* src: GUESS (low) */); // sub_1410bb8c0
    SKD_METHOD __int64 GetOrCreateCinfo(bool* wasEmpty /* src: GUESS (medium) */); // sub_1410bb9c0
    SKD_METHOD void KillCinfo(bool releaseRef /* src: GUESS (medium) */);           // sub_1410bbab0
    SKD_METHOD bhkWheelConstraint* DeletingDtor(int deleteFlags /* src: GUESS (high) */) noexcept;       // sub_1410bbca0
    static __declspec(noinline) bhkWheelConstraint* Create_1410bb7f0(); // sub_1410bb7f0
    static __declspec(noinline) bhkWheelConstraint* Create_1410bbb70(); // sub_1410bbb70
};

static_assert(sizeof(bhkWheelConstraint) == 0x20, "bhkWheelConstraint layout");
static_assert(offsetof(bhkWheelConstraint, _refCount) == 0x08, "bhkWheelConstraint layout");
static_assert(offsetof(bhkWheelConstraint, unk0C) == 0x0C, "bhkWheelConstraint layout");
static_assert(offsetof(bhkWheelConstraint, referencedObject) == 0x10, "bhkWheelConstraint layout");
static_assert(offsetof(bhkWheelConstraint, serializable) == 0x18, "bhkWheelConstraint layout");
