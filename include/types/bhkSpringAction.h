// bhkSpringAction -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkSpringAction/bhkSpringAction.cpp, src/shared/havok/bhkSpringAction/bhkSpringAction_p2.cpp;
// keep it in step with the class file.
// REAL BASES: bhkBinaryAction at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkBinaryAction=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkBinaryAction.h"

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
struct bhkSpringAction;

struct bhkSpringAction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkSpringAction* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkSpringAction* self);
    /* 002 */ void* (*GetRTTI)(bhkSpringAction* self);
    /* 003 */ NiNode* (*AsNode)(bhkSpringAction* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkSpringAction* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkSpringAction* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkSpringAction* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkSpringAction* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkSpringAction* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkSpringAction* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkSpringAction* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkSpringAction* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkSpringAction* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkSpringAction* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkSpringAction* self);
    /* 00F */ void* (*AsNiTriShape)(bhkSpringAction* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkSpringAction* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkSpringAction* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkSpringAction* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkSpringAction* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkSpringAction* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkSpringAction* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkSpringAction* self);
    /* 017 */ NiObject* (*CreateClone)(bhkSpringAction* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkSpringAction* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkSpringAction* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkSpringAction* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkSpringAction* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkSpringAction* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkSpringAction* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkSpringAction* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkSpringAction* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkSpringAction* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkSpringAction* self);
    /* 022 */ void* (*GetGroup)(bhkSpringAction* self);
    /* 023 */ void (*SetGroup)(bhkSpringAction* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkSpringAction* self);
    /* 025 */ void (*SetReferencedObject)(bhkSpringAction* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkSpringAction* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkSpringAction* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkSpringAction* self);
    /* 029 */ void (*MoveToWorld)(bhkSpringAction* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkSpringAction* self);
    /* 02B */ void* KillCinfo;  // src: LE_MAP
    /* 02C */ void* QCinfoSize;  // src: LE_MAP
    /* 02D */ void* LoadCInfo;  // src: LE_MAP
    /* 02E */ void* Init;  // src: LE_MAP
    /* 02F */ void* CreateCinfo;  // src: LE_MAP
    /* 030 */ void* Kill;  // src: LE_MAP
    /* 031 */ void* PostInit;  // src: LE_MAP
    /* 032 */ void* Update;  // src: LE_MAP
    /* 033 */ void* SetRigidBodyA;  // src: LE_MAP
    /* 034 */ void* SetRigidBodyB;  // src: LE_MAP
    /* 035 */ void* CopyMembers;  // src: LE_MAP
};
static_assert(sizeof(bhkSpringAction_vtbl) == 0x1B0, "bhkSpringAction vtable");

struct bhkSpringAction : public bhkBinaryAction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkSpringAction();                  // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1410c13e0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_1410c0b80
    virtual void LoadBinary(NiStream* ctx /* src: GUESS (low) */) override; // slot 018  retail: sub_1410c0ff0
    virtual void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  retail: sub_1410c1090
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_1410c0df0
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_1410c13f0
    virtual long long Init(char* shapeInfo) override;   // slot 02E  retail: sub_1410c0ea0
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_1410c0ce0
    virtual void CopyMembers() override;                // slot 035  retail: sub_1410c0c60

    // flat union member was: const bhkSpringAction_vtbl* vtbl;             // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void* DeletingDtor_1410c0a60(long long unk_arg /* src: GUESS (low) */) noexcept; // sub_1410c0a60
    __declspec(noinline) bhkSpringAction* Create(void* context /* src: GUESS (low) */); // sub_1410c0b80
    SKD_METHOD __int64 CopyMembers(bhkSerializable* ctx /* src: GUESS (low) */, void* settings /* src: GUESS (low) */);      // sub_1410c0c60
    SKD_METHOD void* GetOrCreateSpringData(bool* wasNull /* src: GUESS (high) */); // sub_1410c0ce0
    __declspec(noinline) void KillCinfo(bool doFree /* src: GUESS (medium) */);  // sub_1410c0df0
    SKD_METHOD long long Init_1410c0ea0(char* data /* src: GUESS (low) */);       // sub_1410c0ea0
    SKD_METHOD unsigned int SwapDataEndian(NiStream* input /* src: GUESS (low) */); // sub_1410c0ff0
    SKD_METHOD __int64 ByteSwapStreamData(NiStream* stream /* src: GUESS (medium) */); // sub_1410c1090
    __declspec(noinline) bhkSpringAction* DeletingDtor_1410c1380(int flag /* src: GUESS (medium) */) noexcept; // sub_1410c1380
    __declspec(noinline) long long sub_1410c1320(unsigned int fallbackIndex /* src: GUESS (medium) */); // sub_1410c1320
    static __declspec(noinline) bhkSpringAction* Create_1410c0aa0(); // sub_1410c0aa0
    static __declspec(noinline) bhkSpringAction* Create_1410c1240() throw(...); // sub_1410c1240
};

static_assert(sizeof(bhkSpringAction) == 0x20, "bhkSpringAction layout");
static_assert(offsetof(bhkSpringAction, _refCount) == 0x08, "bhkSpringAction layout");
static_assert(offsetof(bhkSpringAction, unk0C) == 0x0C, "bhkSpringAction layout");
static_assert(offsetof(bhkSpringAction, referencedObject) == 0x10, "bhkSpringAction layout");
static_assert(offsetof(bhkSpringAction, serializable) == 0x18, "bhkSpringAction layout");
