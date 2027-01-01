// bhkCapsuleShape -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkCapsuleShape/bhkCapsuleShape.cpp, src/shared/havok/bhkCapsuleShape/bhkCapsuleShape_p2.cpp;
// keep it in step with the class file.
// REAL BASES: bhkConvexShape at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkConvexShape=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkConvexShape.h"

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
struct bhkCapsuleShape;

struct bhkShape;  // classhdr: method type
struct BSStream;  // classhdr: method type
struct bhkCapsuleShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkCapsuleShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkCapsuleShape* self);
    /* 002 */ void* (*GetRTTI)(bhkCapsuleShape* self);
    /* 003 */ NiNode* (*AsNode)(bhkCapsuleShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkCapsuleShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkCapsuleShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkCapsuleShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkCapsuleShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkCapsuleShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkCapsuleShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkCapsuleShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkCapsuleShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkCapsuleShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkCapsuleShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkCapsuleShape* self);
    /* 00F */ void* (*AsNiTriShape)(bhkCapsuleShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkCapsuleShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkCapsuleShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkCapsuleShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkCapsuleShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkCapsuleShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkCapsuleShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkCapsuleShape* self);
    /* 017 */ NiObject* (*CreateClone)(bhkCapsuleShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkCapsuleShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkCapsuleShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkCapsuleShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkCapsuleShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkCapsuleShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkCapsuleShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkCapsuleShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkCapsuleShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkCapsuleShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkCapsuleShape* self);
    /* 022 */ void* (*GetGroup)(bhkCapsuleShape* self);
    /* 023 */ void (*SetGroup)(bhkCapsuleShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkCapsuleShape* self);
    /* 025 */ void (*SetReferencedObject)(bhkCapsuleShape* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkCapsuleShape* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkCapsuleShape* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkCapsuleShape* self);
    /* 029 */ void (*MoveToWorld)(bhkCapsuleShape* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkCapsuleShape* self);
    /* 02B */ void* KillCinfo;  // src: LE_MAP
    /* 02C */ void* QCinfoSize;  // src: LE_MAP
    /* 02D */ void* LoadCInfo;  // src: LE_MAP
    /* 02E */ void* Init;  // src: LE_MAP
    /* 02F */ void* CreateCinfo;  // src: LE_MAP
    /* 030 */ void* Kill;  // src: LE_MAP
    /* 031 */ void* PostInit;  // src: LE_MAP
    /* 032 */ void* CopyMembers;  // src: LE_MAP
    /* 033 */ void* CalcMass;  // src: LE_MAP
    /* 034 */ void* FindShapeCollection;  // src: LE_MAP
    /* 035 */ void* CanShare;  // src: LE_MAP
};
static_assert(sizeof(bhkCapsuleShape_vtbl) == 0x1B0, "bhkCapsuleShape vtable");

struct bhkCapsuleShape : public bhkConvexShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkCapsuleShape();                  // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1410891a0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_141088490
    virtual void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  retail: sub_1410888c0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_141088990
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_1410886e0
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_1410891b0
    virtual long long Init(char* shapeInfo) override;   // slot 02E  retail: sub_141088790
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_1410885f0
    virtual SKD_METHOD unsigned int CopyMembers(bhkShape* extra /* src: GUESS (low) */, void* scaleCtx /* src: GUESS (medium) */) override; // slot 032  sub_141088560

    // flat union member was: const bhkCapsuleShape_vtbl* vtbl;             // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct(__int64 deleteFlags /* src: GUESS (low) */);           // sub_1410883b0
    __declspec(noinline) void* AllocateAndDispatch(void* arg /* src: GUESS (low) */); // sub_141088490
    SKD_METHOD bhkSerializable* GetOrCreateSerializable(bool* out); // sub_1410885f0
    __declspec(noinline) void KillCinfo(bool releaseSerializable /* src: GUESS (low) */);           // sub_1410886e0
    SKD_METHOD long long Init(float* capsuleDesc /* src: GUESS (medium) */);           // sub_141088790
    SKD_METHOD void LoadBinary(BSStream* loadCtx /* src: GUESS (low) */);           // sub_1410888c0
    SKD_METHOD void SaveBinary_141088990(NiStream* stream /* src: GUESS (medium) */); // sub_141088990
    __declspec(noinline) bhkCapsuleShape* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;       // sub_141089140
    SKD_METHOD bhkCapsuleShape* Construct_141088a70(const float* startPoint /* src: GUESS (high) */, const float* endPoint /* src: GUESS (high) */, float radius /* src: GUESS (high) */); // sub_141088a70
    SKD_METHOD void CreateHavokShape(void* initA /* src: GUESS (low) */, void* initB /* src: GUESS (low) */, float initF /* src: GUESS (low) */); // sub_141088c00
    SKD_METHOD bhkCapsuleShape* Construct_141089080();  // sub_141089080
    SKD_METHOD void* GetCapsuleData(float* outF /* src: GUESS (medium) */); // sub_141088f50
    SKD_METHOD bool PointCapsuleDistance(float* point /* src: GUESS (medium) */, float* matrix /* src: GUESS (medium) */, float* outData /* src: GUESS (medium) */); // sub_141088ce0
};

static_assert(sizeof(bhkCapsuleShape) == 0x28, "bhkCapsuleShape layout");
static_assert(offsetof(bhkCapsuleShape, _refCount) == 0x08, "bhkCapsuleShape layout");
static_assert(offsetof(bhkCapsuleShape, unk0C) == 0x0C, "bhkCapsuleShape layout");
static_assert(offsetof(bhkCapsuleShape, referencedObject) == 0x10, "bhkCapsuleShape layout");
static_assert(offsetof(bhkCapsuleShape, serializable) == 0x18, "bhkCapsuleShape layout");
static_assert(offsetof(bhkCapsuleShape, materialID) == 0x20, "bhkCapsuleShape layout");
static_assert(offsetof(bhkCapsuleShape, filterInfo) == 0x24, "bhkCapsuleShape layout");
