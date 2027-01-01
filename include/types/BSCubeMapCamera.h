// BSCubeMapCamera -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSCubeMapCamera.cpp, src/game/misc/BSCubeMapCamera_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiCamera at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiCamera=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiCamera.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSShaderAccumulator;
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
struct BSCubeMapCamera;

struct BSCubeMapCamera_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSCubeMapCamera* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSCubeMapCamera* self);
    /* 002 */ void* (*GetRTTI)(BSCubeMapCamera* self);
    /* 003 */ NiNode* (*AsNode)(BSCubeMapCamera* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSCubeMapCamera* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSCubeMapCamera* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSCubeMapCamera* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSCubeMapCamera* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSCubeMapCamera* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSCubeMapCamera* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSCubeMapCamera* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSCubeMapCamera* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSCubeMapCamera* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSCubeMapCamera* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSCubeMapCamera* self);
    /* 00F */ void* (*AsNiTriShape)(BSCubeMapCamera* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSCubeMapCamera* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSCubeMapCamera* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSCubeMapCamera* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSCubeMapCamera* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSCubeMapCamera* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSCubeMapCamera* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSCubeMapCamera* self);
    /* 017 */ NiObject* (*CreateClone)(BSCubeMapCamera* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSCubeMapCamera* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSCubeMapCamera* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSCubeMapCamera* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSCubeMapCamera* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSCubeMapCamera* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSCubeMapCamera* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSCubeMapCamera* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSCubeMapCamera* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSCubeMapCamera* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSCubeMapCamera* self);
    /* 022 */ void* (*GetGroup)(BSCubeMapCamera* self);
    /* 023 */ void (*SetGroup)(BSCubeMapCamera* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSCubeMapCamera* self);
    /* 025 */ void (*UpdateControllers)(BSCubeMapCamera* self, void* data);
    /* 026 */ void (*PerformOp)(BSCubeMapCamera* self, void* func);
    /* 027 */ void (*AttachProperty)(BSCubeMapCamera* self, NiAlphaProperty* property);
    /* 028 */ void (*SetMaterialNeedsUpdate)(BSCubeMapCamera* self, bool needsUpdate);
    /* 029 */ void (*SetDefaultMaterialNeedsUpdateFlag)(BSCubeMapCamera* self, bool flag);
    /* 02A */ NiAVObject* (*GetObjectByName)(BSCubeMapCamera* self, void* name);
    /* 02B */ void (*SetSelectiveUpdateFlags)(BSCubeMapCamera* self, void* selectiveUpdate, bool selectiveUpdateTransforms, void* rigid);
    /* 02C */ void (*UpdateDownwardPass)(BSCubeMapCamera* self, void* data, uint32_t arg2);
    /* 02D */ void (*UpdateSelectedDownwardPass)(BSCubeMapCamera* self, void* data, uint32_t arg2);
    /* 02E */ void (*UpdateRigidDownwardPass)(BSCubeMapCamera* self, void* data, uint32_t arg2);
    /* 02F */ void (*UpdateWorldBound)(BSCubeMapCamera* self);
    /* 030 */ void (*UpdateWorldData)(BSCubeMapCamera* self, void* data);
    /* 031 */ void (*UpdateTransformAndBounds)(BSCubeMapCamera* self, void* data);
    /* 032 */ void (*PreAttachUpdate)(BSCubeMapCamera* self, NiNode* parent, void* data);
    /* 033 */ void (*PostAttachUpdate)(BSCubeMapCamera* self);
    /* 034 */ void (*OnVisible)(BSCubeMapCamera* self, NiCullingProcess* process, int32_t alphaGroupIndex);
    /* 035 */ void* RenderCubemap;
};
static_assert(sizeof(BSCubeMapCamera_vtbl) == 0x1B0, "BSCubeMapCamera vtable");

struct BSCubeMapCamera : public NiCamera {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSCubeMapCamera();                  // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14155a390
    virtual SKD_METHOD void RenderCubemap(int faceMask /* src: GUESS (medium) */, bool arg2 /* src: GUESS (low) */, bool clearScenes /* src: GUESS (medium) */, bool arg4 /* src: GUESS (low) */); // slot 035  sub_141559a60

    // flat union member was: const BSCubeMapCamera_vtbl* vtbl;             // classhdr: vtable access

    clib::BSTArray<NiAVObject*> scenes;       // 188  BSTArray<NiPointer<NiAVObject>>
    BSShaderAccumulator* accumulator;         // 1A0  NiPointer<BSShaderAccumulator>
    BSShaderAccumulator* secondAccumulator;   // 1A8  NiPointer<BSShaderAccumulator>
    void* cameraBackground;                   // 1B0  // src: FO4_PDB +0x1B0 (old: unk1B0)
    clib::NiColorA silhouetteColor;           // 1B8  NiColorA

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct();                       // sub_141559730
    SKD_METHOD void Destruct();                         // sub_1415599b0
    SKD_METHOD long long SetFace(int axisPermutation /* src: GUESS (medium) */); // sub_141559a80
    SKD_METHOD BSCubeMapCamera* Dtor(char flags /* src: GUESS (medium) */); // sub_14155a2c0
    SKD_METHOD void ClickCubeMap(int faceMask /* src: GUESS (medium) */, bool silhouette /* src: GUESS (medium) */, bool freeScenes /* src: GUESS (medium) */, bool altRenderMode /* src: GUESS (low) */); // sub_141559ea0
    __declspec(noinline) __int64 AddScene(NiNode* obj /* src: GUESS (medium) */); // sub_14052f310
};

static_assert(sizeof(BSCubeMapCamera) == 0x1C8, "BSCubeMapCamera layout");
static_assert(offsetof(BSCubeMapCamera, _refCount) == 0x08, "BSCubeMapCamera layout");
static_assert(offsetof(BSCubeMapCamera, unk0C) == 0x0C, "BSCubeMapCamera layout");
static_assert(offsetof(BSCubeMapCamera, name) == 0x10, "BSCubeMapCamera layout");
static_assert(offsetof(BSCubeMapCamera, controllers) == 0x18, "BSCubeMapCamera layout");
static_assert(offsetof(BSCubeMapCamera, extra) == 0x20, "BSCubeMapCamera layout");
static_assert(offsetof(BSCubeMapCamera, extraDataSize) == 0x28, "BSCubeMapCamera layout");
static_assert(offsetof(BSCubeMapCamera, maxSize) == 0x2A, "BSCubeMapCamera layout");
static_assert(offsetof(BSCubeMapCamera, pad2C) == 0x2C, "BSCubeMapCamera layout");
static_assert(offsetof(BSCubeMapCamera, parent) == 0x30, "BSCubeMapCamera layout");
static_assert(offsetof(BSCubeMapCamera, parentIndex) == 0x38, "BSCubeMapCamera layout");
static_assert(offsetof(BSCubeMapCamera, unk3C) == 0x3C, "BSCubeMapCamera layout");
static_assert(offsetof(BSCubeMapCamera, collisionObject) == 0x40, "BSCubeMapCamera layout");
static_assert(offsetof(BSCubeMapCamera, local) == 0x48, "BSCubeMapCamera layout");
static_assert(offsetof(BSCubeMapCamera, world) == 0x7C, "BSCubeMapCamera layout");
static_assert(offsetof(BSCubeMapCamera, previousWorld) == 0xB0, "BSCubeMapCamera layout");
static_assert(offsetof(BSCubeMapCamera, worldBound) == 0xE4, "BSCubeMapCamera layout");
static_assert(offsetof(BSCubeMapCamera, flags) == 0xF4, "BSCubeMapCamera layout");
static_assert(offsetof(BSCubeMapCamera, userData) == 0xF8, "BSCubeMapCamera layout");
static_assert(offsetof(BSCubeMapCamera, fadeAmount) == 0x100, "BSCubeMapCamera layout");
static_assert(offsetof(BSCubeMapCamera, lastUpdatedFrameCounter) == 0x104, "BSCubeMapCamera layout");
static_assert(offsetof(BSCubeMapCamera, lodMode) == 0x108, "BSCubeMapCamera layout");
static_assert(offsetof(BSCubeMapCamera, flags02) == 0x109, "BSCubeMapCamera layout");
static_assert(offsetof(BSCubeMapCamera, unk10A) == 0x10A, "BSCubeMapCamera layout");
static_assert(offsetof(BSCubeMapCamera, pad10C) == 0x10C, "BSCubeMapCamera layout");
static_assert(offsetof(BSCubeMapCamera, viewFrustum) == 0x150, "BSCubeMapCamera layout");
static_assert(offsetof(BSCubeMapCamera, minNearPlaneDist) == 0x16C, "BSCubeMapCamera layout");
static_assert(offsetof(BSCubeMapCamera, maxFarNearRatio) == 0x170, "BSCubeMapCamera layout");
static_assert(offsetof(BSCubeMapCamera, port) == 0x174, "BSCubeMapCamera layout");
static_assert(offsetof(BSCubeMapCamera, lodAdjust) == 0x184, "BSCubeMapCamera layout");
static_assert(offsetof(BSCubeMapCamera, scenes) == 0x188, "BSCubeMapCamera layout");
static_assert(offsetof(BSCubeMapCamera, accumulator) == 0x1A0, "BSCubeMapCamera layout");
static_assert(offsetof(BSCubeMapCamera, secondAccumulator) == 0x1A8, "BSCubeMapCamera layout");
static_assert(offsetof(BSCubeMapCamera, cameraBackground) == 0x1B0, "BSCubeMapCamera layout");
static_assert(offsetof(BSCubeMapCamera, silhouetteColor) == 0x1B8, "BSCubeMapCamera layout");
