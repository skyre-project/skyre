// bhkSphereRepShape -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkSphereRepShape.cpp;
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
struct bhkSphereRepShape;

struct bhkSphereRepShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkSphereRepShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkSphereRepShape* self);
    /* 002 */ void* (*GetRTTI)(bhkSphereRepShape* self);
    /* 003 */ NiNode* (*AsNode)(bhkSphereRepShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkSphereRepShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkSphereRepShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkSphereRepShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkSphereRepShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkSphereRepShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkSphereRepShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkSphereRepShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkSphereRepShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkSphereRepShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkSphereRepShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkSphereRepShape* self);
    /* 00F */ void* (*AsNiTriShape)(bhkSphereRepShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkSphereRepShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkSphereRepShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkSphereRepShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkSphereRepShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkSphereRepShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkSphereRepShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkSphereRepShape* self);
    /* 017 */ NiObject* (*CreateClone)(bhkSphereRepShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkSphereRepShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkSphereRepShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkSphereRepShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkSphereRepShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkSphereRepShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkSphereRepShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkSphereRepShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkSphereRepShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkSphereRepShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkSphereRepShape* self);
    /* 022 */ void* (*GetGroup)(bhkSphereRepShape* self);
    /* 023 */ void (*SetGroup)(bhkSphereRepShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkSphereRepShape* self);
    /* 025 */ void (*SetReferencedObject)(bhkSphereRepShape* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkSphereRepShape* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkSphereRepShape* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkSphereRepShape* self);
    /* 029 */ void (*MoveToWorld)(bhkSphereRepShape* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkSphereRepShape* self);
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
static_assert(sizeof(bhkSphereRepShape_vtbl) == 0x1B0, "bhkSphereRepShape vtable");

struct bhkSphereRepShape : public bhkShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkSphereRepShape();                // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1402fa170

    // flat union member was: const bhkSphereRepShape_vtbl* vtbl;           // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkSphereRepShape* DeletingDtor_1402f9620(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1402f9620
    __declspec(noinline) void** DeletingDtor_141083b90(long long unused /* src: GUESS (low) */); // sub_141083b90
};

static_assert(sizeof(bhkSphereRepShape) == 0x28, "bhkSphereRepShape layout");
static_assert(offsetof(bhkSphereRepShape, _refCount) == 0x08, "bhkSphereRepShape layout");
static_assert(offsetof(bhkSphereRepShape, unk0C) == 0x0C, "bhkSphereRepShape layout");
static_assert(offsetof(bhkSphereRepShape, referencedObject) == 0x10, "bhkSphereRepShape layout");
static_assert(offsetof(bhkSphereRepShape, serializable) == 0x18, "bhkSphereRepShape layout");
static_assert(offsetof(bhkSphereRepShape, materialID) == 0x20, "bhkSphereRepShape layout");
static_assert(offsetof(bhkSphereRepShape, filterInfo) == 0x24, "bhkSphereRepShape layout");
