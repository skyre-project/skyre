// BSGeometryListCullingProcess -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/BSGeometryListCullingProcess.cpp;
// keep it in step with the class file.
// REAL BASES: BSCullingProcess at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSCullingProcess=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSCullingProcess.h"

struct BSCompoundFrustum;
struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBound;
struct BSMultiBoundNode;
struct BSOcclusionPlane;
struct BSPortalGraphEntry;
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
struct BSGeometryListCullingProcess;

struct BSGeometryListCullingProcess_vtbl {
    /* 000 */ void* (*GetRTTI)(BSGeometryListCullingProcess* self);
    /* 001 */ NiNode* (*GetAsNiNode)(BSGeometryListCullingProcess* self);
    /* 002 */ NiSwitchNode* (*GetAsNiSwitchNode)(BSGeometryListCullingProcess* self);
    /* 003 */ BSFadeNode* (*GetAsBSFadeNode)(BSGeometryListCullingProcess* self);
    /* 004 */ BSMultiBoundNode* (*GetAsBSMultiBoundNode)(BSGeometryListCullingProcess* self);
    /* 005 */ BSGeometry* (*GetAsBSGeometry)(BSGeometryListCullingProcess* self);
    /* 006 */ NiTriStrips* (*GetAsNiTriStrips)(BSGeometryListCullingProcess* self);
    /* 007 */ BSTriShape* (*GetAsBSTriShape)(BSGeometryListCullingProcess* self);
    /* 008 */ BSSegmentedTriShape* (*GetAsBSSegmentedTriShape)(BSGeometryListCullingProcess* self);
    /* 009 */ void* (*GetAsBSSubIndexTriShape)(BSGeometryListCullingProcess* self);
    /* 00A */ BSDynamicTriShape* (*GetAsBSDynamicTriShape)(BSGeometryListCullingProcess* self);
    /* 00B */ NiGeometry* (*GetAsNiGeometry)(BSGeometryListCullingProcess* self);
    /* 00C */ NiTriBasedGeom* (*GetAsNiTriBasedGeom)(BSGeometryListCullingProcess* self);
    /* 00D */ void* (*GetAsNiTriShape)(BSGeometryListCullingProcess* self);
    /* 00E */ NiParticles* (*GetAsNiParticles)(BSGeometryListCullingProcess* self);
    /* 00F */ BSLines* (*GetAsBSLines)(BSGeometryListCullingProcess* self);
    /* 010 */ bhkNiCollisionObject* (*GetAsBhkNiCollisionObject)(BSGeometryListCullingProcess* self);
    /* 011 */ bhkBlendCollisionObject* (*GetAsBhkBlendCollisionObject)(BSGeometryListCullingProcess* self);
    /* 012 */ bhkAttachmentCollisionObject* (*GetAsBhkAttachmentCollisionObject)(BSGeometryListCullingProcess* self);
    /* 013 */ bhkRigidBody* (*GetAsBhkRigidBody)(BSGeometryListCullingProcess* self);
    /* 014 */ bhkLimitedHingeConstraint* (*GetAsBhkLimitedHingeConstraint)(BSGeometryListCullingProcess* self);
    /* 015 */ void* (*__vecDelDtor)(BSGeometryListCullingProcess* self, unsigned int flags);
    /* 016 */ void (*Process1)(BSGeometryListCullingProcess* self, NiAVObject* object, int32_t arg2);
    /* 017 */ void (*Process2)(BSGeometryListCullingProcess* self, NiCamera* camera, NiAVObject* scene, void* visibleSet);
    /* 018 */ void (*AppendVirtual)(BSGeometryListCullingProcess* self, BSGeometry* visible, int32_t arg2);
    /* 019 */ void (*AppendNonAccum)(BSGeometryListCullingProcess* self, NiAVObject* object, int32_t alphaGroupIndex);
    /* 01A */ bool (*TestBaseVisibility1)(BSGeometryListCullingProcess* self, BSMultiBound* bound);
    /* 01B */ bool (*TestBaseVisibility2)(BSGeometryListCullingProcess* self, BSOcclusionPlane* bound);
    /* 01C */ bool (*TestBaseVisibility3)(BSGeometryListCullingProcess* self, void* bound);
};
static_assert(sizeof(BSGeometryListCullingProcess_vtbl) == 0xE8, "BSGeometryListCullingProcess vtable");

struct BSGeometryListCullingProcess : public BSCullingProcess {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSGeometryListCullingProcess();     // slot 000
    virtual void* vecDelDtor_15(unsigned int flags) override; // slot 015  retail: sub_140410290
    virtual __declspec(noinline) long long AppendNonAccum(NiAVObject* object) override; // slot 019  sub_140ff5bf0

    // flat union member was: const BSGeometryListCullingProcess_vtbl* vtbl; // classhdr: vtable access

    uint32_t appendLightState;                // 301F8  std::uint32_t  // src: GUESS (confidence: medium) (when nonzero, AppendNonAccum passes it to the appended shader's SetLightState)
    unsigned char _pad_301FC[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);         // sub_140410290
    SKD_METHOD void ReleasePools();                     // sub_140ff5ad0
    SKD_METHOD void AppendVirtual_140ff6f10(const clib::NiPoint3* point__p); // sub_140ff6f10
};

static_assert(sizeof(BSGeometryListCullingProcess) == 0x30200, "BSGeometryListCullingProcess layout");
static_assert(offsetof(BSGeometryListCullingProcess, useVirtualAppend) == 0x08, "BSGeometryListCullingProcess layout");
static_assert(offsetof(BSGeometryListCullingProcess, pad009) == 0x09, "BSGeometryListCullingProcess layout");
static_assert(offsetof(BSGeometryListCullingProcess, pad00A) == 0x0A, "BSGeometryListCullingProcess layout");
static_assert(offsetof(BSGeometryListCullingProcess, pad00C) == 0x0C, "BSGeometryListCullingProcess layout");
static_assert(offsetof(BSGeometryListCullingProcess, visibleSet) == 0x10, "BSGeometryListCullingProcess layout");
static_assert(offsetof(BSGeometryListCullingProcess, camera) == 0x18, "BSGeometryListCullingProcess layout");
static_assert(offsetof(BSGeometryListCullingProcess, frustum) == 0x20, "BSGeometryListCullingProcess layout");
static_assert(offsetof(BSGeometryListCullingProcess, planes) == 0x3C, "BSGeometryListCullingProcess layout");
static_assert(offsetof(BSGeometryListCullingProcess, customCullPlanes) == 0xAC, "BSGeometryListCullingProcess layout");
static_assert(offsetof(BSGeometryListCullingProcess, cameraRelatedUpdates) == 0x11C, "BSGeometryListCullingProcess layout");
static_assert(offsetof(BSGeometryListCullingProcess, updateAccumulateFlag) == 0x11D, "BSGeometryListCullingProcess layout");
static_assert(offsetof(BSGeometryListCullingProcess, ignorePreprocess) == 0x11E, "BSGeometryListCullingProcess layout");
static_assert(offsetof(BSGeometryListCullingProcess, doCustomCullPlanes) == 0x11F, "BSGeometryListCullingProcess layout");
static_assert(offsetof(BSGeometryListCullingProcess, enablePlaneOptimization) == 0x120, "BSGeometryListCullingProcess layout");
static_assert(offsetof(BSGeometryListCullingProcess, isShadowPass) == 0x121, "BSGeometryListCullingProcess layout");
static_assert(offsetof(BSGeometryListCullingProcess, pad122) == 0x122, "BSGeometryListCullingProcess layout");
static_assert(offsetof(BSGeometryListCullingProcess, pad124) == 0x124, "BSGeometryListCullingProcess layout");
static_assert(offsetof(BSGeometryListCullingProcess, objectArray) == 0x128, "BSGeometryListCullingProcess layout");
static_assert(offsetof(BSGeometryListCullingProcess, cullQueue) == 0x140, "BSGeometryListCullingProcess layout");
static_assert(offsetof(BSGeometryListCullingProcess, roomSharedMap) == 0x30160, "BSGeometryListCullingProcess layout");
static_assert(offsetof(BSGeometryListCullingProcess, portalGraphEntry) == 0x30190, "BSGeometryListCullingProcess layout");
static_assert(offsetof(BSGeometryListCullingProcess, cullMode) == 0x30198, "BSGeometryListCullingProcess layout");
static_assert(offsetof(BSGeometryListCullingProcess, compoundFrustum) == 0x301A0, "BSGeometryListCullingProcess layout");
static_assert(offsetof(BSGeometryListCullingProcess, cullModeStack) == 0x301A8, "BSGeometryListCullingProcess layout");
static_assert(offsetof(BSGeometryListCullingProcess, cullModeStackIndex) == 0x301D0, "BSGeometryListCullingProcess layout");
static_assert(offsetof(BSGeometryListCullingProcess, recurseToGeometry) == 0x301D4, "BSGeometryListCullingProcess layout");
static_assert(offsetof(BSGeometryListCullingProcess, isGroupingAlphas) == 0x301D5, "BSGeometryListCullingProcess layout");
static_assert(offsetof(BSGeometryListCullingProcess, unk301D6) == 0x301D6, "BSGeometryListCullingProcess layout");
static_assert(offsetof(BSGeometryListCullingProcess, alphaGroups) == 0x301D8, "BSGeometryListCullingProcess layout");
static_assert(offsetof(BSGeometryListCullingProcess, alphaGroupIndex) == 0x301F0, "BSGeometryListCullingProcess layout");
static_assert(offsetof(BSGeometryListCullingProcess, alphaGroupStopIndex) == 0x301F4, "BSGeometryListCullingProcess layout");
static_assert(offsetof(BSGeometryListCullingProcess, appendLightState) == 0x301F8, "BSGeometryListCullingProcess layout");
