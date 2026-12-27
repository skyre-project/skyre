// BSFadeNodeCuller -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSFadeNodeCuller.cpp;
// keep it in step with the class file.
// REAL BASES: NiCullingProcess at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiCullingProcess=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiCullingProcess.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiAVObject;
struct NiCamera;
struct NiGeometry;
struct NiNode;
struct NiParticles;
struct NiSwitchNode;
struct NiTriBasedGeom;
struct NiTriStrips;
struct NiVisibleArray;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct BSFadeNodeCuller;

struct BSFadeNodeCuller_vtbl {
    /* 000 */ void* (*GetRTTI)(BSFadeNodeCuller* self);
    /* 001 */ NiNode* (*GetAsNiNode)(BSFadeNodeCuller* self);
    /* 002 */ NiSwitchNode* (*GetAsNiSwitchNode)(BSFadeNodeCuller* self);
    /* 003 */ BSFadeNode* (*GetAsBSFadeNode)(BSFadeNodeCuller* self);
    /* 004 */ BSMultiBoundNode* (*GetAsBSMultiBoundNode)(BSFadeNodeCuller* self);
    /* 005 */ BSGeometry* (*GetAsBSGeometry)(BSFadeNodeCuller* self);
    /* 006 */ NiTriStrips* (*GetAsNiTriStrips)(BSFadeNodeCuller* self);
    /* 007 */ BSTriShape* (*GetAsBSTriShape)(BSFadeNodeCuller* self);
    /* 008 */ BSSegmentedTriShape* (*GetAsBSSegmentedTriShape)(BSFadeNodeCuller* self);
    /* 009 */ void* (*GetAsBSSubIndexTriShape)(BSFadeNodeCuller* self);
    /* 00A */ BSDynamicTriShape* (*GetAsBSDynamicTriShape)(BSFadeNodeCuller* self);
    /* 00B */ NiGeometry* (*GetAsNiGeometry)(BSFadeNodeCuller* self);
    /* 00C */ NiTriBasedGeom* (*GetAsNiTriBasedGeom)(BSFadeNodeCuller* self);
    /* 00D */ void* (*GetAsNiTriShape)(BSFadeNodeCuller* self);
    /* 00E */ NiParticles* (*GetAsNiParticles)(BSFadeNodeCuller* self);
    /* 00F */ BSLines* (*GetAsBSLines)(BSFadeNodeCuller* self);
    /* 010 */ bhkNiCollisionObject* (*GetAsBhkNiCollisionObject)(BSFadeNodeCuller* self);
    /* 011 */ bhkBlendCollisionObject* (*GetAsBhkBlendCollisionObject)(BSFadeNodeCuller* self);
    /* 012 */ bhkAttachmentCollisionObject* (*GetAsBhkAttachmentCollisionObject)(BSFadeNodeCuller* self);
    /* 013 */ bhkRigidBody* (*GetAsBhkRigidBody)(BSFadeNodeCuller* self);
    /* 014 */ bhkLimitedHingeConstraint* (*GetAsBhkLimitedHingeConstraint)(BSFadeNodeCuller* self);
    /* 015 */ void* (*__vecDelDtor)(BSFadeNodeCuller* self, unsigned int flags);
    /* 016 */ void (*Process1)(BSFadeNodeCuller* self, NiAVObject* object, int32_t arg2);
    /* 017 */ void (*Process2)(BSFadeNodeCuller* self, NiCamera* camera, NiAVObject* scene, void* visibleSet);
    /* 018 */ void (*AppendVirtual)(BSFadeNodeCuller* self, BSGeometry* visible, int32_t arg2);
};
static_assert(sizeof(BSFadeNodeCuller_vtbl) == 0xC8, "BSFadeNodeCuller vtable");

struct BSFadeNodeCuller : public NiCullingProcess {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSFadeNodeCuller();                 // slot 000
    virtual void* vecDelDtor_15(unsigned int flags) override; // slot 015  retail: sub_1404411f0
    virtual SKD_METHOD long long Process1(NiAVObject* object /* src: GUESS (high) */, int alphaGroupIndex) override; // slot 016  sub_141555fd0
    virtual void Process2(NiCamera* camera, NiAVObject* scene, void* visibleSet) override; // slot 017  retail: sub_141555fc0

    // flat union member was: const BSFadeNodeCuller_vtbl* vtbl;            // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSFadeNodeCuller* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_1404411f0
};

static_assert(sizeof(BSFadeNodeCuller) == 0x128, "BSFadeNodeCuller layout");
static_assert(offsetof(BSFadeNodeCuller, useVirtualAppend) == 0x08, "BSFadeNodeCuller layout");
static_assert(offsetof(BSFadeNodeCuller, pad009) == 0x09, "BSFadeNodeCuller layout");
static_assert(offsetof(BSFadeNodeCuller, pad00A) == 0x0A, "BSFadeNodeCuller layout");
static_assert(offsetof(BSFadeNodeCuller, pad00C) == 0x0C, "BSFadeNodeCuller layout");
static_assert(offsetof(BSFadeNodeCuller, visibleSet) == 0x10, "BSFadeNodeCuller layout");
static_assert(offsetof(BSFadeNodeCuller, camera) == 0x18, "BSFadeNodeCuller layout");
static_assert(offsetof(BSFadeNodeCuller, frustum) == 0x20, "BSFadeNodeCuller layout");
static_assert(offsetof(BSFadeNodeCuller, planes) == 0x3C, "BSFadeNodeCuller layout");
static_assert(offsetof(BSFadeNodeCuller, customCullPlanes) == 0xAC, "BSFadeNodeCuller layout");
static_assert(offsetof(BSFadeNodeCuller, cameraRelatedUpdates) == 0x11C, "BSFadeNodeCuller layout");
static_assert(offsetof(BSFadeNodeCuller, updateAccumulateFlag) == 0x11D, "BSFadeNodeCuller layout");
static_assert(offsetof(BSFadeNodeCuller, ignorePreprocess) == 0x11E, "BSFadeNodeCuller layout");
static_assert(offsetof(BSFadeNodeCuller, doCustomCullPlanes) == 0x11F, "BSFadeNodeCuller layout");
static_assert(offsetof(BSFadeNodeCuller, enablePlaneOptimization) == 0x120, "BSFadeNodeCuller layout");
static_assert(offsetof(BSFadeNodeCuller, unk121) == 0x121, "BSFadeNodeCuller layout");
static_assert(offsetof(BSFadeNodeCuller, pad122) == 0x122, "BSFadeNodeCuller layout");
static_assert(offsetof(BSFadeNodeCuller, pad124) == 0x124, "BSFadeNodeCuller layout");
