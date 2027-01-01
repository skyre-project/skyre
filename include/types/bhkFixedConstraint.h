// bhkFixedConstraint -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkFixedConstraint.cpp;
// keep it in step with the class file.
// REAL BASES: bhkGenericConstraint at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkGenericConstraint=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkGenericConstraint.h"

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
struct bhkFixedConstraint;

struct bhkFixedConstraint_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkFixedConstraint* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkFixedConstraint* self);
    /* 002 */ void* (*GetRTTI)(bhkFixedConstraint* self);
    /* 003 */ NiNode* (*AsNode)(bhkFixedConstraint* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkFixedConstraint* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkFixedConstraint* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkFixedConstraint* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkFixedConstraint* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkFixedConstraint* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkFixedConstraint* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkFixedConstraint* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkFixedConstraint* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkFixedConstraint* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkFixedConstraint* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkFixedConstraint* self);
    /* 00F */ void* (*AsNiTriShape)(bhkFixedConstraint* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkFixedConstraint* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkFixedConstraint* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkFixedConstraint* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkFixedConstraint* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkFixedConstraint* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkFixedConstraint* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkFixedConstraint* self);
    /* 017 */ NiObject* (*CreateClone)(bhkFixedConstraint* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkFixedConstraint* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkFixedConstraint* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkFixedConstraint* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkFixedConstraint* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkFixedConstraint* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkFixedConstraint* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkFixedConstraint* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkFixedConstraint* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkFixedConstraint* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkFixedConstraint* self);
    /* 022 */ void* (*GetGroup)(bhkFixedConstraint* self);
    /* 023 */ void (*SetGroup)(bhkFixedConstraint* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkFixedConstraint* self);
    /* 025 */ void (*SetReferencedObject)(bhkFixedConstraint* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkFixedConstraint* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkFixedConstraint* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkFixedConstraint* self);
    /* 029 */ void (*MoveToWorld)(bhkFixedConstraint* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkFixedConstraint* self);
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
static_assert(sizeof(bhkFixedConstraint_vtbl) == 0x1B8, "bhkFixedConstraint vtable");

struct bhkFixedConstraint : public bhkGenericConstraint {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkFixedConstraint();               // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1410b8d00
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_1410b8510
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_1410b8a30
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_1410b8d20
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_1410b8930

    // flat union member was: const bhkFixedConstraint_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void* Destruct() noexcept;                        // sub_1410b83f0
    __declspec(noinline) void** CreateRefObject(void* init /* src: GUESS (low) */); // sub_1410b8510
    SKD_METHOD bhkSerializable* GetOrCreateSerializable(bool* wasNull /* src: GUESS (medium) */); // sub_1410b8930
    SKD_METHOD void KillCinfo(bool doRelease /* src: GUESS (medium) */);           // sub_1410b8a30
    SKD_METHOD bhkFixedConstraint* DeletingDtor(int flags /* src: GUESS (high) */) noexcept;       // sub_1410b8c60
    static SKD_METHOD bhkFixedConstraint* Create_1410b8430(); // sub_1410b8430
};

static_assert(sizeof(bhkFixedConstraint) == 0x20, "bhkFixedConstraint layout");
static_assert(offsetof(bhkFixedConstraint, _refCount) == 0x08, "bhkFixedConstraint layout");
static_assert(offsetof(bhkFixedConstraint, unk0C) == 0x0C, "bhkFixedConstraint layout");
static_assert(offsetof(bhkFixedConstraint, referencedObject) == 0x10, "bhkFixedConstraint layout");
static_assert(offsetof(bhkFixedConstraint, serializable) == 0x18, "bhkFixedConstraint layout");
