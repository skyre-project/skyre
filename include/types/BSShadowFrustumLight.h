// BSShadowFrustumLight -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSShadowFrustumLight/BSShadowFrustumLight.cpp, src/engine/bsgraphics/BSShadowFrustumLight/BSShadowFrustumLight_p2.cpp;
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
struct BSShadowFrustumLight;

struct BSShadowFrustumLight_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSShadowFrustumLight* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSShadowFrustumLight* self);
    /* 002 */ bool (*SetLight)(BSShadowFrustumLight* self, NiLight* light);
    /* 003 */ bool (*IsShadowLight)(BSShadowFrustumLight* self);
    /* 004 */ bool (*GetIsFrustumOrDirectionalLight)(BSShadowFrustumLight* self);
    /* 005 */ bool (*GetIsFrustumLight)(BSShadowFrustumLight* self);
    /* 006 */ bool (*GetIsDirectionalLight)(BSShadowFrustumLight* self);
    /* 007 */ bool (*GetIsParabolicLight)(BSShadowFrustumLight* self);
    /* 008 */ bool (*GetIsOmniLight)(BSShadowFrustumLight* self);
    /* 009 */ void (*Accumulate)(BSShadowFrustumLight* self, void* globalShadowLightCount, void* shadowMaskChannel, NiAVObject* cullingScene);
    /* 00A */ void (*Render)(BSShadowFrustumLight* self, void* index);
    /* 00B */ void (*SetShadowMapCount)(BSShadowFrustumLight* self, uint32_t count);
    /* 00C */ void (*ReturnShadowmaps)(BSShadowFrustumLight* self);
    /* 00D */ uint32_t (*GetPassExtraParam)(BSShadowFrustumLight* self, uint32_t accumFlag);
    /* 00E */ bool (*GetNeedsClipPlanes)(BSShadowFrustumLight* self);
    /* 00F */ void (*TransformClipSpacePlanes)(BSShadowFrustumLight* self, void* matrix1, void* matrix2);
    /* 010 */ bool (*UpdateCamera)(BSShadowFrustumLight* self, NiCamera* viewCamera);
};
static_assert(sizeof(BSShadowFrustumLight_vtbl) == 0x88, "BSShadowFrustumLight vtable");

struct BSShadowFrustumLight : public BSShadowLight {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSShadowFrustumLight();             // slot 000
    virtual char SetLight(NiLight* light /* src: GUESS (high) */) override; // slot 002  retail: sub_141587ae0
    virtual bool GetIsFrustumOrDirectionalLight() override; // slot 004  retail: sub_141587f70
    virtual bool GetIsFrustumLight() override;          // slot 005  retail: sub_141587f80
    virtual SKD_METHOD void Accumulate(void* globalShadowLightCount__p /* src: GUESS (medium) */, void* shadowMaskChannel__p /* src: COMMONLIB (vtable slot 0x9) */, NiAVObject* cullingScene) override; // slot 009  sub_1415879d0
    virtual SKD_METHOD void Render(void* index /* src: COMMONLIB (vtable slot 0xa param name) */) override; // slot 00A  sub_141587a30
    virtual SKD_METHOD bool UpdateCamera(NiCamera* viewCamera /* src: GUESS (high) */) override; // slot 010  sub_141587bc0

    // flat union member was: const BSShadowFrustumLight_vtbl* vtbl;        // classhdr: vtable access

    float xFOV;                               // 560
    float yFOV;                               // 564
    float falloff;                            // 568
    float nearDistance;                       // 56C
    float farDistance;                        // 570
    unsigned char _pad_574[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct(float fov /* src: GUESS (medium) */, float falloff /* src: GUESS (low) */, float nearDist /* src: GUESS (medium) */, float farDist /* src: GUESS (medium) */);           // sub_1415872e0
    SKD_METHOD void* Destruct();                        // sub_141587970
    SKD_METHOD void SetLight_141587ae0(NiLight* light /* src: GUESS (medium) */); // sub_141587ae0
    SKD_METHOD BSShadowFrustumLight* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_141587ef0
};

static_assert(sizeof(BSShadowFrustumLight) == 0x578, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, _refCount) == 0x08, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, unk0C) == 0x0C, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, luminance) == 0x10, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, lodDimmer) == 0x14, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, geomList) == 0x18, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, lensFlareFrames) == 0x38, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, lensFlareIndex) == 0x40, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, pointLight) == 0x44, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, ambientLight) == 0x45, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, dynamic) == 0x46, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, portalStrict) == 0x47, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, light) == 0x48, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, worldTranslate) == 0x50, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, frustrumCull) == 0x5C, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, unk060) == 0x60, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, affectLand) == 0x61, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, affectWater) == 0x62, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, lodFade) == 0x63, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, unk064) == 0x64, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, geomListFence) == 0x68, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, unk070) == 0x70, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, unk0D0) == 0xD0, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, pad0D1) == 0xD1, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, pad0D2) == 0xD2, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, pad0D4) == 0xD4, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, rooms) == 0xD8, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, portals) == 0xF0, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, portalSharedNodes) == 0x108, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, portalGraph) == 0x120, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, cullingProcess) == 0x128, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, objectNode) == 0x130, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, lensFlareData) == 0x138, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, shadowMapCount) == 0x140, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, unk144) == 0x144, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, shadowMapDataList) == 0x148, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, focusShadowMaps) == 0x160, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, shadowMapData) == 0x161, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, maskIndex) == 0x520, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, accumulatedIndex) == 0x524, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, sceneAccumArray) == 0x528, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, shadowBiasScale) == 0x540, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, projectedBoundingBox) == 0x544, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, sceneGraphIndex) == 0x554, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, hasFocusShadows) == 0x558, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, pad559) == 0x559, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, pad55A) == 0x55A, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, pad55B) == 0x55B, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, xFOV) == 0x560, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, yFOV) == 0x564, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, falloff) == 0x568, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, nearDistance) == 0x56C, "BSShadowFrustumLight layout");
static_assert(offsetof(BSShadowFrustumLight, farDistance) == 0x570, "BSShadowFrustumLight layout");
