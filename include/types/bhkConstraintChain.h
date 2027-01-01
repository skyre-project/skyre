// bhkConstraintChain -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkConstraintChain/bhkConstraintChain.cpp;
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
struct bhkConstraintChain;

struct bhkConstraintChain_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkConstraintChain* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkConstraintChain* self);
    /* 002 */ void* (*GetRTTI)(bhkConstraintChain* self);
    /* 003 */ NiNode* (*AsNode)(bhkConstraintChain* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkConstraintChain* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkConstraintChain* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkConstraintChain* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkConstraintChain* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkConstraintChain* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkConstraintChain* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkConstraintChain* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkConstraintChain* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkConstraintChain* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkConstraintChain* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkConstraintChain* self);
    /* 00F */ void* (*AsNiTriShape)(bhkConstraintChain* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkConstraintChain* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkConstraintChain* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkConstraintChain* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkConstraintChain* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkConstraintChain* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkConstraintChain* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkConstraintChain* self);
    /* 017 */ NiObject* (*CreateClone)(bhkConstraintChain* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkConstraintChain* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkConstraintChain* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkConstraintChain* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkConstraintChain* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkConstraintChain* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkConstraintChain* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkConstraintChain* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkConstraintChain* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkConstraintChain* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkConstraintChain* self);
    /* 022 */ void* (*GetGroup)(bhkConstraintChain* self);
    /* 023 */ void (*SetGroup)(bhkConstraintChain* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkConstraintChain* self);
    /* 025 */ void (*SetReferencedObject)(bhkConstraintChain* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkConstraintChain* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkConstraintChain* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkConstraintChain* self);
    /* 029 */ void (*MoveToWorld)(bhkConstraintChain* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkConstraintChain* self);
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
static_assert(sizeof(bhkConstraintChain_vtbl) == 0x1C0, "bhkConstraintChain vtable");

struct bhkConstraint;  // classhdr: method type
struct bhkConstraintChain : public bhkConstraint {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkConstraintChain();               // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1410b7060
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_1410ecc40
    virtual SKD_METHOD void LinkObject(NiStream* stream /* src: GUESS (high) */) override; // slot 019  sub_1410ecc50
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_1410ecd50
    virtual void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  retail: sub_1410ecde0
    virtual bool IsEqual(NiObject* other /* src: GUESS (medium) */) override; // slot 01C  retail: sub_1410ecdf0
    virtual void MoveToWorld(bhkWorld* world) override; // slot 029  retail: sub_1410ed2c0
    virtual void RemoveFromCurrentWorld() override;     // slot 02A  retail: sub_1410ed3a0
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_1410eceb0
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_1410b7080
    virtual long long Init(char* shapeInfo) override;   // slot 02E  retail: sub_1410ecf30
    virtual void ProcessEntities();                     // slot 037  signature unknown

    // flat union member was: const bhkConstraintChain_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkConstraintChain* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1410b6f30
    SKD_METHOD __int64 Update(NiStream* stream /* src: GUESS (low) */); // sub_1410ecd50
    SKD_METHOD char IsEqual(bhkConstraintChain* other /* src: GUESS (medium) */);           // sub_1410ecdf0
    __declspec(noinline) void** Destruct() noexcept; // sub_1410ece70
    SKD_METHOD void ReleaseSerializable(char releaseSerializable /* src: GUESS (medium) */); // sub_1410eceb0
    SKD_METHOD __int64 BuildInstanceFromData(char* src /* src: GUESS (low) */); // sub_1410ecf30
    SKD_METHOD unsigned int MoveToWorld(bhkSerializable* obj /* src: GUESS (high) */);                   // sub_1410ed2c0
    SKD_METHOD unsigned int RemoveFromWorld();          // sub_1410ed3a0
    SKD_METHOD unsigned int ProcessEntities(char* world /* src: GUESS (low) */, bool addMode /* src: GUESS (low) */);       // sub_1410ed450
    SKD_METHOD void CloneWithPointerMap(bhkConstraint* cloning /* src: GUESS (medium) */, clib::BSTScatterTable* cloneMap /* src: GUESS (medium) */); // sub_1410ed080
};

static_assert(sizeof(bhkConstraintChain) == 0x20, "bhkConstraintChain layout");
static_assert(offsetof(bhkConstraintChain, _refCount) == 0x08, "bhkConstraintChain layout");
static_assert(offsetof(bhkConstraintChain, unk0C) == 0x0C, "bhkConstraintChain layout");
static_assert(offsetof(bhkConstraintChain, referencedObject) == 0x10, "bhkConstraintChain layout");
static_assert(offsetof(bhkConstraintChain, serializable) == 0x18, "bhkConstraintChain layout");
