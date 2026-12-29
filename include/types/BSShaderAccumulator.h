// BSShaderAccumulator -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSShaderAccumulator/BSShaderAccumulator.cpp, src/engine/bsgraphics/BSShaderAccumulator/BSShaderAccumulator_p3.cpp, src/engine/bsgraphics/BSShaderAccumulator/BSShaderAccumulator_p4.cpp;
// keep it in step with the class file.
// REAL BASES: NiAlphaAccumulator at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiAlphaAccumulator=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiAlphaAccumulator.h"

struct BSBatchRenderer;
struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiCamera;
struct NiControllerManager;
struct NiGeometry;
struct NiNode;
struct NiObject;
struct NiParticles;
struct NiStream;
struct NiSwitchNode;
struct NiTriBasedGeom;
struct NiTriStrips;
struct ShadowSceneNode;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct BSShaderAccumulator;

struct BSShaderProperty;  // classhdr: method type
struct BSShaderAccumulator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSShaderAccumulator* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSShaderAccumulator* self);
    /* 002 */ void* (*GetRTTI)(BSShaderAccumulator* self);
    /* 003 */ NiNode* (*AsNode)(BSShaderAccumulator* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSShaderAccumulator* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSShaderAccumulator* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSShaderAccumulator* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSShaderAccumulator* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSShaderAccumulator* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSShaderAccumulator* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSShaderAccumulator* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSShaderAccumulator* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSShaderAccumulator* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSShaderAccumulator* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSShaderAccumulator* self);
    /* 00F */ void* (*AsNiTriShape)(BSShaderAccumulator* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSShaderAccumulator* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSShaderAccumulator* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSShaderAccumulator* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSShaderAccumulator* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSShaderAccumulator* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSShaderAccumulator* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSShaderAccumulator* self);
    /* 017 */ NiObject* (*CreateClone)(BSShaderAccumulator* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSShaderAccumulator* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSShaderAccumulator* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSShaderAccumulator* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSShaderAccumulator* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSShaderAccumulator* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSShaderAccumulator* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSShaderAccumulator* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSShaderAccumulator* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSShaderAccumulator* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSShaderAccumulator* self);
    /* 022 */ void* (*GetGroup)(BSShaderAccumulator* self);
    /* 023 */ void (*SetGroup)(BSShaderAccumulator* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSShaderAccumulator* self);
    /* 025 */ void (*StartAccumulating)(BSShaderAccumulator* self, NiCamera* camera);
    /* 026 */ void (*FinishAccumulating)(BSShaderAccumulator* self);
    /* 027 */ void (*RegisterObjectArray)(BSShaderAccumulator* self, void* visibleArray);
    /* 028 */ void* (*StartGroupingAlphas)(BSShaderAccumulator* self, void* bound);
    /* 029 */ void (*StopGroupingAlphas)(BSShaderAccumulator* self, void* group);
    /* 02A */ void (*FinishAccumulatingPreResolveDepth)(BSShaderAccumulator* self, uint32_t flags);
    /* 02B */ void (*FinishAccumulatingPostResolveDepth)(BSShaderAccumulator* self, uint32_t flags);
    /* 02C */ void* RenderPassList;  // src: LE_MAP
};
static_assert(sizeof(BSShaderAccumulator_vtbl) == 0x168, "BSShaderAccumulator vtable");

struct Struct_1415205c0;  // classhdr: method type
struct BSShaderAccumulator : public NiAlphaAccumulator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSShaderAccumulator();              // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_141521e20
    virtual void StartAccumulating(NiCamera* camera) override; // slot 025  retail: sub_14151e2e0
    virtual SKD_METHOD void FinishAccumulating(unsigned int a2) override; // slot 026  sub_14151e3f0
    virtual void* StartGroupingAlphas(void* bound) override; // slot 028  retail: sub_141520d50
    virtual void StopGroupingAlphas(void* group) override; // slot 029  retail: sub_141520d70
    virtual SKD_METHOD long long FinishAccumulatingPreResolveDepth(unsigned int a2); // slot 02A  sub_14151ee90
    virtual SKD_METHOD void FinishAccumulatingPostResolveDepth(unsigned int a2); // slot 02B  sub_14151ef00
    virtual void RenderPassList();                      // slot 02C  signature unknown

    // flat union member was: const BSShaderAccumulator_vtbl* vtbl;         // classhdr: vtable access

    uint8_t accumulationMode[4];              // 58  std::uint8_t [0x4]  // src: FNV_XBOX_PDB
    bool worldGeometry;                       // 5C  // src: FNV_XBOX_PDB
    bool cacheGeometry;                       // 5D  // src: FNV_XBOX_PDB
    bool doDepthPasses;                       // 5E  // src: FNV_XBOX_PDB
    unsigned char _pad_5F[0x1];
    uint32_t sunPixelCount;                   // 60  std::uint32_t
    bool waitingForSunQuery;                  // 64
    unsigned char _pad_65[0x3];
    float percentSunOccludedStored;           // 68
    uint8_t pad6C[4];                         // 6C  std::uint8_t [0x4]
    clib::BSShaderAccumulator__SunOcclusionTest sunOcclusionTests[3]; // 70  SunOcclusionTest [3]
    uint16_t unkB8;                           // B8  std::uint16_t
    bool unkBA;                               // BA
    uint8_t padBB[5];                         // BB  std::uint8_t [0x5]
    uint8_t unkC0[16];                        // C0  std::uint8_t [0x10]
    uint8_t fadeNodeMap[32];                  // D0  std::uint8_t [0x20]
    uint8_t unkF0[16];                        // F0  std::uint8_t [0x10]
    void* unk100;                             // 100
    void* unk108;                             // 108
    uint32_t unk110;                          // 110  std::uint32_t
    bool unk114;                              // 114
    unsigned char _pad_115[0x3];
    clib::NiColorA silhouetteColor;           // 118  NiColorA
    bool firstPerson;                         // 128
    bool unk129;                              // 129
    bool unk12A;                              // 12A
    bool unk12B;                              // 12B
    bool drawDecals;                          // 12C
    bool drawBlendedDecals;                   // 12D  // src: GUESS (confidence: medium) (lets alpha-blended depth-writing decals through when drawDecals is off)
    bool isDirectionalShadowMap;              // 12E  // src: GUESS (confidence: medium) (set by directional light Accumulate, enables volumetric shadow passes)
    unsigned char _pad_12F[0x1];
    BSBatchRenderer* batchRenderer;           // 130
    uint32_t currentPass;                     // 138  std::uint32_t
    uint32_t currentBucket;                   // 13C  std::uint32_t
    bool currentActive;                       // 140
    uint8_t pad141[7];                        // 141  std::uint8_t [0x7]
    ShadowSceneNode* activeShadowSceneNode;   // 148
    uint32_t renderMode;                      // 150  std::uint32_t
    uint8_t pad154[4];                        // 154  std::uint8_t [0x4]
    void* shadowLight;                        // 158  // src: FO4_PDB +0x158 (old: unk158)
    uint32_t shadowLightNumber;               // 160  std::uint32_t  // src: GUESS (confidence: medium) (light count plus one; nonzero updates pass flags, 0xFFFF clears them)
    uint32_t shadowLightMaskBit;              // 164  std::uint32_t  // src: GUESS (confidence: medium) (one bit per shadow light, ORed into the light data render pass flags)
    uint32_t unk168;                          // 168  std::uint32_t
    clib::NiPoint3 eyePosition;               // 16C  NiPoint3
    uint8_t useShadowMask[8];                 // 178  std::uint8_t [0x8]  // src: GUESS (confidence: medium) (first byte feeds the shadow mask choice in lighting GetRenderPasses)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSShaderAccumulator* Construct(unsigned int maxPasses /* src: GUESS (low) */); // sub_14151dea0
    SKD_METHOD void Destruct();                         // sub_14151e180
    SKD_METHOD char ProcessGeometry(BSGeometry* geometry /* src: GUESS (high) */, char* passData /* src: GUESS (low) */); // sub_14151e2f0
    SKD_METHOD bool RegisterObject(BSGeometry* geometry /* src: GUESS (high) */, BSShaderProperty* shaderProperty /* src: GUESS (high) */, char* context /* src: GUESS (low) */); // sub_14151e4e0
    SKD_METHOD char FinishAccumulatingAppendLitPassesUngrouped_1e940(void* key /* src: GUESS (low) */, unsigned int* target /* src: GUESS (low) */); // sub_14151e940
    SKD_METHOD char RegisterObject_LocalMap(void* ref /* src: GUESS (low) */, void* node /* src: GUESS (low) */); // sub_14151e9c0
    SKD_METHOD char FinishAccumulatingAppendWaterFogPasses_1eba0(void* unused2 /* src: GUESS (low) */, void* source /* src: GUESS (medium) */); // sub_14151eba0
    SKD_METHOD char FinishAccumulatingAppendPasses_1ec10(BSGeometry* geometry /* src: GUESS (high) */, BSShaderProperty* shaderProp /* src: GUESS (high) */); // sub_14151ec10
    SKD_METHOD long long UpdateSunOcclusionTestResults();               // sub_141520f70
    SKD_METHOD long long RenderFirstPersonView_End(bool forced /* src: GUESS (medium) */); // sub_1415212d0
    SKD_METHOD BSShaderAccumulator* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_141521db0
    SKD_METHOD long long FinishAccumulatingDefaultMode(unsigned int value /* src: GUESS (low) */); // sub_14151ee60
    SKD_METHOD void RenderBatches(unsigned int renderFlags /* src: GUESS (medium) */); // sub_14151ef40
    SKD_METHOD long long RenderPostComposite(unsigned passFlags /* src: GUESS (medium) */); // sub_14151f540
    SKD_METHOD void RenderBatches_14151fb80(int renderFlags /* src: GUESS (low) */); // sub_14151fb80
    SKD_METHOD void RenderDecalGroups(unsigned int flags /* src: GUESS (low) */); // sub_14151fd60
    SKD_METHOD void RenderDecalPassesAlt_1ff00(unsigned int flags /* src: GUESS (medium) */); // sub_14151ff00
    SKD_METHOD void RenderBatchPass(unsigned renderFlags /* src: GUESS (medium) */); // sub_1415200d0
    SKD_METHOD void FinishAccumulatingSharedModes_206a0(unsigned int flags /* src: GUESS (medium) */); // sub_1415206a0
    SKD_METHOD __int64 RenderGeometryGroups(unsigned int renderFlags /* src: GUESS (medium) */); // sub_141520830
    SKD_METHOD long long FinishAccumulatingMode28_PrecipitationOcclusionMap_20900(int arg /* src: GUESS (low) */); // sub_141520900
    SKD_METHOD char RenderBatches_141520a10(NiCamera* cameraValue /* src: GUESS (medium) */); // sub_141520a10
    SKD_METHOD long long ResetAccumulator();            // sub_141520cb0
    SKD_METHOD long long RenderBatchGroup(int dataA /* src: GUESS (low) */, int dataB /* src: GUESS (low) */, unsigned int passMask /* src: GUESS (low) */, int groupIndex /* src: GUESS (medium) */); // sub_141521190
    SKD_METHOD char RenderOcclusionPasses(BSGeometry* geometry /* src: GUESS (medium) */, BSShaderProperty* property /* src: GUESS (medium) */); // sub_14151edd0
    SKD_METHOD void StopGroupingAlphas_141520d70(long long b); // sub_141520d70
    SKD_METHOD void EvaluateSunOcclusionResults(unsigned int slot /* src: GUESS (medium) */); // sub_141521440
    SKD_METHOD void* CreateRenderPassTree();            // sub_1415214f0
    static SKD_METHOD __int64 FinishAccumulating_Standard_PostResolveDepth(Struct_1415205c0* self /* src: GUESS (medium) */); // sub_1415215b0
    SKD_METHOD unsigned int SetupDepth(BSGeometry* geometry /* src: GUESS (medium) */, unsigned int slotIndex /* src: GUESS (medium) */, NiCamera* cameraData /* src: GUESS (medium) */); // sub_141520db0
    SKD_METHOD unsigned int AccumulateSceneGraph_1e430(BSFadeNode* target /* src: GUESS (low) */, char flag /* src: GUESS (low) */); // sub_14151e430
    SKD_METHOD char ProcessEntryList(void* arg2__p, char* target /* src: GUESS (medium) */); // sub_14151ed40
    SKD_METHOD void ClearSunOcclusionTests_210e0();             // sub_1415210e0
    SKD_METHOD long long RenderSlot(int slot /* src: GUESS (medium) */, unsigned int arg /* src: GUESS (low) */); // sub_141521360
};

static_assert(sizeof(BSShaderAccumulator) == 0x180, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, _refCount) == 0x08, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, unk0C) == 0x0C, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, camera) == 0x10, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, itemsList) == 0x18, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, numItems) == 0x30, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, maxItems) == 0x34, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, items) == 0x38, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, depths) == 0x40, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, currItem) == 0x48, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, observeNoSortHint) == 0x50, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, sortByClosestPoint) == 0x51, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, interfaceSort) == 0x52, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, accumulationMode) == 0x58, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, worldGeometry) == 0x5C, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, cacheGeometry) == 0x5D, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, doDepthPasses) == 0x5E, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, sunPixelCount) == 0x60, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, waitingForSunQuery) == 0x64, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, percentSunOccludedStored) == 0x68, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, pad6C) == 0x6C, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, sunOcclusionTests) == 0x70, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, unkB8) == 0xB8, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, unkBA) == 0xBA, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, padBB) == 0xBB, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, unkC0) == 0xC0, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, fadeNodeMap) == 0xD0, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, unkF0) == 0xF0, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, unk100) == 0x100, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, unk108) == 0x108, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, unk110) == 0x110, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, unk114) == 0x114, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, silhouetteColor) == 0x118, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, firstPerson) == 0x128, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, unk129) == 0x129, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, unk12A) == 0x12A, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, unk12B) == 0x12B, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, drawDecals) == 0x12C, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, drawBlendedDecals) == 0x12D, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, isDirectionalShadowMap) == 0x12E, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, batchRenderer) == 0x130, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, currentPass) == 0x138, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, currentBucket) == 0x13C, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, currentActive) == 0x140, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, pad141) == 0x141, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, activeShadowSceneNode) == 0x148, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, renderMode) == 0x150, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, pad154) == 0x154, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, shadowLight) == 0x158, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, shadowLightNumber) == 0x160, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, shadowLightMaskBit) == 0x164, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, unk168) == 0x168, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, eyePosition) == 0x16C, "BSShaderAccumulator layout");
static_assert(offsetof(BSShaderAccumulator, useShadowMask) == 0x178, "BSShaderAccumulator layout");
