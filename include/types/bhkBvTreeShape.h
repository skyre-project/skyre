// bhkBvTreeShape -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkBvTreeShape/bhkBvTreeShape.cpp;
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
struct bhkBvTreeShape;

struct BSStream;  // classhdr: method type
struct bhkMoppBvTreeShape;  // classhdr: method type
struct bhkBvTreeShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkBvTreeShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkBvTreeShape* self);
    /* 002 */ void* (*GetRTTI)(bhkBvTreeShape* self);
    /* 003 */ NiNode* (*AsNode)(bhkBvTreeShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkBvTreeShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkBvTreeShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkBvTreeShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkBvTreeShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkBvTreeShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkBvTreeShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkBvTreeShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkBvTreeShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkBvTreeShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkBvTreeShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkBvTreeShape* self);
    /* 00F */ void* (*AsNiTriShape)(bhkBvTreeShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkBvTreeShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkBvTreeShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkBvTreeShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkBvTreeShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkBvTreeShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkBvTreeShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkBvTreeShape* self);
    /* 017 */ NiObject* (*CreateClone)(bhkBvTreeShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkBvTreeShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkBvTreeShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkBvTreeShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkBvTreeShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkBvTreeShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkBvTreeShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkBvTreeShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkBvTreeShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkBvTreeShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkBvTreeShape* self);
    /* 022 */ void* (*GetGroup)(bhkBvTreeShape* self);
    /* 023 */ void (*SetGroup)(bhkBvTreeShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkBvTreeShape* self);
    /* 025 */ void (*SetReferencedObject)(bhkBvTreeShape* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkBvTreeShape* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkBvTreeShape* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkBvTreeShape* self);
    /* 029 */ void (*MoveToWorld)(bhkBvTreeShape* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkBvTreeShape* self);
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
static_assert(sizeof(bhkBvTreeShape_vtbl) == 0x1B0, "bhkBvTreeShape vtable");

struct Struct_14108a330;  // classhdr: method type
struct bhkBvTreeShape : public bhkShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkBvTreeShape();                   // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1403fb900
    virtual SKD_METHOD void LoadBinary(NiStream* arg /* src: GUESS (low) */) override; // slot 018  sub_141089f30
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_141089f80
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_141089fe0
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 01B  sub_14108a040
    virtual void AdjustRefCount(char a2) override;      // slot 026  retail: sub_14108a390
    virtual unsigned int CopyMembers(bhkShape* dest /* src: GUESS (medium) */, void* extra /* src: GUESS (low) */) override; // slot 032  retail: sub_14108a0e0
    virtual void FindShapeCollection() override;        // slot 034  retail: sub_1403fb8d0
    virtual __int64 CanShare(float* point) override;    // slot 035  retail: sub_14108a170

    // flat union member was: const bhkBvTreeShape_vtbl* vtbl;              // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkBvTreeShape* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1403fb790
    SKD_METHOD void* GetChildShape();                   // sub_1403fb8d0
    SKD_METHOD void LinkObject(BSStream* handle /* src: GUESS (low) */);        // sub_141089f80
    SKD_METHOD void PropagateToChildShape(NiStream* context /* src: GUESS (low) */); // sub_141089fe0
    __declspec(noinline) void** Destruct() noexcept;                       // sub_14108a0a0
    SKD_METHOD __int64 CopyMembers(bhkMoppBvTreeShape* moppShape /* src: GUESS (low) */, __int64 context /* src: GUESS (low) */);          // sub_14108a0e0
    SKD_METHOD char QueryChildShape(float* query /* src: GUESS (low) */); // sub_14108a170
    SKD_METHOD void AddOrReleaseReference(char addRef /* src: GUESS (medium) */); // sub_14108a390
    SKD_METHOD long long CopyCinfo(Struct_14108a330* outData /* src: GUESS (low) */); // sub_14108a330
};

static_assert(sizeof(bhkBvTreeShape) == 0x28, "bhkBvTreeShape layout");
static_assert(offsetof(bhkBvTreeShape, _refCount) == 0x08, "bhkBvTreeShape layout");
static_assert(offsetof(bhkBvTreeShape, unk0C) == 0x0C, "bhkBvTreeShape layout");
static_assert(offsetof(bhkBvTreeShape, referencedObject) == 0x10, "bhkBvTreeShape layout");
static_assert(offsetof(bhkBvTreeShape, serializable) == 0x18, "bhkBvTreeShape layout");
static_assert(offsetof(bhkBvTreeShape, materialID) == 0x20, "bhkBvTreeShape layout");
static_assert(offsetof(bhkBvTreeShape, filterInfo) == 0x24, "bhkBvTreeShape layout");
