// NiCamera -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiCamera/NiCamera.cpp, src/netimmerse/NiMain/NiCamera/NiCamera_p2.cpp, src/netimmerse/NiMain/NiCamera/NiCamera_p3.cpp, src/netimmerse/NiMain/NiCamera/NiCamera_p4.cpp, src/shared/tesforms/BGSTerrainChunk/NiCamera.cpp;
// keep it in step with the class file.
// REAL BASES: NiAVObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiAVObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiAVObject.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiAVObject;
struct NiAlphaProperty;
struct NiCollisionObject;
struct NiControllerManager;
struct NiCullingProcess;
struct NiExtraData;
struct NiGeometry;
struct NiNode;
struct NiObject;
struct NiParticles;
struct NiStream;
struct NiSwitchNode;
struct NiTimeController;
struct NiTriBasedGeom;
struct NiTriStrips;
struct TESObjectREFR;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiCamera;

struct NiUpdateData;  // classhdr: method type
struct BSCullingProcess;  // classhdr: method type
struct NiCamera_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiCamera* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiCamera* self);
    /* 002 */ void* (*GetRTTI)(NiCamera* self);
    /* 003 */ NiNode* (*AsNode)(NiCamera* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiCamera* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiCamera* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiCamera* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiCamera* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiCamera* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiCamera* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiCamera* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiCamera* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiCamera* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiCamera* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiCamera* self);
    /* 00F */ void* (*AsNiTriShape)(NiCamera* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiCamera* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiCamera* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiCamera* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiCamera* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiCamera* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiCamera* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiCamera* self);
    /* 017 */ NiObject* (*CreateClone)(NiCamera* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiCamera* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiCamera* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiCamera* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiCamera* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiCamera* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiCamera* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiCamera* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiCamera* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiCamera* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiCamera* self);
    /* 022 */ void* (*GetGroup)(NiCamera* self);
    /* 023 */ void (*SetGroup)(NiCamera* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiCamera* self);
    /* 025 */ void (*UpdateControllers)(NiCamera* self, void* data);
    /* 026 */ void (*PerformOp)(NiCamera* self, void* func);
    /* 027 */ void (*AttachProperty)(NiCamera* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(NiCamera* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(NiCamera* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(NiCamera* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(NiCamera* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(NiCamera* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(NiCamera* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(NiCamera* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(NiCamera* self);
    /* 030 */ void (*UpdateWorldData)(NiCamera* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(NiCamera* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(NiCamera* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(NiCamera* self);
    /* 034 */ void (*OnVisible)(NiCamera* self, NiCullingProcess* process, int32_t alphaGroupIndex);
};
static_assert(sizeof(NiCamera_vtbl) == 0x1A8, "NiCamera vtable");

struct NiCloningProcess;  // classhdr: method type
struct NiCamera : public NiAVObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiCamera();                         // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140ef1a50
    virtual SKD_METHOD NiObject* CreateClone(void* arg /* src: GUESS (low) */) override; // slot 017  sub_140eeeed0
    virtual SKD_METHOD void LoadBinary(NiStream* stream__p /* src: GUESS (medium) */) override; // slot 018  sub_140eef130
    virtual SKD_METHOD void LinkObject(NiStream* stream) override; // slot 019  sub_140eef3f0
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140eef4e0
    virtual SKD_METHOD void SaveBinary(NiStream* stream__p /* src: GUESS (medium) */) override; // slot 01B  sub_140eef4f0
    virtual SKD_METHOD bool IsEqual(NiObject* object) override; // slot 01C  sub_140eef7f0
    virtual void UpdateWorldBound() override;           // slot 02F  retail: sub_140ef1950
    virtual SKD_METHOD void UpdateWorldData(NiUpdateData* data /* src: GUESS (medium) */) override; // slot 030  sub_140ef1770

    // flat union member was: const NiCamera_vtbl* vtbl;                    // classhdr: vtable access

    float worldToCam[4][4];                   // 110
    clib::NiFrustum viewFrustum;              // 150  NiFrustum
    float minNearPlaneDist;                   // 16C
    float maxFarNearRatio;                    // 170
    float port[4];                            // 174  NiRect<float>: left, right, top, bottom  src: COMMONLIB
    float lodAdjust;                          // 184

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char BoundInFrustum(long long cameraKey /* src: GUESS (low) */); // sub_140224660
    SKD_METHOD void CaptureSharedState();               // sub_140935fb0
    SKD_METHOD NiCamera* Construct();                   // sub_140eef9a0
    SKD_METHOD bool WindowPointToRay(int x /* src: GUESS (high) */, int y /* src: GUESS (high) */, float* outB /* src: GUESS (medium) */, float* outA /* src: GUESS (medium) */, float width /* src: GUESS (high) */, float height /* src: GUESS (high) */); // sub_140ef0050
    SKD_METHOD NiCamera* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140ef1a10
    SKD_METHOD void ScreenSpaceBoundBoundNoClip(const float* sphere /* src: GUESS (high) */, float* outMin /* src: GUESS (high) */, float* outMax /* src: GUESS (high) */, float wLimit /* src: GUESS (high) */); // sub_140ef0970
    SKD_METHOD unsigned long long WorldPtToScreenPtNoClip(float* worldPoint /* src: GUESS (high) */, float* screenX /* src: GUESS (medium) */, float* screenY /* src: GUESS (medium) */, float* depth /* src: GUESS (medium) */, float minAbsW /* src: GUESS (medium) */); // sub_140ef0fb0
    SKD_METHOD void WorldToCameraMatrix();              // sub_140ef1310
    SKD_METHOD void SetPerspectiveFrustum(float fov /* src: GUESS (high) */, float n /* src: GUESS (medium) */, float f /* src: GUESS (medium) */, unsigned int w /* src: GUESS (medium) */, unsigned int h /* src: GUESS (medium) */, bool keepAspect /* src: GUESS (medium) */, bool setLod /* src: GUESS (medium) */, float lodRef /* src: GUESS (medium) */); // sub_140ef17a0
    SKD_METHOD void ScreenSpaceBoundBound(const float* kSBound /* name src: FO4_PDB */, float* kMinBound /* name src: FO4_PDB */, float* kMaxBound /* name src: FO4_PDB */, float fZeroTolerance /* name src: FO4_PDB */);            // sub_140ef04b0
    SKD_METHOD unsigned ComputeScreenSpaceLightLoc();                // sub_14152e220
    static __declspec(noinline) NiCamera* CreateObject();         // sub_140eef900
    SKD_METHOD void SetViewFrustum(void* src__p);       // sub_140eefae0
    SKD_METHOD void ViewPointToRay(float x, float y, void* origin__p, void* direction__p); // sub_140ef0300
    SKD_METHOD char LookAtWorldPoint(float* target /* src: GUESS (medium) */, float* up /* src: GUESS (medium) */); // sub_140eefcd0
    static __declspec(noinline) void* Create();                   // sub_140ef1980
    SKD_METHOD unsigned int CopyMembers_140eef050(void* dst__p, NiCloningProcess* ctx /* src: GUESS (medium) */); // sub_140eef050
    SKD_METHOD char FitNearAndFarToBound(float* pos /* src: GUESS (medium) */); // sub_140eefc00
    SKD_METHOD bool WorldPtToScreenPt(float* pt /* src: GUESS (high) */, float* outX /* src: GUESS (high) */, float* outY /* src: GUESS (high) */, float minW /* src: GUESS (medium) */); // sub_140ef0df0
};

static_assert(sizeof(NiCamera) == 0x188, "NiCamera layout");
static_assert(offsetof(NiCamera, _refCount) == 0x08, "NiCamera layout");
static_assert(offsetof(NiCamera, unk0C) == 0x0C, "NiCamera layout");
static_assert(offsetof(NiCamera, name) == 0x10, "NiCamera layout");
static_assert(offsetof(NiCamera, controllers) == 0x18, "NiCamera layout");
static_assert(offsetof(NiCamera, extra) == 0x20, "NiCamera layout");
static_assert(offsetof(NiCamera, extraDataSize) == 0x28, "NiCamera layout");
static_assert(offsetof(NiCamera, maxSize) == 0x2A, "NiCamera layout");
static_assert(offsetof(NiCamera, pad2C) == 0x2C, "NiCamera layout");
static_assert(offsetof(NiCamera, parent) == 0x30, "NiCamera layout");
static_assert(offsetof(NiCamera, parentIndex) == 0x38, "NiCamera layout");
static_assert(offsetof(NiCamera, unk3C) == 0x3C, "NiCamera layout");
static_assert(offsetof(NiCamera, collisionObject) == 0x40, "NiCamera layout");
static_assert(offsetof(NiCamera, local) == 0x48, "NiCamera layout");
static_assert(offsetof(NiCamera, world) == 0x7C, "NiCamera layout");
static_assert(offsetof(NiCamera, previousWorld) == 0xB0, "NiCamera layout");
static_assert(offsetof(NiCamera, worldBound) == 0xE4, "NiCamera layout");
static_assert(offsetof(NiCamera, flags) == 0xF4, "NiCamera layout");
static_assert(offsetof(NiCamera, userData) == 0xF8, "NiCamera layout");
static_assert(offsetof(NiCamera, fadeAmount) == 0x100, "NiCamera layout");
static_assert(offsetof(NiCamera, lastUpdatedFrameCounter) == 0x104, "NiCamera layout");
static_assert(offsetof(NiCamera, lodMode) == 0x108, "NiCamera layout");
static_assert(offsetof(NiCamera, flags02) == 0x109, "NiCamera layout");
static_assert(offsetof(NiCamera, unk10A) == 0x10A, "NiCamera layout");
static_assert(offsetof(NiCamera, pad10C) == 0x10C, "NiCamera layout");
static_assert(offsetof(NiCamera, viewFrustum) == 0x150, "NiCamera layout");
static_assert(offsetof(NiCamera, minNearPlaneDist) == 0x16C, "NiCamera layout");
static_assert(offsetof(NiCamera, maxFarNearRatio) == 0x170, "NiCamera layout");
static_assert(offsetof(NiCamera, port) == 0x174, "NiCamera layout");
static_assert(offsetof(NiCamera, lodAdjust) == 0x184, "NiCamera layout");
