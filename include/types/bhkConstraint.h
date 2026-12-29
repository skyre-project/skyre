// bhkConstraint -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkConstraint/bhkConstraint.cpp, src/shared/havok/bhkConstraint/bhkConstraint_p2.cpp, src/shared/havok/bhkConstraint/bhkConstraint_p3.cpp;
// keep it in step with the class file.
// REAL BASES: bhkSerializable at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkSerializable=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkSerializable.h"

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
struct bhkConstraint;

struct BSStream;  // classhdr: method type
struct bhkConstraint_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkConstraint* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkConstraint* self);
    /* 002 */ void* (*GetRTTI)(bhkConstraint* self);
    /* 003 */ NiNode* (*AsNode)(bhkConstraint* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkConstraint* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkConstraint* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkConstraint* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkConstraint* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkConstraint* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkConstraint* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkConstraint* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkConstraint* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkConstraint* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkConstraint* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkConstraint* self);
    /* 00F */ void* (*AsNiTriShape)(bhkConstraint* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkConstraint* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkConstraint* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkConstraint* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkConstraint* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkConstraint* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkConstraint* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkConstraint* self);
    /* 017 */ NiObject* (*CreateClone)(bhkConstraint* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkConstraint* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkConstraint* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkConstraint* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkConstraint* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkConstraint* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkConstraint* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkConstraint* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkConstraint* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkConstraint* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkConstraint* self);
    /* 022 */ void* (*GetGroup)(bhkConstraint* self);
    /* 023 */ void (*SetGroup)(bhkConstraint* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkConstraint* self);
    /* 025 */ void (*SetReferencedObject)(bhkConstraint* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkConstraint* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkConstraint* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkConstraint* self);
    /* 029 */ void (*MoveToWorld)(bhkConstraint* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkConstraint* self);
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
static_assert(sizeof(bhkConstraint_vtbl) == 0x1B8, "bhkConstraint vtable");

struct NiCloningProcess;  // classhdr: method type
struct bhkConstraint : public bhkSerializable {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkConstraint();                    // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1403f9c00
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_141091640
    virtual SKD_METHOD void LinkObject(NiStream* stream /* src: GUESS (medium) */) override; // slot 019  sub_141091650
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_141091700
    virtual void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  retail: sub_141091750
    virtual SKD_METHOD bool IsEqual(NiObject* other /* src: GUESS (medium) */) override; // slot 01C  sub_1410917a0
    virtual __declspec(noinline) void SetReferencedObject(hkReferencedObject* newRef /* src: GUESS (medium) */) override; // slot 025  sub_1410918c0
    virtual void AdjustRefCount(char a2) override;      // slot 026  retail: sub_1410923e0
    virtual hkpWorld* GetWorld1() override;             // slot 027  retail: sub_141091870
    virtual ahkpWorld* GetWorld2() override;            // slot 028  retail: sub_1410918b0
    virtual void MoveToWorld(bhkWorld* world) override; // slot 029  retail: sub_141091e20
    virtual void RemoveFromCurrentWorld() override;     // slot 02A  retail: sub_141091ed0
    virtual unsigned int LoadCInfo(NiStream* stream /* src: GUESS (medium) */) override; // slot 02D  retail: sub_141092190
    virtual long long Init(char* shapeInfo) override;   // slot 02E  retail: sub_141092200
    virtual void SetEntityA();                          // slot 032  signature unknown
    virtual void SetEntityB();                          // slot 033  signature unknown
    virtual void GethkEntityA();                        // slot 034  signature unknown
    virtual void GethkEntityB();                        // slot 035  signature unknown
    virtual void ProcessEntityB();                      // slot 036  signature unknown

    // flat union member was: const bhkConstraint_vtbl* vtbl;               // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkConstraint* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1403f9350
    SKD_METHOD long long NotifyOwnerChildThenUpdate(NiStream* arg /* src: GUESS (low) */); // sub_141091700
    SKD_METHOD long long ForwardToConstrainedObject(NiStream* arg /* src: GUESS (low) */); // sub_141091750
    SKD_METHOD void** Destruct(__int64 unused /* src: GUESS (low) */);           // sub_141091830
    SKD_METHOD void* GetHavokRigidBody();               // sub_141091870
    SKD_METHOD long long GetReferencedObjectData();     // sub_141091ab0
    SKD_METHOD long long GethkEntityB_141091ad0();            // sub_141091ad0
    SKD_METHOD char Add(bhkSerializable* other /* src: GUESS (medium) */);              // sub_141091e20
    SKD_METHOD unsigned int ProcessEntityB(bhkWorld* world /* src: GUESS (medium) */, bool validate /* src: GUESS (low) */);     // sub_141091f80
    SKD_METHOD void* LoadCInfo(BSStream* value /* src: GUESS (low) */);         // sub_141092190
    SKD_METHOD void CloneFrom(char* src /* src: GUESS (low) */); // sub_141092200
    SKD_METHOD unsigned int RemoveFromWorld();          // sub_141091ed0
    SKD_METHOD bool sub_141091af0(bool flag /* src: GUESS (medium) */); // sub_141091af0
    __declspec(noinline) void SetEntityA_141091970(hkReferencedObject* referencedObject); // sub_141091970
    __declspec(noinline) void SetEntityB_141091a10(hkReferencedObject* obj); // sub_141091a10
    SKD_METHOD void CopyMembers_141091ca0(bhkConstraint* ctx /* src: GUESS (low) */, NiCloningProcess* cache /* src: GUESS (low) */); // sub_141091ca0
};

static_assert(sizeof(bhkConstraint) == 0x20, "bhkConstraint layout");
static_assert(offsetof(bhkConstraint, _refCount) == 0x08, "bhkConstraint layout");
static_assert(offsetof(bhkConstraint, unk0C) == 0x0C, "bhkConstraint layout");
static_assert(offsetof(bhkConstraint, referencedObject) == 0x10, "bhkConstraint layout");
static_assert(offsetof(bhkConstraint, serializable) == 0x18, "bhkConstraint layout");
