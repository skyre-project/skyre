// bhkWorldObject -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkWorldObject/bhkWorldObject.cpp, src/shared/havok/bhkWorldObject/bhkWorldObject_p2.cpp;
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
struct bhkWorldObject;

struct HavokCollidableRecord;  // classhdr: method type
struct bhkWorldObject_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkWorldObject* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkWorldObject* self);
    /* 002 */ void* (*GetRTTI)(bhkWorldObject* self);
    /* 003 */ NiNode* (*AsNode)(bhkWorldObject* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkWorldObject* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkWorldObject* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkWorldObject* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkWorldObject* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkWorldObject* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkWorldObject* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkWorldObject* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkWorldObject* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkWorldObject* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkWorldObject* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkWorldObject* self);
    /* 00F */ void* (*AsNiTriShape)(bhkWorldObject* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkWorldObject* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkWorldObject* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkWorldObject* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkWorldObject* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkWorldObject* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkWorldObject* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkWorldObject* self);
    /* 017 */ NiObject* (*CreateClone)(bhkWorldObject* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkWorldObject* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkWorldObject* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkWorldObject* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkWorldObject* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkWorldObject* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkWorldObject* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkWorldObject* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkWorldObject* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkWorldObject* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkWorldObject* self);
    /* 022 */ void* (*GetGroup)(bhkWorldObject* self);
    /* 023 */ void (*SetGroup)(bhkWorldObject* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkWorldObject* self);
    /* 025 */ void (*SetReferencedObject)(bhkWorldObject* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkWorldObject* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkWorldObject* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkWorldObject* self);
    /* 029 */ void (*MoveToWorld)(bhkWorldObject* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkWorldObject* self);
    /* 02B */ void* KillCinfo;  // src: LE_MAP
    /* 02C */ void* QCinfoSize;  // src: LE_MAP
    /* 02D */ void* LoadCInfo;  // src: LE_MAP
    /* 02E */ void* Init;  // src: LE_MAP
    /* 02F */ void* CreateCinfo;  // src: LE_MAP
    /* 030 */ void* Kill;  // src: LE_MAP
    /* 031 */ void* PostInit;  // src: LE_MAP
    /* 032 */ void* ForceAdd;  // src: LE_MAP
};
static_assert(sizeof(bhkWorldObject_vtbl) == 0x198, "bhkWorldObject vtable");

struct hkWorldObjectCinfo;  // classhdr: method type
struct NiCloningProcess;  // classhdr: method type
struct bhkWorldObject : public bhkSerializable {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkWorldObject();                   // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_141048650
    virtual SKD_METHOD void LoadBinary(NiStream* stream) override; // slot 018  sub_1410477d0
    virtual SKD_METHOD void LinkObject(NiStream* stream /* src: GUESS (high) */) override; // slot 019  sub_141047890
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_141047920
    virtual SKD_METHOD void SaveBinary(NiStream* stream) override; // slot 01B  sub_141047980
    virtual void AdjustRefCount(char a2) override;      // slot 026  retail: sub_1410483b0
    virtual SKD_METHOD hkpWorld* GetWorld1() override;  // slot 027  sub_141047cc0
    virtual SKD_METHOD ahkpWorld* GetWorld2() override; // slot 028  sub_141047ce0
    virtual void MoveToWorld(bhkWorld* world) override; // slot 029  retail: sub_141047d00
    virtual unsigned int ForceAdd(bhkWorld* obj);       // slot 032  signature: slot_sigs.csv (sigunify)

    // flat union member was: const bhkWorldObject_vtbl* vtbl;              // classhdr: vtable access

    hkpWorld* world;                          // 20

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long RegisterStreamables_141047920(NiStream* stream); // sub_141047920
    __declspec(noinline) bhkWorldObject* Construct() throw(...);             // sub_141047aa0
    __declspec(noinline) void* Destruct();                        // sub_141047ae0
    SKD_METHOD bool MoveToWorld_141047d00(bhkWorld* world /* src: GUESS (high) */); // sub_141047d00
    SKD_METHOD long long AdjustRefCount(unsigned char increment /* src: GUESS (high) */);           // sub_1410483b0
    SKD_METHOD bhkWorldObject* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;  // sub_1410485f0
    SKD_METHOD void UpdateConstraints(char add /* src: GUESS (low) */); // sub_14105a190
    SKD_METHOD HavokCollidableRecord* GetCollidable();  // sub_141047b20
    SKD_METHOD void UpdateCFilter();                    // sub_141047ba0
    SKD_METHOD unsigned ReleaseReferencedObject();      // sub_141048570
    SKD_METHOD unsigned long long GetCollisionFilterInfo(hkWorldObjectCinfo* out /* src: GUESS (medium) */); // sub_1410484b0
    SKD_METHOD __int64 CopyMembers_47be0(bhkSerializable* context /* src: GUESS (low) */, NiCloningProcess* other /* src: GUESS (low) */); // sub_141047be0
    SKD_METHOD long long SetCollisionGroup(int highBits /* src: GUESS (low) */); // sub_141048300
    SKD_METHOD void SetUnderwater(bool increment /* src: GUESS (high) */); // sub_141048380
};

static_assert(sizeof(bhkWorldObject) == 0x28, "bhkWorldObject layout");
static_assert(offsetof(bhkWorldObject, _refCount) == 0x08, "bhkWorldObject layout");
static_assert(offsetof(bhkWorldObject, unk0C) == 0x0C, "bhkWorldObject layout");
static_assert(offsetof(bhkWorldObject, referencedObject) == 0x10, "bhkWorldObject layout");
static_assert(offsetof(bhkWorldObject, serializable) == 0x18, "bhkWorldObject layout");
static_assert(offsetof(bhkWorldObject, world) == 0x20, "bhkWorldObject layout");
