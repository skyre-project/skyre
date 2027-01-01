// bhkConvexShape -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkConvexShape.cpp;
// keep it in step with the class file.
// REAL BASES: bhkSphereRepShape at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkSphereRepShape=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkSphereRepShape.h"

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
struct bhkConvexShape;

struct BSStream;  // classhdr: method type
struct bhkConvexShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkConvexShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkConvexShape* self);
    /* 002 */ void* (*GetRTTI)(bhkConvexShape* self);
    /* 003 */ NiNode* (*AsNode)(bhkConvexShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkConvexShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkConvexShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkConvexShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkConvexShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkConvexShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkConvexShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkConvexShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkConvexShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkConvexShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkConvexShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkConvexShape* self);
    /* 00F */ void* (*AsNiTriShape)(bhkConvexShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkConvexShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkConvexShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkConvexShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkConvexShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkConvexShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkConvexShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkConvexShape* self);
    /* 017 */ NiObject* (*CreateClone)(bhkConvexShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkConvexShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkConvexShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkConvexShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkConvexShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkConvexShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkConvexShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkConvexShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkConvexShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkConvexShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkConvexShape* self);
    /* 022 */ void* (*GetGroup)(bhkConvexShape* self);
    /* 023 */ void (*SetGroup)(bhkConvexShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkConvexShape* self);
    /* 025 */ void (*SetReferencedObject)(bhkConvexShape* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkConvexShape* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkConvexShape* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkConvexShape* self);
    /* 029 */ void (*MoveToWorld)(bhkConvexShape* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkConvexShape* self);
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
static_assert(sizeof(bhkConvexShape_vtbl) == 0x1B0, "bhkConvexShape vtable");

struct bhkConvexShape : public bhkSphereRepShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkConvexShape();                   // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1402fa0e0
    virtual void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  retail: sub_141083c10
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_141083c90

    // flat union member was: const bhkConvexShape_vtbl* vtbl;              // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkConvexShape* DeletingDtor(char deleteFlags /* src: GUESS (high) */);       // sub_1402f9340
    __declspec(noinline) void** Destruct(__int64 extraArg /* src: GUESS (low) */);           // sub_141083bd0
    SKD_METHOD unsigned int* LoadBinary(BSStream* stream /* src: GUESS (medium) */);           // sub_141083c10
    SKD_METHOD long long SaveBinary_141083c90(NiStream* stream /* src: GUESS (medium) */); // sub_141083c90
};

static_assert(sizeof(bhkConvexShape) == 0x28, "bhkConvexShape layout");
static_assert(offsetof(bhkConvexShape, _refCount) == 0x08, "bhkConvexShape layout");
static_assert(offsetof(bhkConvexShape, unk0C) == 0x0C, "bhkConvexShape layout");
static_assert(offsetof(bhkConvexShape, referencedObject) == 0x10, "bhkConvexShape layout");
static_assert(offsetof(bhkConvexShape, serializable) == 0x18, "bhkConvexShape layout");
static_assert(offsetof(bhkConvexShape, materialID) == 0x20, "bhkConvexShape layout");
static_assert(offsetof(bhkConvexShape, filterInfo) == 0x24, "bhkConvexShape layout");
