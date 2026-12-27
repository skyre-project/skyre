// bhkCharacterProxy -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkCharacterProxy/bhkCharacterProxy.cpp;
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
struct bhkCharacterProxy;

struct bhkCharacterProxy_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkCharacterProxy* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkCharacterProxy* self);
    /* 002 */ void* (*GetRTTI)(bhkCharacterProxy* self);
    /* 003 */ NiNode* (*AsNode)(bhkCharacterProxy* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkCharacterProxy* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkCharacterProxy* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkCharacterProxy* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkCharacterProxy* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkCharacterProxy* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkCharacterProxy* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkCharacterProxy* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkCharacterProxy* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkCharacterProxy* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkCharacterProxy* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkCharacterProxy* self);
    /* 00F */ void* (*AsNiTriShape)(bhkCharacterProxy* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkCharacterProxy* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkCharacterProxy* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkCharacterProxy* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkCharacterProxy* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkCharacterProxy* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkCharacterProxy* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkCharacterProxy* self);
    /* 017 */ NiObject* (*CreateClone)(bhkCharacterProxy* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkCharacterProxy* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkCharacterProxy* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkCharacterProxy* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkCharacterProxy* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkCharacterProxy* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkCharacterProxy* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkCharacterProxy* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkCharacterProxy* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkCharacterProxy* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkCharacterProxy* self);
    /* 022 */ void* (*GetGroup)(bhkCharacterProxy* self);
    /* 023 */ void (*SetGroup)(bhkCharacterProxy* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkCharacterProxy* self);
    /* 025 */ void (*SetReferencedObject)(bhkCharacterProxy* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkCharacterProxy* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkCharacterProxy* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkCharacterProxy* self);
    /* 029 */ void (*MoveToWorld)(bhkCharacterProxy* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkCharacterProxy* self);
    /* 02B */ void* KillCinfo;  // src: LE_MAP
    /* 02C */ void* QCinfoSize;  // src: LE_MAP
    /* 02D */ void* LoadCInfo;  // src: LE_MAP
    /* 02E */ void* Init;  // src: LE_MAP
    /* 02F */ void* CreateCinfo;  // src: LE_MAP
    /* 030 */ void* Kill;  // src: LE_MAP
    /* 031 */ void* PostInit;  // src: LE_MAP
};
static_assert(sizeof(bhkCharacterProxy_vtbl) == 0x190, "bhkCharacterProxy vtable");

struct bhkCharacterProxy : public bhkSerializable {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkCharacterProxy();                // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_141099740
    virtual __declspec(noinline) NiObject* CreateClone(void* cloning /* src: GUESS (high) */) override; // slot 017  sub_1410de660
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_1410de370
    virtual SKD_METHOD void LinkObject(NiStream* stream) override; // slot 019  sub_1410de3e0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_1410de450
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_1410de4b0
    virtual SKD_METHOD void AdjustRefCount(char increment /* src: GUESS (low) */) override; // slot 026  sub_1410deca0
    virtual SKD_METHOD hkpWorld* GetWorld1() override;  // slot 027  sub_1410deb30
    virtual ahkpWorld* GetWorld2() override;            // slot 028  retail: sub_1410deb60
    virtual SKD_METHOD void KillCinfo(char release /* src: GUESS (medium) */) override; // slot 02B  sub_1410de8c0
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_141099750
    virtual SKD_METHOD long long Init(char* refData /* src: GUESS (low) */) override; // slot 02E  sub_1410de990
    virtual SKD_METHOD long long CreateCinfo(bool* outIsNull /* src: GUESS (medium) */) override; // slot 02F  sub_1410de750

    // flat union member was: const bhkCharacterProxy_vtbl* vtbl;           // classhdr: vtable access

    unsigned char ignoredCollisionStartCollector[0x240]; // 20  bhkCharacterPointCollector

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkCharacterProxy* DeletingDtor(unsigned int flag);       // sub_141099550
    SKD_METHOD long long LoadBinary_1410de370(NiStream* stream); // sub_1410de370
    SKD_METHOD unsigned long long RegisterStreamables_1410de450(NiStream* stream /* src: GUESS (high) */); // sub_1410de450
    SKD_METHOD void** Destruct();                       // sub_1410de5d0
};

static_assert(sizeof(bhkCharacterProxy) == 0x260, "bhkCharacterProxy layout");
static_assert(offsetof(bhkCharacterProxy, _refCount) == 0x08, "bhkCharacterProxy layout");
static_assert(offsetof(bhkCharacterProxy, unk0C) == 0x0C, "bhkCharacterProxy layout");
static_assert(offsetof(bhkCharacterProxy, referencedObject) == 0x10, "bhkCharacterProxy layout");
static_assert(offsetof(bhkCharacterProxy, serializable) == 0x18, "bhkCharacterProxy layout");
static_assert(offsetof(bhkCharacterProxy, ignoredCollisionStartCollector) == 0x20, "bhkCharacterProxy layout");
