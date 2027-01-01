// bhkDashpotAction -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkDashpotAction/bhkDashpotAction.cpp;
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
struct bhkDashpotAction;

struct bhkDashpotAction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkDashpotAction* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkDashpotAction* self);
    /* 002 */ void* (*GetRTTI)(bhkDashpotAction* self);
    /* 003 */ NiNode* (*AsNode)(bhkDashpotAction* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkDashpotAction* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkDashpotAction* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkDashpotAction* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkDashpotAction* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkDashpotAction* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkDashpotAction* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkDashpotAction* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkDashpotAction* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkDashpotAction* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkDashpotAction* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkDashpotAction* self);
    /* 00F */ void* (*AsNiTriShape)(bhkDashpotAction* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkDashpotAction* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkDashpotAction* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkDashpotAction* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkDashpotAction* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkDashpotAction* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkDashpotAction* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkDashpotAction* self);
    /* 017 */ NiObject* (*CreateClone)(bhkDashpotAction* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkDashpotAction* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkDashpotAction* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkDashpotAction* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkDashpotAction* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkDashpotAction* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkDashpotAction* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkDashpotAction* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkDashpotAction* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkDashpotAction* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkDashpotAction* self);
    /* 022 */ void* (*GetGroup)(bhkDashpotAction* self);
    /* 023 */ void (*SetGroup)(bhkDashpotAction* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkDashpotAction* self);
    /* 025 */ void (*SetReferencedObject)(bhkDashpotAction* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkDashpotAction* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkDashpotAction* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkDashpotAction* self);
    /* 029 */ void (*MoveToWorld)(bhkDashpotAction* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkDashpotAction* self);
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
static_assert(sizeof(bhkDashpotAction_vtbl) == 0x1B0, "bhkDashpotAction vtable");

struct bhkDashpotAction : public bhkBinaryAction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkDashpotAction();                 // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1410bdab0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_1410bd2b0
    virtual void LoadBinary(NiStream* ctx /* src: GUESS (low) */) override; // slot 018  retail: sub_1410bd6d0
    virtual void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  retail: sub_1410bd770
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_1410bd540
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_1410bdac0
    virtual long long Init(char* shapeInfo) override;   // slot 02E  retail: sub_1410bd5b0
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_1410bd440
    virtual void CopyMembers() override;                // slot 035  retail: sub_1410bd3c0

    // flat union member was: const bhkDashpotAction_vtbl* vtbl;            // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) __int64 Destruct(__int64 flags /* src: GUESS (low) */) noexcept;           // sub_1410bd190
    SKD_METHOD void* Create(void* extra /* src: GUESS (low) */); // sub_1410bd2b0
    SKD_METHOD __int64 CopyMembers(bhkSerializable* unkArg /* src: GUESS (low) */, __int64 scaleSource /* src: GUESS (medium) */);        // sub_1410bd3c0
    SKD_METHOD bhkSerializable* GetOrCreateRecord(bool* outWasNull /* src: GUESS (medium) */); // sub_1410bd440
    SKD_METHOD void KillCinfo(bool flag /* src: GUESS (medium) */);          // sub_1410bd540
    SKD_METHOD void SwapEndian(NiStream* ctx /* src: GUESS (low) */); // sub_1410bd6d0
    SKD_METHOD void SaveBinary_1410bd770(NiStream* ctx /* src: GUESS (low) */); // sub_1410bd770
    __declspec(noinline) bhkDashpotAction* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;       // sub_1410bda50
    SKD_METHOD void Init_1410bd5b0(void* a2__p);        // sub_1410bd5b0
    static __declspec(noinline) bhkDashpotAction* Create_1410bd1d0(); // sub_1410bd1d0
    static __declspec(noinline) bhkDashpotAction* Create_1410bd910(); // sub_1410bd910
};

static_assert(sizeof(bhkDashpotAction) == 0x20, "bhkDashpotAction layout");
static_assert(offsetof(bhkDashpotAction, _refCount) == 0x08, "bhkDashpotAction layout");
static_assert(offsetof(bhkDashpotAction, unk0C) == 0x0C, "bhkDashpotAction layout");
static_assert(offsetof(bhkDashpotAction, referencedObject) == 0x10, "bhkDashpotAction layout");
static_assert(offsetof(bhkDashpotAction, serializable) == 0x18, "bhkDashpotAction layout");
