// bhkHeightFieldShape -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkHeightFieldShape.cpp;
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
struct bhkHeightFieldShape;

struct bhkHeightFieldShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkHeightFieldShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkHeightFieldShape* self);
    /* 002 */ void* (*GetRTTI)(bhkHeightFieldShape* self);
    /* 003 */ NiNode* (*AsNode)(bhkHeightFieldShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkHeightFieldShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkHeightFieldShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkHeightFieldShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkHeightFieldShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkHeightFieldShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkHeightFieldShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkHeightFieldShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkHeightFieldShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkHeightFieldShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkHeightFieldShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkHeightFieldShape* self);
    /* 00F */ void* (*AsNiTriShape)(bhkHeightFieldShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkHeightFieldShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkHeightFieldShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkHeightFieldShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkHeightFieldShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkHeightFieldShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkHeightFieldShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkHeightFieldShape* self);
    /* 017 */ NiObject* (*CreateClone)(bhkHeightFieldShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkHeightFieldShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkHeightFieldShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkHeightFieldShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkHeightFieldShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkHeightFieldShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkHeightFieldShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkHeightFieldShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkHeightFieldShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkHeightFieldShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkHeightFieldShape* self);
    /* 022 */ void* (*GetGroup)(bhkHeightFieldShape* self);
    /* 023 */ void (*SetGroup)(bhkHeightFieldShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkHeightFieldShape* self);
    /* 025 */ void (*SetReferencedObject)(bhkHeightFieldShape* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkHeightFieldShape* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkHeightFieldShape* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkHeightFieldShape* self);
    /* 029 */ void (*MoveToWorld)(bhkHeightFieldShape* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkHeightFieldShape* self);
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
static_assert(sizeof(bhkHeightFieldShape_vtbl) == 0x1B0, "bhkHeightFieldShape vtable");

struct bhkHeightFieldShape : public bhkShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkHeightFieldShape();              // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1410b1bd0

    // flat union member was: const bhkHeightFieldShape_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkHeightFieldShape* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1410b1b30
    __declspec(noinline) void** Destruct_1410ec530() noexcept;             // sub_1410ec530
};

static_assert(sizeof(bhkHeightFieldShape) == 0x28, "bhkHeightFieldShape layout");
static_assert(offsetof(bhkHeightFieldShape, _refCount) == 0x08, "bhkHeightFieldShape layout");
static_assert(offsetof(bhkHeightFieldShape, unk0C) == 0x0C, "bhkHeightFieldShape layout");
static_assert(offsetof(bhkHeightFieldShape, referencedObject) == 0x10, "bhkHeightFieldShape layout");
static_assert(offsetof(bhkHeightFieldShape, serializable) == 0x18, "bhkHeightFieldShape layout");
static_assert(offsetof(bhkHeightFieldShape, materialID) == 0x20, "bhkHeightFieldShape layout");
static_assert(offsetof(bhkHeightFieldShape, filterInfo) == 0x24, "bhkHeightFieldShape layout");
