// bhkOrientHingedBodyAction -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkOrientHingedBodyAction/bhkOrientHingedBodyAction.cpp, src/shared/havok/bhkOrientHingedBodyAction/bhkOrientHingedBodyAction_p2.cpp, src/shared/havok/bhkOrientHingedBodyAction/bhkOrientHingedBodyAction_p3.cpp;
// keep it in step with the class file.
// REAL BASES: bhkUnaryAction at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkUnaryAction=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkUnaryAction.h"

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
struct bhkOrientHingedBodyAction;

struct bhkOrientHingedBodyAction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkOrientHingedBodyAction* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkOrientHingedBodyAction* self);
    /* 002 */ void* (*GetRTTI)(bhkOrientHingedBodyAction* self);
    /* 003 */ NiNode* (*AsNode)(bhkOrientHingedBodyAction* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkOrientHingedBodyAction* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkOrientHingedBodyAction* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkOrientHingedBodyAction* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkOrientHingedBodyAction* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkOrientHingedBodyAction* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkOrientHingedBodyAction* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkOrientHingedBodyAction* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkOrientHingedBodyAction* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkOrientHingedBodyAction* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkOrientHingedBodyAction* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkOrientHingedBodyAction* self);
    /* 00F */ void* (*AsNiTriShape)(bhkOrientHingedBodyAction* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkOrientHingedBodyAction* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkOrientHingedBodyAction* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkOrientHingedBodyAction* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkOrientHingedBodyAction* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkOrientHingedBodyAction* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkOrientHingedBodyAction* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkOrientHingedBodyAction* self);
    /* 017 */ NiObject* (*CreateClone)(bhkOrientHingedBodyAction* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkOrientHingedBodyAction* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkOrientHingedBodyAction* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkOrientHingedBodyAction* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkOrientHingedBodyAction* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkOrientHingedBodyAction* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkOrientHingedBodyAction* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkOrientHingedBodyAction* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkOrientHingedBodyAction* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkOrientHingedBodyAction* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkOrientHingedBodyAction* self);
    /* 022 */ void* (*GetGroup)(bhkOrientHingedBodyAction* self);
    /* 023 */ void (*SetGroup)(bhkOrientHingedBodyAction* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkOrientHingedBodyAction* self);
    /* 025 */ void (*SetReferencedObject)(bhkOrientHingedBodyAction* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkOrientHingedBodyAction* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkOrientHingedBodyAction* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkOrientHingedBodyAction* self);
    /* 029 */ void (*MoveToWorld)(bhkOrientHingedBodyAction* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkOrientHingedBodyAction* self);
    /* 02B */ void* KillCinfo;  // src: LE_MAP
    /* 02C */ void* QCinfoSize;  // src: LE_MAP
    /* 02D */ void* LoadCInfo;  // src: LE_MAP
    /* 02E */ void* Init;  // src: LE_MAP
    /* 02F */ void* CreateCinfo;  // src: LE_MAP
    /* 030 */ void* Kill;  // src: LE_MAP
    /* 031 */ void* PostInit;  // src: LE_MAP
    /* 032 */ void* Update;  // src: LE_MAP
    /* 033 */ void* CopyMembers;  // src: LE_MAP
};
static_assert(sizeof(bhkOrientHingedBodyAction_vtbl) == 0x1A0, "bhkOrientHingedBodyAction vtable");

struct bhkOrientHingedBodyAction : public bhkUnaryAction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkOrientHingedBodyAction();        // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1410c0a40
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_1410c0310
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_1410c0710
    virtual void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  retail: sub_1410c07b0
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_1410c0570
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_1410c0a50
    virtual long long Init(char* shapeInfo) override;   // slot 02E  retail: sub_1410c0620
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_1410c0430
    virtual void CopyMembers();                         // slot 033  signature unknown

    // flat union member was: const bhkOrientHingedBodyAction_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkOrientHingedBodyAction* Construct_1410c0060(); // sub_1410c0060
    SKD_METHOD bhkOrientHingedBodyAction* Construct_1410c00b0(void* ctorArgs /* src: GUESS (low) */); // sub_1410c00b0
    __declspec(noinline) void Destruct();                         // sub_1410c01f0
    SKD_METHOD void* Create(void* extra /* src: GUESS (low) */); // sub_1410c0310
    SKD_METHOD void KillCinfo(bool doFree /* src: GUESS (medium) */);     // sub_1410c0570
    SKD_METHOD void LoadBinary_1410c0710(NiStream* stream /* src: GUESS (medium) */); // sub_1410c0710
    SKD_METHOD void SaveBinary_1410c07b0(NiStream* ctx /* src: GUESS (low) */); // sub_1410c07b0
    SKD_METHOD bhkOrientHingedBodyAction* DeletingDtor(int flags /* src: GUESS (medium) */) noexcept;       // sub_1410c09e0
    SKD_METHOD bhkSerializable* GetOrCreateSerializable(bool* wasCreated /* src: GUESS (medium) */); // sub_1410c0430
    SKD_METHOD long long CreateFromSerialized(char* serialData /* src: GUESS (medium) */); // sub_1410c0620
    static __declspec(noinline) bhkOrientHingedBodyAction* Create_1410c0230(); // sub_1410c0230
    static __declspec(noinline) bhkOrientHingedBodyAction* Create_1410c0900(); // sub_1410c0900
};

static_assert(sizeof(bhkOrientHingedBodyAction) == 0x20, "bhkOrientHingedBodyAction layout");
static_assert(offsetof(bhkOrientHingedBodyAction, _refCount) == 0x08, "bhkOrientHingedBodyAction layout");
static_assert(offsetof(bhkOrientHingedBodyAction, unk0C) == 0x0C, "bhkOrientHingedBodyAction layout");
static_assert(offsetof(bhkOrientHingedBodyAction, referencedObject) == 0x10, "bhkOrientHingedBodyAction layout");
static_assert(offsetof(bhkOrientHingedBodyAction, serializable) == 0x18, "bhkOrientHingedBodyAction layout");
