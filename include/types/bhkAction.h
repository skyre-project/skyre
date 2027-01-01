// bhkAction -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkAction.cpp;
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
struct bhkAction;

struct bhkAction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkAction* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkAction* self);
    /* 002 */ void* (*GetRTTI)(bhkAction* self);
    /* 003 */ NiNode* (*AsNode)(bhkAction* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkAction* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkAction* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkAction* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkAction* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkAction* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkAction* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkAction* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkAction* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkAction* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkAction* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkAction* self);
    /* 00F */ void* (*AsNiTriShape)(bhkAction* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkAction* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkAction* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkAction* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkAction* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkAction* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkAction* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkAction* self);
    /* 017 */ NiObject* (*CreateClone)(bhkAction* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkAction* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkAction* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkAction* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkAction* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkAction* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkAction* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkAction* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkAction* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkAction* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkAction* self);
    /* 022 */ void* (*GetGroup)(bhkAction* self);
    /* 023 */ void (*SetGroup)(bhkAction* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkAction* self);
    /* 025 */ void (*SetReferencedObject)(bhkAction* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkAction* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkAction* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkAction* self);
    /* 029 */ void (*MoveToWorld)(bhkAction* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkAction* self);
    /* 02B */ void* KillCinfo;  // src: LE_MAP
    /* 02C */ void* QCinfoSize;  // src: LE_MAP
    /* 02D */ void* LoadCInfo;  // src: LE_MAP
    /* 02E */ void* Init;  // src: LE_MAP
    /* 02F */ void* CreateCinfo;  // src: LE_MAP
    /* 030 */ void* Kill;  // src: LE_MAP
    /* 031 */ void* PostInit;  // src: LE_MAP
    /* 032 */ void* Update;  // src: LE_MAP
};
static_assert(sizeof(bhkAction_vtbl) == 0x198, "bhkAction vtable");

struct bhkAction : public bhkSerializable {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkAction();                        // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1403f9be0
    virtual void AdjustRefCount(char a2) override;      // slot 026  retail: sub_141093350
    virtual hkpWorld* GetWorld1() override;             // slot 027  retail: sub_1410931a0
    virtual ahkpWorld* GetWorld2() override;            // slot 028  retail: sub_1410931c0
    virtual void MoveToWorld(bhkWorld* world) override; // slot 029  retail: sub_1410931e0
    virtual void RemoveFromCurrentWorld() override;     // slot 02A  retail: sub_1410932b0
    virtual void Update();                              // slot 032  signature unknown

    // flat union member was: const bhkAction_vtbl* vtbl;                   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkAction* DeletingDtor_1403f9250(unsigned int flags /* src: GUESS (medium) */); // sub_1403f9250
    __declspec(noinline) void** DeletingDtor_141093160(long long deleteFlags /* src: GUESS (low) */) noexcept; // sub_141093160
    SKD_METHOD unsigned int MoveToWorld_1410931e0(bhkWorld* world /* src: GUESS (medium) */); // sub_1410931e0
    SKD_METHOD void* GetWorld1_1410931a0();             // sub_1410931a0
    SKD_METHOD void* GetWorld2_1410931c0();             // sub_1410931c0
    SKD_METHOD unsigned int RemoveFromCurrentWorld_1410932b0(); // sub_1410932b0
};

static_assert(sizeof(bhkAction) == 0x20, "bhkAction layout");
static_assert(offsetof(bhkAction, _refCount) == 0x08, "bhkAction layout");
static_assert(offsetof(bhkAction, unk0C) == 0x0C, "bhkAction layout");
static_assert(offsetof(bhkAction, referencedObject) == 0x10, "bhkAction layout");
static_assert(offsetof(bhkAction, serializable) == 0x18, "bhkAction layout");
