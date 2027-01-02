// ImageSpaceManager -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/ImageSpaceManager.cpp, src/engine/bsgraphics/ImageSpaceManager_p3.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct TemporalAAPass;
struct BSImagespaceShader;
struct BSTriShape;
struct ImageSpaceBaseData;
struct ImageSpaceEffect;
struct NiAVObject;

struct ImageSpaceShaderParam;  // classhdr: method type
struct NiSourceTexture;  // classhdr: method type
struct ImageSpaceManager {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t unk08;                           // 08  std::uint64_t
    unsigned char rect[0x10];                          // 10  NiRect<std::int32_t>
    clib::NiTArray<ImageSpaceEffect*> effects; // 20  NiTPrimitiveArray<ImageSpaceEffect*>
    bool initEffects;                         // 38
    unsigned char _pad_39[0x3];
    uint32_t activeEffectCount;               // 3C  std::uint32_t  // src: GUESS (confidence: high) (zeroed, then incremented for every active effect)
    int32_t lastActiveEffectIndex;            // 40  std::int32_t  // src: GUESS (confidence: high) (reset to -1, set to each active effect's index and used as loop end)
    unsigned char _pad_44[0x4];
    BSTriShape* screenTriShape;               // 48  NiPointer<BSTriShape>  // src: FO4_PDB (confidence: medium) ImageSpaceManager::spScreenTriShape (screen covering shape created in Initialize and drawn by image space passes)
    BSTriShape* unk50;                        // 50  NiPointer<BSTriShape>
    uint8_t useAlternateShape;                // 58  std::uint8_t  // src: GUESS (confidence: medium) (selects the second shape slot over the first when drawing effects)
    unsigned char _pad_59[0x3];
    uint32_t mainTarget;                      // 5C  std::uint32_t  // src: FO4_PDB (confidence: high) ImageSpaceManager::iMainTarget (set to one in Initialize, followed by the swap target set to two)
    uint32_t pingPongTarget;                  // 60  std::uint32_t  // src: GUESS (confidence: medium) (starting second render target swapped between effect passes)
    uint32_t debugDisplayTarget;              // 64  RENDER_TARGET  // src: GUESS (confidence: high) (render target chosen by the FunctionDisplayRenderTarget command, -1 off)
    uint32_t unk68;                           // 68  std::uint32_t
    uint32_t unk6C;                           // 6C  std::uint32_t
    uint32_t unk70;                           // 70  std::uint32_t
    float unk74;                              // 74
    clib::ImageSpaceTexture unk78;            // 78  ImageSpaceTexture
    clib::NiColorA refractionTint;            // 98  NiColorA
    ImageSpaceBaseData* currentBaseData;      // A8
    ImageSpaceBaseData* overrideBaseData;     // B0
    ImageSpaceBaseData* underwaterBaseData;   // B8
    ImageSpaceBaseData* consoleBaseData;      // C0
    clib::ImageSpaceData data;                // C8  ImageSpaceData
    BSImagespaceShader* BSImagespaceShaderApplyReflections; // 168  NiPointer<BSImagespaceShader>
    BSImagespaceShader* BSImagespaceShaderISApplyVolumetricLighting; // 170  NiPointer<BSImagespaceShader>
    BSImagespaceShader* BSImagespaceShaderISBasicCopy; // 178  NiPointer<BSImagespaceShader>
    BSImagespaceShader* BSImagespaceShaderISBlur; // 180  NiPointer<BSImagespaceShader>
    BSImagespaceShader* BSImagespaceShaderISVolumetricLightingBlurHCS; // 188  NiPointer<BSImagespaceShader>
    BSImagespaceShader* BSImagespaceShaderISCompositeVolumetricLighting; // 190  NiPointer<BSImagespaceShader>
    BSImagespaceShader* BSImagespaceShaderISCopySubRegionCS; // 198  NiPointer<BSImagespaceShader>
    BSImagespaceShader* BSImagespaceShaderISDebugSnow; // 1A0  NiPointer<BSImagespaceShader>
    BSImagespaceShader* BSImagespaceShaderISExp; // 1A8  NiPointer<BSImagespaceShader>
    BSImagespaceShader* BSImagespaceShaderISLightingComposite; // 1B0  NiPointer<BSImagespaceShader>
    BSImagespaceShader* BSImagespaceShaderISPerlinNoiseCS; // 1B8  NiPointer<BSImagespaceShader>
    BSImagespaceShader* BSImagespaceShaderReflectionsRayTracing; // 1C0  NiPointer<BSImagespaceShader>
    BSImagespaceShader* BSImagespaceShaderISSAOBlurH; // 1C8  NiPointer<BSImagespaceShader>
    BSImagespaceShader* BSImagespaceShaderISSAOBlurHCS; // 1D0  NiPointer<BSImagespaceShader>
    BSImagespaceShader* BSImagespaceShaderISSILComposite; // 1D8  NiPointer<BSImagespaceShader>
    BSImagespaceShader* BSImagespaceShaderISSimpleColor; // 1E0  NiPointer<BSImagespaceShader>
    BSImagespaceShader* BSImagespaceShaderISSnowSSS; // 1E8  NiPointer<BSImagespaceShader>
    TemporalAAPass* BSImagespaceShaderISTemporalAA;  // 1F0  UNK_BSImagespaceShaderISTemporalAA*  // type src: EXE (the code stores or reads this class here)
    BSImagespaceShader* BSImagespaceShaderISUpsampleDynamicResolution; // 1F8  NiPointer<BSImagespaceShader>
    BSImagespaceShader* BSImagespaceShaderISWaterBlend; // 200  NiPointer<BSImagespaceShader>
    BSImagespaceShader* BSImagespaceShaderISUnderwaterMask; // 208  NiPointer<BSImagespaceShader>
    bool usesLDR;                             // 210
    bool isFrameCapturePending;               // 211  // src: GUESS (confidence: medium) (one shot flag, the next render draws into a separate target)
    unsigned char _pad_212[0x6];
    NiAVObject* underwaterSplitterGeom;       // 218  NiPointer<NiAVObject>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void ResetToBaseData();                  // sub_1414eec10
    SKD_METHOD void ApplyModDataLimited(void* firstArg /* src: GUESS (low) (passed only to the first callee) */, void* sharedArg /* src: GUESS (low) (passed to both callees) */, void* secondArg /* src: GUESS (low) (passed only to the second callee) */, float f /* src: GUESS (low) (forwarded unchanged to both callees) */); // sub_1414eeca0
    SKD_METHOD void InitEffects();                      // sub_1414eee10
    SKD_METHOD void RenderEffectPasses(unsigned int rtA /* src: GUESS (low) */, unsigned int finalTarget /* src: GUESS (medium) */); // sub_1414edbf0
    SKD_METHOD void* Construct_1414ed370();             // sub_1414ed370
    SKD_METHOD unsigned Initialize();                   // sub_1414ed620
    SKD_METHOD void AddEffect(unsigned idx /* src: GUESS (high) */, void* p__p); // sub_1414edaa0
    SKD_METHOD long long ReloadShaders();               // sub_1414edb70
    SKD_METHOD void RenderEffect(unsigned int index /* src: GUESS (medium) */, unsigned int arg /* src: GUESS (low) */, ImageSpaceShaderParam* renderParam /* src: GUESS (low) */); // sub_1414ee1c0
    __declspec(noinline) void* GetConsoleBaseData();              // sub_1414eeb20
    static SKD_METHOD __int64 GetRadialBlurCenterFromWorldBound(__int64 ctx /* src: GUESS (low) */, __int64 arg /* src: GUESS (low) */); // sub_1414eed20
    SKD_METHOD void ShutdownEffects();                  // sub_1414f4220
    SKD_METHOD void SetCurrentBaseData(unsigned long long b); // sub_1414eeaf0
    SKD_METHOD void SetOverrideBaseData(unsigned long long b); // sub_1414eeb00
    SKD_METHOD void SetUnderwaterBaseData(unsigned long long b); // sub_1414eeb10
    SKD_METHOD bool HasUnderwaterSplitterGeom();        // sub_1414eedd0
    SKD_METHOD __int64 RenderEffect_1414ee060(unsigned index /* src: GUESS (high) */, unsigned value0 /* src: GUESS (low) */, unsigned value1 /* src: GUESS (low) */, ImageSpaceShaderParam* hookArg /* src: GUESS (low) */); // sub_1414ee060
    SKD_METHOD void Shutdown();                         // sub_1414ed480
    SKD_METHOD __int64 InitGeometry();                  // sub_1414ed950
    SKD_METHOD void SetupEffects();                     // sub_1414edb20
    SKD_METHOD void ValidateResourceId(long long key /* src: GUESS (low) */, int expected /* src: GUESS (medium) */); // sub_1414edfd0
    SKD_METHOD void RenderShapeWithBoundResources(ImageSpaceEffect* imageSpaceEffect /* src: GUESS (high) */, unsigned int argA /* src: GUESS (low) */, unsigned int argB /* src: GUESS (low) */, void* paramBlock__p); // sub_1414ee2b0
    SKD_METHOD void BindSlotsAndInvokeTarget(ImageSpaceEffect* target /* src: GUESS (high) */, int slotA /* src: GUESS (low) */, int slotB /* src: GUESS (low) */, int slotC /* src: GUESS (low) */, __int64 arg /* src: GUESS (low) */); // sub_1414ee400
    __declspec(noinline) void BSGraphics_BindTargetAndRender(unsigned int index /* src: GUESS (medium) */, NiSourceTexture* value /* src: GUESS (low) */, int flag /* src: GUESS (low) */, __int64 extra /* src: GUESS (low) */); // sub_1414ee590
    SKD_METHOD void BindAndDispatchTarget(unsigned int index /* src: GUESS (medium) */, void* src1__p, void* src2__p, int value /* src: GUESS (low) */, __int64 extra /* src: GUESS (low) */); // sub_1414ee6d0
    static SKD_METHOD void GetDepthOfFieldParamsFromPoint(const float* pos /* src: GUESS (medium) */, float* outDist /* src: GUESS (medium) */); // sub_1414eed40
    SKD_METHOD void ApplyModData(void* b);              // sub_1414eece0
    SKD_METHOD void FinishApplyModifiers();             // sub_1414eed00
};

static_assert(sizeof(ImageSpaceManager) == 0x220, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, unk00) == 0x00, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, unk08) == 0x08, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, rect) == 0x10, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, effects) == 0x20, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, initEffects) == 0x38, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, activeEffectCount) == 0x3C, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, lastActiveEffectIndex) == 0x40, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, screenTriShape) == 0x48, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, unk50) == 0x50, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, useAlternateShape) == 0x58, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, mainTarget) == 0x5C, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, pingPongTarget) == 0x60, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, debugDisplayTarget) == 0x64, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, unk68) == 0x68, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, unk6C) == 0x6C, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, unk70) == 0x70, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, unk74) == 0x74, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, unk78) == 0x78, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, refractionTint) == 0x98, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, currentBaseData) == 0xA8, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, overrideBaseData) == 0xB0, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, underwaterBaseData) == 0xB8, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, consoleBaseData) == 0xC0, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, data) == 0xC8, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, BSImagespaceShaderApplyReflections) == 0x168, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, BSImagespaceShaderISApplyVolumetricLighting) == 0x170, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, BSImagespaceShaderISBasicCopy) == 0x178, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, BSImagespaceShaderISBlur) == 0x180, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, BSImagespaceShaderISVolumetricLightingBlurHCS) == 0x188, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, BSImagespaceShaderISCompositeVolumetricLighting) == 0x190, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, BSImagespaceShaderISCopySubRegionCS) == 0x198, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, BSImagespaceShaderISDebugSnow) == 0x1A0, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, BSImagespaceShaderISExp) == 0x1A8, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, BSImagespaceShaderISLightingComposite) == 0x1B0, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, BSImagespaceShaderISPerlinNoiseCS) == 0x1B8, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, BSImagespaceShaderReflectionsRayTracing) == 0x1C0, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, BSImagespaceShaderISSAOBlurH) == 0x1C8, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, BSImagespaceShaderISSAOBlurHCS) == 0x1D0, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, BSImagespaceShaderISSILComposite) == 0x1D8, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, BSImagespaceShaderISSimpleColor) == 0x1E0, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, BSImagespaceShaderISSnowSSS) == 0x1E8, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, BSImagespaceShaderISTemporalAA) == 0x1F0, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, BSImagespaceShaderISUpsampleDynamicResolution) == 0x1F8, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, BSImagespaceShaderISWaterBlend) == 0x200, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, BSImagespaceShaderISUnderwaterMask) == 0x208, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, usesLDR) == 0x210, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, isFrameCapturePending) == 0x211, "ImageSpaceManager layout");
static_assert(offsetof(ImageSpaceManager, underwaterSplitterGeom) == 0x218, "ImageSpaceManager layout");
