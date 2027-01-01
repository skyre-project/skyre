// bhkTransformShape -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkTransformShape/bhkTransformShape.cpp;
// keep it in step with the class file.
// REAL BASES: bhkShape at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkShape=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkShape.h"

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
struct bhkTransformShape;

struct BSStream;  // classhdr: method type
struct bhkTransformShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkTransformShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkTransformShape* self);
    /* 002 */ void* (*GetRTTI)(bhkTransformShape* self);
    /* 003 */ NiNode* (*AsNode)(bhkTransformShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkTransformShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkTransformShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkTransformShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkTransformShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkTransformShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkTransformShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkTransformShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkTransformShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkTransformShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkTransformShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkTransformShape* self);
    /* 00F */ void* (*AsNiTriShape)(bhkTransformShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkTransformShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkTransformShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkTransformShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkTransformShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkTransformShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkTransformShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkTransformShape* self);
    /* 017 */ NiObject* (*CreateClone)(bhkTransformShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkTransformShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkTransformShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkTransformShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkTransformShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkTransformShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkTransformShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkTransformShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkTransformShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkTransformShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkTransformShape* self);
    /* 022 */ void* (*GetGroup)(bhkTransformShape* self);
    /* 023 */ void (*SetGroup)(bhkTransformShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkTransformShape* self);
    /* 025 */ void (*SetReferencedObject)(bhkTransformShape* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkTransformShape* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkTransformShape* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkTransformShape* self);
    /* 029 */ void (*MoveToWorld)(bhkTransformShape* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkTransformShape* self);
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
static_assert(sizeof(bhkTransformShape_vtbl) == 0x1B0, "bhkTransformShape vtable");

struct Struct_1410b4230;  // classhdr: method type
struct bhkTransformShape : public bhkShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkTransformShape();                // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1410b44c0
    virtual NiObject* CreateClone(void* cloning) override; // slot 017  retail: sub_1410b3b60
    virtual SKD_METHOD void LoadBinary(NiStream* record /* src: GUESS (low) */) override; // slot 018  sub_1410b35e0
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_1410b3730
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_1410b3850
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_1410b38a0
    virtual void AdjustRefCount(char a2) override;      // slot 026  retail: sub_1410b4160
    virtual void KillCinfo(char releaseLink /* src: GUESS (high) */) override; // slot 02B  retail: sub_1410b3d70
    virtual void QCinfoSize() override;                 // slot 02C  retail: sub_1410b44d0
    virtual long long Init(char* shapeInfo) override;   // slot 02E  retail: sub_1410b3e20
    virtual long long CreateCinfo(bool* isNull) override; // slot 02F  retail: sub_1410b3c60
    virtual unsigned int CopyMembers(bhkShape* dest /* src: GUESS (medium) */, void* extra /* src: GUESS (low) */) override; // slot 032  retail: sub_1410b3fa0
    virtual __int64 CanShare(float* point) override;    // slot 035  retail: sub_1410b4050

    // flat union member was: const bhkTransformShape_vtbl* vtbl;           // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void LinkObject(BSStream* key /* src: GUESS (low) */);             // sub_1410b3730
    SKD_METHOD long long DetachChildShape(NiStream* extra /* src: GUESS (low) */); // sub_1410b3850
    SKD_METHOD __int64 SaveBinary_1410b38a0(NiStream* stream /* src: GUESS (high) (SaveBinary callee takes stream) */); // sub_1410b38a0
    __declspec(noinline) void** Destruct();                       // sub_1410b3b20
    SKD_METHOD void* Create(void* initArg /* src: GUESS (low) */); // sub_1410b3b60
    SKD_METHOD long long GetOrCreateSerializable(bool* outWasNull /* src: GUESS (medium) */); // sub_1410b3c60
    __declspec(noinline) void ReleaseSerializable(char release /* src: GUESS (medium) */); // sub_1410b3d70
    SKD_METHOD void Init_1410b3e20(char* transform /* src: GUESS (medium) (matrix source read at +0x10..+0x4c) */); // sub_1410b3e20
    SKD_METHOD long long CopyMembers(bhkTransformShape* extra /* src: GUESS (low) */, char* scaleSource /* src: GUESS (medium) */); // sub_1410b3fa0
    SKD_METHOD char ForwardQueryToChildShape(float* query /* src: GUESS (low) */); // sub_1410b4050
    SKD_METHOD void UpdateReferencedObjectRef(bool acquire /* src: GUESS (medium) */); // sub_1410b4160
    SKD_METHOD bhkTransformShape* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;       // sub_1410b4460
    static __declspec(noinline) void** Create_1410b4330();        // sub_1410b4330
    SKD_METHOD void* GetTransform_1410b4230(Struct_1410b4230* out /* src: GUESS (medium) */); // sub_1410b4230
};

static_assert(sizeof(bhkTransformShape) == 0x28, "bhkTransformShape layout");
static_assert(offsetof(bhkTransformShape, _refCount) == 0x08, "bhkTransformShape layout");
static_assert(offsetof(bhkTransformShape, unk0C) == 0x0C, "bhkTransformShape layout");
static_assert(offsetof(bhkTransformShape, referencedObject) == 0x10, "bhkTransformShape layout");
static_assert(offsetof(bhkTransformShape, serializable) == 0x18, "bhkTransformShape layout");
static_assert(offsetof(bhkTransformShape, materialID) == 0x20, "bhkTransformShape layout");
static_assert(offsetof(bhkTransformShape, filterInfo) == 0x24, "bhkTransformShape layout");
