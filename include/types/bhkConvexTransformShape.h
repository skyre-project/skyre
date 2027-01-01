// bhkConvexTransformShape -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkConvexTransformShape/bhkConvexTransformShape.cpp, src/shared/havok/bhkConvexTransformShape/bhkConvexTransformShape_p2.cpp, src/shared/havok/bhkConvexTransformShape/bhkConvexTransformShape_p3.cpp;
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
struct bhkConvexTransformShape;

struct BSStream;  // classhdr: method type
struct bhkConvexTransformShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkConvexTransformShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkConvexTransformShape* self);
    /* 002 */ void* (*GetRTTI)(bhkConvexTransformShape* self);
    /* 003 */ NiNode* (*AsNode)(bhkConvexTransformShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkConvexTransformShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkConvexTransformShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkConvexTransformShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkConvexTransformShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkConvexTransformShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkConvexTransformShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkConvexTransformShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkConvexTransformShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkConvexTransformShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkConvexTransformShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkConvexTransformShape* self);
    /* 00F */ void* (*AsNiTriShape)(bhkConvexTransformShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkConvexTransformShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkConvexTransformShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkConvexTransformShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkConvexTransformShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkConvexTransformShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkConvexTransformShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkConvexTransformShape* self);
    /* 017 */ NiObject* (*CreateClone)(bhkConvexTransformShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkConvexTransformShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkConvexTransformShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkConvexTransformShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkConvexTransformShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkConvexTransformShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkConvexTransformShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkConvexTransformShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkConvexTransformShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkConvexTransformShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkConvexTransformShape* self);
    /* 022 */ void* (*GetGroup)(bhkConvexTransformShape* self);
    /* 023 */ void (*SetGroup)(bhkConvexTransformShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkConvexTransformShape* self);
    /* 025 */ void (*SetReferencedObject)(bhkConvexTransformShape* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkConvexTransformShape* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkConvexTransformShape* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkConvexTransformShape* self);
    /* 029 */ void (*MoveToWorld)(bhkConvexTransformShape* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkConvexTransformShape* self);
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
static_assert(sizeof(bhkConvexTransformShape_vtbl) == 0x1B0, "bhkConvexTransformShape vtable");

struct bhkConvexTransformShape : public bhkConvexShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkConvexTransformShape();          // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1410ad620
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_1410acd90
    virtual void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  retail: sub_1410ac950
    virtual SKD_METHOD void LinkObject(NiStream* stream /* src: GUESS (medium) */) override; // slot 019  sub_1410aca70
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_1410acad0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_1410acb20
    virtual SKD_METHOD void AdjustRefCount(char increment /* src: GUESS (high) */) override; // slot 026  sub_1410ad3a0
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_1410acfd0
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_1410ad630
    virtual long long Init(char* shapeInfo) override;   // slot 02E  retail: sub_1410ad080
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_1410ace60
    virtual unsigned int CopyMembers(bhkShape* dest /* src: GUESS (medium) */, void* extra /* src: GUESS (low) */) override; // slot 032  retail: sub_1410ad170
    virtual __int64 CanShare(float* point) override;    // slot 035  retail: sub_1410ad220

    // flat union member was: const bhkConvexTransformShape_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void LoadBinary(BSStream* stream /* src: GUESS (medium) */);           // sub_1410ac950
    SKD_METHOD long long UpdateChildShape(NiStream* param2 /* src: GUESS (low) */); // sub_1410acad0
    SKD_METHOD void SaveBinary_1410acb20(NiStream* stream /* src: GUESS (medium) */); // sub_1410acb20
    __declspec(noinline) void** Destruct(__int64 a2 /* src: GUESS (low) (unused in body) */);           // sub_1410acd50
    __declspec(noinline) void* Clone(void* cloning /* src: GUESS (low) */); // sub_1410acd90
    SKD_METHOD bhkSerializable* GetOrCreateState(bool* outIsNull /* src: GUESS (medium) out flag: state was absent */); // sub_1410ace60
    SKD_METHOD void KillCinfo(bool freeSerializable /* src: GUESS (low) */);        // sub_1410acfd0
    SKD_METHOD long long CopyMembers(bhkConvexTransformShape* extra /* src: GUESS (low) */, char* ctx /* src: GUESS (low) */); // sub_1410ad170
    SKD_METHOD char ForwardQueryToChildShape(float* query /* src: GUESS (low) */); // sub_1410ad220
    SKD_METHOD bhkConvexTransformShape* DeletingDtor(int flags /* src: GUESS (medium) */) noexcept;       // sub_1410ad5c0
    SKD_METHOD void CreateHavokShape(char* initData /* src: GUESS (low) */); // sub_1410ad080
    SKD_METHOD bhkConvexTransformShape* Construct();           // sub_1410ad500
    static __declspec(noinline) bhkConvexTransformShape* Create_1410ad470(); // sub_1410ad470
};

static_assert(sizeof(bhkConvexTransformShape) == 0x28, "bhkConvexTransformShape layout");
static_assert(offsetof(bhkConvexTransformShape, _refCount) == 0x08, "bhkConvexTransformShape layout");
static_assert(offsetof(bhkConvexTransformShape, unk0C) == 0x0C, "bhkConvexTransformShape layout");
static_assert(offsetof(bhkConvexTransformShape, referencedObject) == 0x10, "bhkConvexTransformShape layout");
static_assert(offsetof(bhkConvexTransformShape, serializable) == 0x18, "bhkConvexTransformShape layout");
static_assert(offsetof(bhkConvexTransformShape, materialID) == 0x20, "bhkConvexTransformShape layout");
static_assert(offsetof(bhkConvexTransformShape, filterInfo) == 0x24, "bhkConvexTransformShape layout");
