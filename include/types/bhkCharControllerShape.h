// bhkCharControllerShape -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkCharControllerShape.cpp;
// keep it in step with the class file.
// REAL BASES: bhkConvexVerticesShape at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkConvexVerticesShape=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkConvexVerticesShape.h"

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
struct bhkCharControllerShape;

struct bhkCharControllerShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkCharControllerShape* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(bhkCharControllerShape* self);
    /* 002 */ void* (*GetRTTI)(bhkCharControllerShape* self);
    /* 003 */ NiNode* (*AsNode)(bhkCharControllerShape* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(bhkCharControllerShape* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(bhkCharControllerShape* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(bhkCharControllerShape* self);
    /* 007 */ BSGeometry* (*AsGeometry)(bhkCharControllerShape* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(bhkCharControllerShape* self);
    /* 009 */ BSTriShape* (*AsTriShape)(bhkCharControllerShape* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(bhkCharControllerShape* self);
    /* 00B */ void* (*AsSubIndexTriShape)(bhkCharControllerShape* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(bhkCharControllerShape* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(bhkCharControllerShape* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(bhkCharControllerShape* self);
    /* 00F */ void* (*AsNiTriShape)(bhkCharControllerShape* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(bhkCharControllerShape* self);
    /* 011 */ BSLines* (*AsLinesGeom)(bhkCharControllerShape* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(bhkCharControllerShape* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(bhkCharControllerShape* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(bhkCharControllerShape* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(bhkCharControllerShape* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(bhkCharControllerShape* self);
    /* 017 */ NiObject* (*CreateClone)(bhkCharControllerShape* self, void* cloning);
    /* 018 */ void (*LoadBinary)(bhkCharControllerShape* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(bhkCharControllerShape* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(bhkCharControllerShape* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(bhkCharControllerShape* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(bhkCharControllerShape* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(bhkCharControllerShape* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(bhkCharControllerShape* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(bhkCharControllerShape* self);
    /* 020 */ void* (*GetStreamableRTTI)(bhkCharControllerShape* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(bhkCharControllerShape* self);
    /* 022 */ void* (*GetGroup)(bhkCharControllerShape* self);
    /* 023 */ void (*SetGroup)(bhkCharControllerShape* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(bhkCharControllerShape* self);
    /* 025 */ void (*SetReferencedObject)(bhkCharControllerShape* self, hkReferencedObject* object);
    /* 026 */ void (*AdjustRefCount)(bhkCharControllerShape* self, bool increment);
    /* 027 */ hkpWorld* (*GetWorld1)(bhkCharControllerShape* self);
    /* 028 */ ahkpWorld* (*GetWorld2)(bhkCharControllerShape* self);
    /* 029 */ void (*MoveToWorld)(bhkCharControllerShape* self, bhkWorld* world);
    /* 02A */ void (*RemoveFromCurrentWorld)(bhkCharControllerShape* self);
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
static_assert(sizeof(bhkCharControllerShape_vtbl) == 0x1B0, "bhkCharControllerShape vtable");

struct bhkCharControllerShape : public bhkConvexVerticesShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkCharControllerShape();           // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1410c92a0
    virtual long long Init(char* shapeInfo) override;   // slot 02E  retail: sub_1410c8c10

    // flat union member was: const bhkCharControllerShape_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Init(void* src /* src: GUESS (low) */);               // sub_1410c8c10
    SKD_METHOD bhkCharControllerShape* DeletingDtor(unsigned int freeFlags /* src: GUESS (high) */);       // sub_1410c91d0
};

static_assert(sizeof(bhkCharControllerShape) == 0x28, "bhkCharControllerShape layout");
static_assert(offsetof(bhkCharControllerShape, _refCount) == 0x08, "bhkCharControllerShape layout");
static_assert(offsetof(bhkCharControllerShape, unk0C) == 0x0C, "bhkCharControllerShape layout");
static_assert(offsetof(bhkCharControllerShape, referencedObject) == 0x10, "bhkCharControllerShape layout");
static_assert(offsetof(bhkCharControllerShape, serializable) == 0x18, "bhkCharControllerShape layout");
static_assert(offsetof(bhkCharControllerShape, materialID) == 0x20, "bhkCharControllerShape layout");
static_assert(offsetof(bhkCharControllerShape, filterInfo) == 0x24, "bhkCharControllerShape layout");
