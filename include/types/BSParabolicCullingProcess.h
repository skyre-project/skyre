// BSParabolicCullingProcess -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/BSParabolicCullingProcess/BSParabolicCullingProcess.cpp, src/game/ai/BSParabolicCullingProcess/BSParabolicCullingProcess_p2.cpp;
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
struct BSShaderAccumulator;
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
struct BSParabolicCullingProcess;

struct Opaque_141586d80_ptr__p;  // classhdr: method type
struct BSParabolicCullingProcess_vtbl {
    /* 000 */ void* (*GetRTTI)(BSParabolicCullingProcess* self);
    /* 001 */ NiNode* (*GetAsNiNode)(BSParabolicCullingProcess* self);
    /* 002 */ NiSwitchNode* (*GetAsNiSwitchNode)(BSParabolicCullingProcess* self);
    /* 003 */ BSFadeNode* (*GetAsBSFadeNode)(BSParabolicCullingProcess* self);
    /* 004 */ BSMultiBoundNode* (*GetAsBSMultiBoundNode)(BSParabolicCullingProcess* self);
    /* 005 */ BSGeometry* (*GetAsBSGeometry)(BSParabolicCullingProcess* self);
    /* 006 */ NiTriStrips* (*GetAsNiTriStrips)(BSParabolicCullingProcess* self);
    /* 007 */ BSTriShape* (*GetAsBSTriShape)(BSParabolicCullingProcess* self);
    /* 008 */ BSSegmentedTriShape* (*GetAsBSSegmentedTriShape)(BSParabolicCullingProcess* self);
    /* 009 */ void* (*GetAsBSSubIndexTriShape)(BSParabolicCullingProcess* self);
    /* 00A */ BSDynamicTriShape* (*GetAsBSDynamicTriShape)(BSParabolicCullingProcess* self);
    /* 00B */ NiGeometry* (*GetAsNiGeometry)(BSParabolicCullingProcess* self);
    /* 00C */ NiTriBasedGeom* (*GetAsNiTriBasedGeom)(BSParabolicCullingProcess* self);
    /* 00D */ void* (*GetAsNiTriShape)(BSParabolicCullingProcess* self);
    /* 00E */ NiParticles* (*GetAsNiParticles)(BSParabolicCullingProcess* self);
    /* 00F */ BSLines* (*GetAsBSLines)(BSParabolicCullingProcess* self);
    /* 010 */ bhkNiCollisionObject* (*GetAsBhkNiCollisionObject)(BSParabolicCullingProcess* self);
    /* 011 */ bhkBlendCollisionObject* (*GetAsBhkBlendCollisionObject)(BSParabolicCullingProcess* self);
    /* 012 */ bhkAttachmentCollisionObject* (*GetAsBhkAttachmentCollisionObject)(BSParabolicCullingProcess* self);
    /* 013 */ bhkRigidBody* (*GetAsBhkRigidBody)(BSParabolicCullingProcess* self);
    /* 014 */ bhkLimitedHingeConstraint* (*GetAsBhkLimitedHingeConstraint)(BSParabolicCullingProcess* self);
    /* 015 */ void* (*__vecDelDtor)(BSParabolicCullingProcess* self, unsigned int flags);
    /* 016 */ void (*Process1)(BSParabolicCullingProcess* self, NiAVObject* object, int32_t arg2);
    /* 017 */ void (*Process2)(BSParabolicCullingProcess* self, NiCamera* camera, NiAVObject* scene, void* visibleSet);
    /* 018 */ void (*AppendVirtual)(BSParabolicCullingProcess* self, BSGeometry* visible, int32_t arg2);
    /* 019 */ void (*AppendNonAccum)(BSParabolicCullingProcess* self, NiAVObject* object, int32_t alphaGroupIndex);
    /* 01A */ bool (*TestBaseVisibility1)(BSParabolicCullingProcess* self, BSMultiBound* bound);
    /* 01B */ bool (*TestBaseVisibility2)(BSParabolicCullingProcess* self, BSOcclusionPlane* bound);
    /* 01C */ bool (*TestBaseVisibility3)(BSParabolicCullingProcess* self, void* bound);
};
static_assert(sizeof(BSParabolicCullingProcess_vtbl) == 0xE8, "BSParabolicCullingProcess vtable");

struct BSParabolicCullingProcess : public BSCullingProcess {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSParabolicCullingProcess();        // slot 000
    virtual void* vecDelDtor_15(unsigned int flags) override; // slot 015  retail: sub_141587230
    virtual void Process1(NiAVObject* object, unsigned int a3) override; // slot 016  retail: sub_141586a00
    virtual long long Process2(NiCamera* camera, NiAVObject* scene, void* visibleSet /* src: GUESS (medium) */) override; // slot 017  retail: sub_141586c00
    virtual long long AppendNonAccum(NiAVObject* object /* src: GUESS (low) */) override; // slot 019  retail: sub_141586dd0
    virtual bool TestBaseVisibility1(BSMultiBound* bound) override; // slot 01A  retail: sub_1415870e0
    virtual bool TestBaseVisibility2(BSOcclusionPlane* bound) override; // slot 01B  retail: sub_141587090
    virtual unsigned int TestBaseVisibility3(float* bound /* src: GUESS (high) */) override; // slot 01C  retail: sub_141586fc0

    // flat union member was: const BSParabolicCullingProcess_vtbl* vtbl;   // classhdr: vtable access

    float cameraRadius;                       // 301F8  // src: FO4_PDB (confidence: high) BSParabolicCullingProcess::fCameraRadius (set to the radius in SetCamera and stands just before the back accumulator)
    unsigned char _pad_301FC[0x4];
    BSShaderAccumulator* backHemisphereAccumulator; // 30200  NiPointer<BSShaderAccumulator>
    clib::NiPlane equatorialPlane;            // 30208  NiPlane
    clib::NiPoint3 lightPosition;             // 30218  NiPoint3
    float lightRadius;                        // 30224
    NiCamera* lightCamera;                    // 30228  NiPointer<NiCamera>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSParabolicCullingProcess* Construct(unsigned int baseArg /* src: GUESS (low) */);           // sub_1415868e0
    SKD_METHOD void Destruct();                         // sub_141586980
    SKD_METHOD long long Process_141586a00(NiAVObject* object /* src: GUESS (high) */, unsigned alphaGroupIndex /* src: GUESS (medium) */);                      // sub_141586a00
    SKD_METHOD void Process(NiCamera* camera, NiAVObject* scene, void* visibleSet);            // sub_141586c00
    SKD_METHOD unsigned long AppendNonAccum(NiAVObject* object, int alphaGroupIndex /* src: COMMONLIB (vtable 019 AppendNonAccum param name) */);           // sub_141586dd0
    SKD_METHOD long long TestBaseVisibility2_141587090(BSOcclusionPlane* bound); // sub_141587090
    SKD_METHOD long long TestBaseVisibility1_1415870e0(BSMultiBound* bound /* src: GUESS (high) (name from vtable slot 0x1a parameter a_bound) */); // sub_1415870e0
    SKD_METHOD BSParabolicCullingProcess* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_141587230
    SKD_METHOD void SetCamera(NiCamera* cam /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, char retainLight /* src: GUESS (low) */); // sub_141586c90
    SKD_METHOD void SetBackHemisphereAccumulator(Opaque_141586d80_ptr__p* ptr__p); // sub_141586d80
    SKD_METHOD int ClassifySphere(const float* sphere /* src: GUESS (high) */); // sub_141587150
    SKD_METHOD bool TestBaseVisibility3_141586fc0(const float* bound /* src: GUESS (high) */); // sub_141586fc0
    SKD_METHOD int ProcessObject(NiAVObject* object /* src: GUESS (medium) */, unsigned int alphaGroupIndex /* src: GUESS (low) */); // sub_141586f50
};

static_assert(sizeof(BSParabolicCullingProcess) == 0x30230, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, useVirtualAppend) == 0x08, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, pad009) == 0x09, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, pad00A) == 0x0A, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, pad00C) == 0x0C, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, visibleSet) == 0x10, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, camera) == 0x18, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, frustum) == 0x20, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, planes) == 0x3C, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, customCullPlanes) == 0xAC, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, cameraRelatedUpdates) == 0x11C, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, updateAccumulateFlag) == 0x11D, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, ignorePreprocess) == 0x11E, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, doCustomCullPlanes) == 0x11F, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, enablePlaneOptimization) == 0x120, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, isShadowPass) == 0x121, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, pad122) == 0x122, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, pad124) == 0x124, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, objectArray) == 0x128, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, cullQueue) == 0x140, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, roomSharedMap) == 0x30160, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, portalGraphEntry) == 0x30190, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, cullMode) == 0x30198, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, compoundFrustum) == 0x301A0, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, cullModeStack) == 0x301A8, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, cullModeStackIndex) == 0x301D0, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, recurseToGeometry) == 0x301D4, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, isGroupingAlphas) == 0x301D5, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, unk301D6) == 0x301D6, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, alphaGroups) == 0x301D8, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, alphaGroupIndex) == 0x301F0, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, alphaGroupStopIndex) == 0x301F4, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, cameraRadius) == 0x301F8, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, backHemisphereAccumulator) == 0x30200, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, equatorialPlane) == 0x30208, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, lightPosition) == 0x30218, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, lightRadius) == 0x30224, "BSParabolicCullingProcess layout");
static_assert(offsetof(BSParabolicCullingProcess, lightCamera) == 0x30228, "BSParabolicCullingProcess layout");
