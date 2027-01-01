// BSShadowDirectionalLight -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSShadowDirectionalLight/BSShadowDirectionalLight.cpp, src/engine/bsgraphics/BSShadowDirectionalLight/BSShadowDirectionalLight_p2.cpp, src/engine/bsgraphics/BSShadowDirectionalLight/BSShadowDirectionalLight_p3.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSCullingProcess;
struct BSGeometryListCullingProcess;
struct BSLensFlareRenderData;
struct BSMultiBoundRoom;
struct BSPortal;
struct BSPortalGraph;
struct BSPortalSharedNode;
struct NiAVObject;
struct NiCamera;
struct NiLight;
struct BSShadowDirectionalLight;

struct BSShadowDirectionalLight_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSShadowDirectionalLight* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSShadowDirectionalLight* self);
    /* 002 */ bool (*SetLight)(BSShadowDirectionalLight* self, NiLight* light);
    /* 003 */ bool (*IsShadowLight)(BSShadowDirectionalLight* self);
    /* 004 */ bool (*GetIsFrustumOrDirectionalLight)(BSShadowDirectionalLight* self);
    /* 005 */ bool (*GetIsFrustumLight)(BSShadowDirectionalLight* self);
    /* 006 */ bool (*GetIsDirectionalLight)(BSShadowDirectionalLight* self);
    /* 007 */ bool (*GetIsParabolicLight)(BSShadowDirectionalLight* self);
    /* 008 */ bool (*GetIsOmniLight)(BSShadowDirectionalLight* self);
    /* 009 */ void (*Accumulate)(BSShadowDirectionalLight* self, void* globalShadowLightCount, void* shadowMaskChannel, NiAVObject* cullingScene);
    /* 00A */ void (*Render)(BSShadowDirectionalLight* self, void* index);
    /* 00B */ void (*SetShadowMapCount)(BSShadowDirectionalLight* self, uint32_t count);
    /* 00C */ void (*ReturnShadowmaps)(BSShadowDirectionalLight* self);
    /* 00D */ uint32_t (*GetPassExtraParam)(BSShadowDirectionalLight* self, uint32_t accumFlag);
    /* 00E */ bool (*GetNeedsClipPlanes)(BSShadowDirectionalLight* self);
    /* 00F */ void (*TransformClipSpacePlanes)(BSShadowDirectionalLight* self, void* matrix1, void* matrix2);
    /* 010 */ bool (*UpdateCamera)(BSShadowDirectionalLight* self, NiCamera* viewCamera);
};
static_assert(sizeof(BSShadowDirectionalLight_vtbl) == 0x88, "BSShadowDirectionalLight vtable");

struct BSShadowDirectionalLight {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSShadowDirectionalLight();         // slot 000
    virtual void DeleteThis();                          // slot 001
    virtual bool SetLight(NiLight* light);              // slot 002
    virtual bool IsShadowLight();                       // slot 003
    virtual bool GetIsFrustumOrDirectionalLight();      // slot 004
    virtual bool GetIsFrustumLight();                   // slot 005
    virtual bool GetIsDirectionalLight();               // slot 006
    virtual bool GetIsParabolicLight();                 // slot 007
    virtual bool GetIsOmniLight();                      // slot 008
    virtual SKD_METHOD void Accumulate(unsigned* globalShadowLightCount /* src: GUESS (medium) */); // slot 009  sub_14157ead0
    virtual SKD_METHOD void Render(int* index /* src: GUESS (medium) */); // slot 00A  sub_14157ebb0
    virtual void SetShadowMapCount(uint32_t count);     // slot 00B
    virtual SKD_METHOD void ReturnShadowmaps();         // slot 00C  sub_14157ed20
    virtual uint32_t GetPassExtraParam(uint32_t accumFlag); // slot 00D
    virtual bool GetNeedsClipPlanes();                  // slot 00E
    virtual SKD_METHOD long long TransformClipSpacePlanes(void* matrix1 /* src: GUESS (low) */, void* matrix2 /* src: GUESS (low) */); // slot 00F  sub_14157ea50
    virtual SKD_METHOD bool UpdateCamera(NiCamera* viewCamera); // slot 010  sub_14157f080

    // flat union member was: const BSShadowDirectionalLight_vtbl* vtbl;    // classhdr: vtable access

    uint32_t _refCount;                       // 08  volatile std::uint32_t
    float unk0C;                              // 0C
    float luminance;                          // 10
    float lodDimmer;                          // 14
    clib::BV_BSLight_geomList geomList;       // 18  NodeListT<NiPointer<BSTriShape>> (view: our accesses)
    uint64_t unk038;                          // 38  std::uint64_t
    uint32_t lensFlareIndex;                  // 40  std::uint32_t  // src: FO4_PDB +0x40 (old: unk040)
    bool pointLight;                          // 44
    bool ambientLight;                        // 45
    bool dynamic;                             // 46
    bool portalStrict;                        // 47
    NiLight* light;                           // 48  NiPointer<NiLight>
    clib::NiPoint3 worldTranslate;            // 50  NiPoint3
    uint32_t frustrumCull;                    // 5C  std::uint32_t
    uint8_t unk060;                           // 60  std::uint8_t
    bool affectLand;                          // 61
    bool affectWater;                         // 62
    bool lodFade;                             // 63
    uint32_t unk064;                          // 64  std::uint32_t
    void* geomListFence;                      // 68  NiTListItem<NiPointer<BSTriShape>>*
    uint8_t unk070[96];                       // 70  std::uint8_t [96]
    uint8_t clipSpacePlanesReady;             // D0  std::uint8_t  // src: FO4_PDB (confidence: high) BSShadowDirectionalLight::bClipSpacePlanesReady (cleared at the end of the camera update in both games)
    uint8_t pad0D1;                           // D1  std::uint8_t
    uint16_t pad0D2;                          // D2  std::uint16_t
    uint32_t pad0D4;                          // D4  std::uint32_t
    clib::BSTArray<BSMultiBoundRoom*> rooms;  // D8  BSTArray<BSMultiBoundRoom*>
    clib::BSTArray<BSPortal*> portals;        // F0  BSTArray<BSPortal*>
    clib::BSTArray<BSPortalSharedNode*> portalSharedNodes; // 108  BSTArray<BSPortalSharedNode*>
    BSPortalGraph* portalGraph;               // 120
    BSCullingProcess* cullingProcess;         // 128
    NiAVObject* objectNode;                   // 130  NiPointer<NiAVObject>
    BSLensFlareRenderData* lensFlareData;     // 138
    uint32_t shadowMapCount;                  // 140  std::uint32_t
    uint32_t unk144;                          // 144  std::uint32_t
    clib::BSTArray<void> shadowMapDataList;   // 148  BSTArray<ShadowMapData>
    uint8_t focusShadowMapData[1];            // 160  std::uint8_t [0x1]  // src: GUESS (confidence: high) (start of the 0xF0-byte records rendered when hasFocusShadows is set)
    unsigned char shadowMapData[0x3BF];                 // 161  ShadowMapData [4]
    uint32_t maskIndex;                       // 520  std::uint32_t
    uint32_t accumulatedIndex;                // 524  std::uint32_t
    clib::BSTArray<NiAVObject*> sceneAccumArray; // 528  BSTArray<NiPointer<NiAVObject>>
    float shadowBiasScale;                    // 540
    clib::BV_BSShadowLight_projectedBoundingBox projectedBoundingBox; // 544  NiRect<std::uint32_t> (view: our accesses)
    uint32_t sceneGraphIndex;                 // 554  std::uint32_t
    uint8_t hasFocusShadows;                  // 558  std::uint8_t  // src: GUESS (confidence: high) (set from hasFocusShadows before UpdateCamera; Render draws the extra maps if set)
    uint8_t pad559;                           // 559  std::uint8_t
    uint8_t pad55A;                           // 55A  std::uint8_t
    unsigned char pad55B[0x5];                        // 55B  std::uint32_t
    clib::NiPoint3 sunVector;                 // 560  NiPoint3
    clib::NiPoint3 lastSunVector;             // 56C  NiPoint3
    NiCamera* fullFrustumCamera;              // 578  NiPointer<NiCamera>
    clib::BSTArray<BSGeometryListCullingProcess*> fullFrustumCullingProcessArray; // 580  BSTArray<BSGeometryListCullingProcess*>
    unsigned char shadowMapSplitDistances[0xC];// 598  std::uint8_t [24]  // src: GUESS (confidence: medium) (UpdateCamerasI writes split near and far distances; volumetric lighting reads them)
    unsigned char splitEndDistances[0xC];     // 5A4  src: GUESS (confidence: low) (the name its methods used for it)
    float sunUpdate;                          // 5B0
    uint32_t sunUpdateMode;                   // 5B4  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSShadowDirectionalLight* Construct(unsigned count /* src: GUESS (high) */);           // sub_14157e490
    SKD_METHOD __int64 Destruct();                      // sub_14157e8f0
    SKD_METHOD void UpdateFullFrustumCulling(char** contextTable /* src: GUESS (medium) */, void* dispatchArg /* src: GUESS (medium) */); // sub_14157ed80
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141581e90
    SKD_METHOD void BSShadowDirectionalLight_BlendSunDirection(float* dir /* src: GUESS (high) */, int oldMoving /* src: GUESS (medium) */); // sub_141581730
    SKD_METHOD unsigned int UpdateSunDirection(char* outVec /* src: GUESS (medium) */); // sub_1415819c0
    SKD_METHOD void ComputeCullingPlanesFromHull(void* out__p, void* verts__p, const unsigned int* indices, unsigned int count, void* normal__p, void* offset__p, unsigned int refIdx); // sub_141581a80
};

static_assert(sizeof(BSShadowDirectionalLight) == 0x5B8, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, _refCount) == 0x08, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, unk0C) == 0x0C, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, luminance) == 0x10, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, lodDimmer) == 0x14, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, geomList) == 0x18, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, unk038) == 0x38, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, lensFlareIndex) == 0x40, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, pointLight) == 0x44, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, ambientLight) == 0x45, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, dynamic) == 0x46, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, portalStrict) == 0x47, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, light) == 0x48, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, worldTranslate) == 0x50, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, frustrumCull) == 0x5C, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, unk060) == 0x60, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, affectLand) == 0x61, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, affectWater) == 0x62, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, lodFade) == 0x63, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, unk064) == 0x64, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, geomListFence) == 0x68, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, unk070) == 0x70, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, clipSpacePlanesReady) == 0xD0, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, pad0D1) == 0xD1, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, pad0D2) == 0xD2, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, pad0D4) == 0xD4, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, rooms) == 0xD8, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, portals) == 0xF0, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, portalSharedNodes) == 0x108, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, portalGraph) == 0x120, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, cullingProcess) == 0x128, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, objectNode) == 0x130, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, lensFlareData) == 0x138, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, shadowMapCount) == 0x140, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, unk144) == 0x144, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, shadowMapDataList) == 0x148, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, focusShadowMapData) == 0x160, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, shadowMapData) == 0x161, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, maskIndex) == 0x520, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, accumulatedIndex) == 0x524, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, sceneAccumArray) == 0x528, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, shadowBiasScale) == 0x540, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, projectedBoundingBox) == 0x544, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, sceneGraphIndex) == 0x554, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, hasFocusShadows) == 0x558, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, pad559) == 0x559, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, pad55A) == 0x55A, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, pad55B) == 0x55B, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, sunVector) == 0x560, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, lastSunVector) == 0x56C, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, fullFrustumCamera) == 0x578, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, fullFrustumCullingProcessArray) == 0x580, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, shadowMapSplitDistances) == 0x598, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, sunUpdate) == 0x5B0, "BSShadowDirectionalLight layout");
static_assert(offsetof(BSShadowDirectionalLight, sunUpdateMode) == 0x5B4, "BSShadowDirectionalLight layout");
