// bhkAngularDashpotAction -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkAngularDashpotAction/bhkAngularDashpotAction.cpp;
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
struct bhkAngularDashpotAction;

struct bhkAngularDashpotAction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkAngularDashpotAction* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkAngularDashpotAction* self);
    /* 002 */ void* (*GetRTTI)(bhkAngularDashpotAction* self);
    /* 003 */ NiNode* (*AsNode)(bhkAngularDashpotAction* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkAngularDashpotAction* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkAngularDashpotAction* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkAngularDashpotAction* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkAngularDashpotAction* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkAngularDashpotAction* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkAngularDashpotAction* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkAngularDashpotAction* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkAngularDashpotAction* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkAngularDashpotAction* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkAngularDashpotAction* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkAngularDashpotAction* self);
    /* 00F */ void* (*AsNiTriShape)(bhkAngularDashpotAction* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkAngularDashpotAction* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkAngularDashpotAction* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkAngularDashpotAction* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkAngularDashpotAction* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkAngularDashpotAction* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkAngularDashpotAction* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkAngularDashpotAction* self);
    /* 017 */ NiObject* (*CreateClone)(bhkAngularDashpotAction* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkAngularDashpotAction* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkAngularDashpotAction* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkAngularDashpotAction* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkAngularDashpotAction* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkAngularDashpotAction* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkAngularDashpotAction* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkAngularDashpotAction* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkAngularDashpotAction* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkAngularDashpotAction* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkAngularDashpotAction* self);
    /* 022 */ void* (*GetGroup)(bhkAngularDashpotAction* self);
    /* 023 */ void (*SetGroup)(bhkAngularDashpotAction* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkAngularDashpotAction* self);
    /* 025 */ void (*SetReferencedObject)(bhkAngularDashpotAction* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkAngularDashpotAction* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkAngularDashpotAction* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkAngularDashpotAction* self);
    /* 029 */ void (*MoveToWorld)(bhkAngularDashpotAction* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkAngularDashpotAction* self);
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
static_assert(sizeof(bhkAngularDashpotAction_vtbl) == 0x1B0, "bhkAngularDashpotAction vtable");

struct bhkAngularDashpotAction : public bhkBinaryAction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkAngularDashpotAction();          // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1410bd160
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_1410bc980
    virtual void LoadBinary(NiStream* ctx /* src: GUESS (low) */) override; // slot 018  retail: sub_1410bcda0
    virtual void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  retail: sub_1410bce20
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_1410bcbf0
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_1410bd180
    virtual long long Init(char* shapeInfo) override;   // slot 02E  retail: sub_1410bcca0
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_1410bca60

    // flat union member was: const bhkAngularDashpotAction_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) __int64 Destruct(__int64 unused /* src: GUESS (high) */);           // sub_1410bc860
    __declspec(noinline) void** CreateClone(long long context /* src: GUESS (low) */); // sub_1410bc980
    SKD_METHOD bhkSerializable* GetOrCreateParameters(bool* outCreated /* src: GUESS (medium) */); // sub_1410bca60
    SKD_METHOD void KillCinfo(bool doFree /* src: GUESS (medium) */);       // sub_1410bcbf0
    SKD_METHOD void CreateHavokObject(char* cinfo /* src: GUESS (low) */); // sub_1410bcca0
    SKD_METHOD void SwapEndianness(NiStream* info /* src: GUESS (low) */); // sub_1410bcda0
    SKD_METHOD __int64 SwapEndianAndProcess(NiStream* context /* src: GUESS (low) (flag read at +0x20C) */); // sub_1410bce20
    SKD_METHOD bhkAngularDashpotAction* DeletingDtor(unsigned int flags /* src: GUESS (high) */) noexcept;       // sub_1410bd0c0
    SKD_METHOD bhkAngularDashpotAction* Construct_1410bc8a0(); // sub_1410bc8a0
};

static_assert(sizeof(bhkAngularDashpotAction) == 0x20, "bhkAngularDashpotAction layout");
static_assert(offsetof(bhkAngularDashpotAction, _refCount) == 0x08, "bhkAngularDashpotAction layout");
static_assert(offsetof(bhkAngularDashpotAction, unk0C) == 0x0C, "bhkAngularDashpotAction layout");
static_assert(offsetof(bhkAngularDashpotAction, referencedObject) == 0x10, "bhkAngularDashpotAction layout");
static_assert(offsetof(bhkAngularDashpotAction, serializable) == 0x18, "bhkAngularDashpotAction layout");
