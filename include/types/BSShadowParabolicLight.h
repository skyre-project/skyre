// BSShadowParabolicLight -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSShadowParabolicLight.cpp;
// keep it in step with the class file.
// REAL BASES: BSShadowLight at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSShadowLight=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSShadowLight.h"

struct BSCullingProcess;
struct BSLensFlareRenderData;
struct BSMultiBoundRoom;
struct BSPortal;
struct BSPortalGraph;
struct BSPortalSharedNode;
struct NiAVObject;
struct NiCamera;
struct NiLight;
struct BSShadowParabolicLight;

struct BSShadowParabolicLight_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSShadowParabolicLight* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSShadowParabolicLight* self);
    /* 002 */ bool (*SetLight)(BSShadowParabolicLight* self, NiLight* light);
    /* 003 */ bool (*IsShadowLight)(BSShadowParabolicLight* self);
    /* 004 */ bool (*GetIsFrustumOrDirectionalLight)(BSShadowParabolicLight* self);
    /* 005 */ bool (*GetIsFrustumLight)(BSShadowParabolicLight* self);
    /* 006 */ bool (*GetIsDirectionalLight)(BSShadowParabolicLight* self);
    /* 007 */ bool (*GetIsParabolicLight)(BSShadowParabolicLight* self);
    /* 008 */ bool (*GetIsOmniLight)(BSShadowParabolicLight* self);
    /* 009 */ void (*Accumulate)(BSShadowParabolicLight* self, void* globalShadowLightCount, void* shadowMaskChannel, NiAVObject* cullingScene);
    /* 00A */ void (*Render)(BSShadowParabolicLight* self, void* index);
    /* 00B */ void (*SetShadowMapCount)(BSShadowParabolicLight* self, uint32_t count);
    /* 00C */ void (*ReturnShadowmaps)(BSShadowParabolicLight* self);
    /* 00D */ uint32_t (*GetPassExtraParam)(BSShadowParabolicLight* self, uint32_t accumFlag);
    /* 00E */ bool (*GetNeedsClipPlanes)(BSShadowParabolicLight* self);
    /* 00F */ void (*TransformClipSpacePlanes)(BSShadowParabolicLight* self, void* matrix1, void* matrix2);
    /* 010 */ bool (*UpdateCamera)(BSShadowParabolicLight* self, NiCamera* viewCamera);
};
static_assert(sizeof(BSShadowParabolicLight_vtbl) == 0x88, "BSShadowParabolicLight vtable");

struct BSShadowParabolicLight : public BSShadowLight {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSShadowParabolicLight();           // slot 000
    virtual bool GetIsParabolicLight() override;        // slot 007  retail: sub_141588e30
    virtual bool GetIsOmniLight() override;             // slot 008  retail: sub_141588e20
    virtual void Accumulate(void* globalShadowLightCount, void* shadowMaskChannel, NiAVObject* cullingScene) override; // slot 009  retail: sub_1415888d0
    virtual SKD_METHOD void Render(void* index /* src: GUESS (medium) */) override; // slot 00A  sub_141588c80
    virtual void ReturnShadowmaps() override;           // slot 00C  retail: sub_141588d50
    virtual uint32_t GetPassExtraParam(uint32_t accumFlag) override; // slot 00D  retail: sub_141588e50
    virtual bool GetNeedsClipPlanes() override;         // slot 00E  retail: sub_141588e40
    virtual bool UpdateCamera(NiCamera* viewCamera) override; // slot 010  retail: sub_141588590

    // flat union member was: const BSShadowParabolicLight_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct(unsigned char extraMaps /* src: GUESS (medium) */);           // sub_141587f90
    SKD_METHOD unsigned int UpdateCamerasI(NiCamera* viewCamera);         // sub_141588590
    SKD_METHOD void Accumulate(unsigned int* globalShadowLightCount /* src: GUESS (high) */, int shadowMaskChannel /* src: GUESS (medium) */, NiAVObject* cullingScene);           // sub_1415888d0
    SKD_METHOD BSShadowParabolicLight* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141588dc0
};

static_assert(sizeof(BSShadowParabolicLight) == 0x560, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, _refCount) == 0x08, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, unk0C) == 0x0C, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, luminance) == 0x10, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, lodDimmer) == 0x14, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, geomList) == 0x18, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, lensFlareFrames) == 0x38, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, lensFlareIndex) == 0x40, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, pointLight) == 0x44, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, ambientLight) == 0x45, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, dynamic) == 0x46, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, portalStrict) == 0x47, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, light) == 0x48, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, worldTranslate) == 0x50, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, frustrumCull) == 0x5C, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, unk060) == 0x60, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, affectLand) == 0x61, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, affectWater) == 0x62, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, lodFade) == 0x63, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, unk064) == 0x64, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, geomListFence) == 0x68, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, unk070) == 0x70, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, unk0D0) == 0xD0, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, pad0D1) == 0xD1, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, pad0D2) == 0xD2, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, pad0D4) == 0xD4, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, rooms) == 0xD8, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, portals) == 0xF0, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, portalSharedNodes) == 0x108, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, portalGraph) == 0x120, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, cullingProcess) == 0x128, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, objectNode) == 0x130, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, lensFlareData) == 0x138, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, shadowMapCount) == 0x140, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, unk144) == 0x144, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, shadowMapDataList) == 0x148, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, focusShadowMaps) == 0x160, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, shadowMapData) == 0x161, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, maskIndex) == 0x520, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, accumulatedIndex) == 0x524, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, sceneAccumArray) == 0x528, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, shadowBiasScale) == 0x540, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, projectedBoundingBox) == 0x544, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, sceneGraphIndex) == 0x554, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, hasFocusShadows) == 0x558, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, pad559) == 0x559, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, pad55A) == 0x55A, "BSShadowParabolicLight layout");
static_assert(offsetof(BSShadowParabolicLight, pad55B) == 0x55B, "BSShadowParabolicLight layout");
