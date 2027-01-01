// BSShadowLight -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSShadowLight/BSShadowLight.cpp, src/engine/bsgraphics/BSShadowLight/BSShadowLight_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSLight at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSLight=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSLight.h"

struct BSCullingProcess;
struct BSLensFlareRenderData;
struct BSMultiBoundRoom;
struct BSPortal;
struct BSPortalGraph;
struct BSPortalSharedNode;
struct NiAVObject;
struct NiCamera;
struct NiLight;
struct BSShadowLight;

struct BSShadowLight_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSShadowLight* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSShadowLight* self);
    /* 002 */ bool (*SetLight)(BSShadowLight* self, NiLight* light);
    /* 003 */ bool (*IsShadowLight)(BSShadowLight* self);
    /* 004 */ bool (*GetIsFrustumOrDirectionalLight)(BSShadowLight* self);
    /* 005 */ bool (*GetIsFrustumLight)(BSShadowLight* self);
    /* 006 */ bool (*GetIsDirectionalLight)(BSShadowLight* self);
    /* 007 */ bool (*GetIsParabolicLight)(BSShadowLight* self);
    /* 008 */ bool (*GetIsOmniLight)(BSShadowLight* self);
    /* 009 */ void (*Accumulate)(BSShadowLight* self, void* globalShadowLightCount, void* shadowMaskChannel, NiAVObject* cullingScene);
    /* 00A */ void (*Render)(BSShadowLight* self, void* index);
    /* 00B */ void (*SetShadowMapCount)(BSShadowLight* self, uint32_t count);
    /* 00C */ void (*ReturnShadowmaps)(BSShadowLight* self);
    /* 00D */ uint32_t (*GetPassExtraParam)(BSShadowLight* self, uint32_t accumFlag);
    /* 00E */ bool (*GetNeedsClipPlanes)(BSShadowLight* self);
    /* 00F */ void (*TransformClipSpacePlanes)(BSShadowLight* self, void* matrix1, void* matrix2);
    /* 010 */ bool (*UpdateCamera)(BSShadowLight* self, NiCamera* viewCamera);
};
static_assert(sizeof(BSShadowLight_vtbl) == 0x88, "BSShadowLight vtable");

struct BSShadowLight : public BSLight {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSShadowLight();                    // slot 000
    virtual bool IsShadowLight() override;              // slot 003  retail: sub_14155dbd0
    virtual bool GetIsFrustumOrDirectionalLight();      // slot 004
    virtual bool GetIsFrustumLight();                   // slot 005
    virtual bool GetIsDirectionalLight();               // slot 006
    virtual bool GetIsParabolicLight();                 // slot 007
    virtual bool GetIsOmniLight();                      // slot 008
    virtual void Accumulate(void* globalShadowLightCount, void* shadowMaskChannel, NiAVObject* cullingScene); // slot 009
    virtual void Render(void* index);                   // slot 00A
    virtual SKD_METHOD void SetShadowMapCount(unsigned n /* src: GUESS (medium) */); // slot 00B  sub_14155c850
    virtual SKD_METHOD void ReturnShadowmaps();         // slot 00C  sub_14155c990
    virtual uint32_t GetPassExtraParam(uint32_t accumFlag); // slot 00D
    virtual bool GetNeedsClipPlanes();                  // slot 00E
    virtual void TransformClipSpacePlanes(void* matrix1, void* matrix2); // slot 00F
    virtual bool UpdateCamera(NiCamera* viewCamera);    // slot 010

    // flat union member was: const BSShadowLight_vtbl* vtbl;               // classhdr: vtable access

    uint32_t shadowMapCount;                  // 140  std::uint32_t
    uint32_t unk144;                          // 144  std::uint32_t
    clib::BSTArray<void> shadowMapDataList;   // 148  BSTArray<ShadowMapData>
    uint8_t focusShadowMaps[1];               // 160  std::uint8_t [0x1]  // src: GUESS (confidence: medium) (0xF0-byte slots rendered when focus shadows are on, four destroyed with the light)
    unsigned char shadowMapData[0x3BF];                 // 161  ShadowMapData [4]
    uint32_t maskIndex;                       // 520  std::uint32_t
    uint32_t accumulatedIndex;                // 524  std::uint32_t
    clib::BSTArray<NiAVObject*> sceneAccumArray; // 528  BSTArray<NiPointer<NiAVObject>>
    float shadowBiasScale;                    // 540
    clib::BV_BSShadowLight_projectedBoundingBox projectedBoundingBox; // 544  NiRect<std::uint32_t> (view: our accesses)
    uint32_t sceneGraphIndex;                 // 554  std::uint32_t
    uint8_t hasFocusShadows;                  // 558  std::uint8_t  // src: GUESS (confidence: high) (set from the focus shadow check; Render then draws the extra shadow map slots)
    uint8_t pad559;                           // 559  std::uint8_t
    uint8_t pad55A;                           // 55A  std::uint8_t
    unsigned char pad55B[0x5];                        // 55B  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct();                       // sub_14155c4b0
    SKD_METHOD void* Destruct_14155c590();              // sub_14155c590
    SKD_METHOD BSShadowLight* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14155d890
    SKD_METHOD void ClearShadowMapData(unsigned idx /* src: GUESS (medium) */);    // sub_14155c750
    SKD_METHOD void UpdateShadowMapCameras(float* target /* src: GUESS (low) */); // sub_14155ca00
    SKD_METHOD void ProcessCullingPasses(void* ctxSrc__p, uint32_t* counter /* src: GUESS (medium) */, void* passArgs__p, int32_t extraFlags /* src: GUESS (low) */); // sub_14155cea0
    SKD_METHOD void UpdateShadowSlots();                // sub_14155d110
    SKD_METHOD void RenderShadowMap(void* slice__p, unsigned* counter /* src: GUESS (medium) */, int accumFlags /* src: GUESS (low) */);      // sub_14155d270
    __declspec(noinline) void Destruct_14155d7f0();               // sub_14155d7f0
    __declspec(noinline) void ReleaseRefs();                      // sub_14155d830
    SKD_METHOD bool GetIsOmniLight_141588e20();         // sub_141588e20
};

static_assert(sizeof(BSShadowLight) == 0x560, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, _refCount) == 0x08, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, unk0C) == 0x0C, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, luminance) == 0x10, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, lodDimmer) == 0x14, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, geomList) == 0x18, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, lensFlareFrames) == 0x38, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, lensFlareIndex) == 0x40, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, pointLight) == 0x44, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, ambientLight) == 0x45, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, dynamic) == 0x46, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, portalStrict) == 0x47, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, light) == 0x48, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, worldTranslate) == 0x50, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, frustrumCull) == 0x5C, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, unk060) == 0x60, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, affectLand) == 0x61, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, affectWater) == 0x62, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, lodFade) == 0x63, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, unk064) == 0x64, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, geomListFence) == 0x68, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, unk070) == 0x70, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, unk0D0) == 0xD0, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, pad0D1) == 0xD1, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, pad0D2) == 0xD2, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, pad0D4) == 0xD4, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, rooms) == 0xD8, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, portals) == 0xF0, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, portalSharedNodes) == 0x108, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, portalGraph) == 0x120, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, cullingProcess) == 0x128, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, objectNode) == 0x130, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, lensFlareData) == 0x138, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, shadowMapCount) == 0x140, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, unk144) == 0x144, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, shadowMapDataList) == 0x148, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, focusShadowMaps) == 0x160, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, shadowMapData) == 0x161, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, maskIndex) == 0x520, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, accumulatedIndex) == 0x524, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, sceneAccumArray) == 0x528, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, shadowBiasScale) == 0x540, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, projectedBoundingBox) == 0x544, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, sceneGraphIndex) == 0x554, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, hasFocusShadows) == 0x558, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, pad559) == 0x559, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, pad55A) == 0x55A, "BSShadowLight layout");
static_assert(offsetof(BSShadowLight, pad55B) == 0x55B, "BSShadowLight layout");
