// name: Main::RenderWorld  // src: COMMONLIB (CommonLibSSE-po3)
// Draws the world of a frame: the geometry, then the ambient occlusion on a copy of the picture, then the parts that wait for the resolved depth.
// After that it draws the scene that has a camera of its own, and asks the graphics card how much of the sun is covered.
// locals: src: GUESS (confidence: high) (named from their use)
#include "bs_render_state.h"
#include "ref_release.h"
#include "types/NiRefObject.h"
#include "types/Struct_141539f10.h"
#include "types/Struct_1407f7ce0.h"
#include "types/Struct_14043c9d0.h"
#include "types/NiCamera.h"
#include "types/Sun.h"
#include "types/BSImagespaceShader.h"
#include "types/NiBackToFrontAccumulator.h"
#include "types/BSSceneGraph.h"
#include "types/BSShaderAccumulator.h"
#include "types/NiAVObject.h"
#include <intrin.h>
#include <stdint.h>
#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names

struct ShadowSceneNode;

extern "C" void Sun_UpdateOcclusionQueries(char* a);  // 14041ca50
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned slot, int v, int mode, char flush);  // 1410155b0
extern "C" char* sub_14150c780(void* self, const void* src);
extern "C" long long BSGraphics_Renderer_SubmitAccumulator(NiCamera* camera, BSShaderAccumulator* accumulator, unsigned int flags);  // 141515230
extern "C" long long BSGraphics_Renderer_StartAccumulating(long long camera, BSShaderAccumulator* accumulator, unsigned flags);  // 1415152d0
extern "C" void BSGraphics_Renderer_FinishAccumulatingPostResolveDepth(char* a, char* b, char* c);  // 141515360
extern "C" void NiBackToFrontAccumulator_ClearItemsList(NiBackToFrontAccumulator* self);  // 141520990
extern "C" void BSCullingProcess_CullingContext_ctor(void* self);  // 14152b6d0
extern "C" void BSCullingProcess_Process_2b740(void* self, void* mode, void* a3);  // 14152b740
extern "C" void BSBloodSplatterShader_ComputeScreenSpaceLightLoc(void* self);  // 14152e220
extern "C" void sub_141540ef0(char* a, char* b, char* c, char* d);
extern "C" void sub_141540f70(void* self, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5, unsigned int a6, unsigned int a7);
extern "C" int BSImagespaceShader_RenderSnowSSS(long long* self, int a2, unsigned a3);  // 141544ab0

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" float DAT_141b5bdd0;
extern "C" float DAT_1420ced78;
extern "C" float DAT_1420ced7c;
extern "C" float DAT_1420ced80;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" unsigned char DAT_1420d6ce8;
extern "C" unsigned char DAT_1420d6d10;
extern "C" char* DAT_1431a5000;
extern "C" char DAT_143335600[];
extern "C" unsigned int DAT_14333561c;
extern "C" unsigned int DAT_143335620;
extern "C" unsigned int DAT_14333637c;
extern "C" unsigned char DAT_1433d3da4;
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" unsigned char DAT_1433d4c12;
extern "C" unsigned char DAT_1433d4c13;
extern "C" BSShaderAccumulator* DAT_143436230;
extern "C" BSShaderAccumulator* DAT_143436250;
extern "C" void** DAT_1434362a0;
extern "C" NiAVObject* DAT_1434362d8;
extern "C" BSSceneGraph* DAT_1434362e8;  // class: BSSceneGraph (te: heap scan)
extern "C" Sun* DAT_1434362f8;
extern "C" unsigned char DAT_14343639c;
extern "C" unsigned char DAT_14343639d;
extern "C" void* DAT_143698b58;
extern "C" unsigned char DAT_143698f14;
extern "C" float DAT_143699100[7];

namespace render_world {

const unsigned int kHidden = 1;  // src: COMMONLIB (NiAVObject::Flag)
const int kMain = 1;  // src: COMMONLIB (RENDER_TARGETS)
const int kFrameCopy = 0x71;  // src: GUESS (medium) (kMain is copied into it below)

const unsigned char& bEnableImprovedSnow = bEnableImprovedSnow_Display;  // src: EXE (setting bEnableImprovedSnow:Display)

struct EffectFlags {  // of an image space shader
    unsigned char _pad_0[8];
    bool unk08;
    unsigned char _pad_9[7];
    bool unk10;
};

struct SecondScene {  // DAT_1431a5000; src: GUESS (low)
    void* unk00;
    NiRefObject* scene;
    NiCamera* camera;
};

// Four geometry targets, and two more for the improved snow, are no longer drawn to.
__forceinline void ClearTarget(unsigned int slot) {
    const int kNoTarget = -1, kRestore = 3;  // src: COMMONLIB (SetRenderTargetMode)
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, slot, kNoTarget, kRestore, true);
}

__forceinline void LeaveGeometryTargets() {
    ClearTarget(0);
    ClearTarget(1);
    ClearTarget(2);
    ClearTarget(3);
    if (bEnableImprovedSnow) {
        ClearTarget(4);
        ClearTarget(5);
    }
}

// The snow shader makes the copy itself, if it is on.
__forceinline void CopyFrame(ImageSpaceManager* imageSpace) {
    BSImagespaceShader* const snow = imageSpace->BSImagespaceShaderISSnowSSS;
    if (bEnableImprovedSnow && ((const EffectFlags*)snow)->unk08) {
        BSImagespaceShader_RenderSnowSSS((long long*)snow, kMain, kFrameCopy);
        ClearTarget(0);
        return;
    }
    BSImagespaceShader* const copy = imageSpace->BSImagespaceShaderISCopySubRegionCS;
    sub_141540ef0((char*)copy, (char*)(uintptr_t)kMain, (char*)(uintptr_t)kFrameCopy, nullptr);
    sub_141540f70(copy, 0, 0, g_BSGraphics_ApplyImageSpacePostPass_int, g_BSGraphics_ApplyImageSpacePostPass_int_2, 0, 0);  // the size of the screen
    copy->DispatchCopySubRegion();
}

struct CullingContext {  // src: GUESS (medium) (the names of its members)
    NiRefObject* accumulator;
    NiRefObject* unk08;
    NiRefObject* camera;
    char unk18[0x28];
    NiRefObject* scene;
    char unk48[8];
    int unk50;
    char unk54[0x14];

    __forceinline CullingContext() { BSCullingProcess_CullingContext_ctor(this); }
    __forceinline ~CullingContext() {
        if (scene) refs::Release(scene);
        if (camera) refs::Release(camera);
        if (unk08) refs::Release(unk08);
        if (accumulator) refs::Release(accumulator);
    }
};
static_assert(sizeof(CullingContext) == 0x68, "retail size (14152b6d0)");

__forceinline void DrawSecondScene(NiCamera* camera) {
    CullingContext context;
    refs::Assign<NiRefObject>(context.accumulator, (NiRefObject*)g_pBSShaderAccumulator_6);
    refs::Assign<NiRefObject>(context.camera, camera);
    context.unk50 = 1;
    refs::Assign<NiRefObject>(context.scene, ((const SecondScene*)g_ScreenSplatter_Init_pScreenSplatter)->scene);
    BSCullingProcess_Process_2b740(&context, nullptr, nullptr);
    BSGraphics_Renderer_SubmitAccumulator(camera, g_pBSShaderAccumulator_6, 0);
}

__forceinline bool HasGrown(float now, float before) { return (now - before) / before > 0.01f; }

// Notes in DAT_143698f14 whether the camera has moved or turned since the last frame. Only a growing coordinate counts, as in retail.
__forceinline void NoticeCameraMove(const NiCamera* camera) {
    float* const lastDirection = &g_Main_RenderWorld_float[0];
    float* const lastPlace = &g_Main_RenderWorld_float[4];
    if (!camera) {
        lastDirection[0] = g_Explosion_TestExplosionUnderWater_float;
        lastDirection[1] = g_Explosion_TestExplosionUnderWater_float_2;
        lastDirection[2] = g_Explosion_TestExplosionUnderWater_float_3;
        g_Main_RenderWorld_flag_4 = false;
        return;
    }
    const clib::NiPoint3 place = camera->world.translate;
    const float(&turn)[3][3] = camera->world.rotate.entry;
    const float x = turn[0][0], y = turn[1][0], z = turn[2][0];
    g_Main_RenderWorld_flag_4 = HasGrown(place.x, lastPlace[0]) || HasGrown(place.y, lastPlace[1]) || HasGrown(place.z, lastPlace[2]) || HasGrown(x, lastDirection[0]) || HasGrown(y, lastDirection[1]) || HasGrown(z, lastDirection[2]);
    lastPlace[0] = place.x;
    lastPlace[1] = place.y;
    lastPlace[2] = place.z;
    lastDirection[0] = x;
    lastDirection[1] = y;
    lastDirection[2] = z;
}

}  // namespace render_world

extern "C" void sub_141539f10(unsigned char isFirstPersonDrawn /* src: GUESS (low) */) {
    using namespace render_world;
    BSShaderAccumulator* const accumulator = g_pBSShaderAccumulator_3;
    BSSceneGraph* const& sceneGraph = g_pSceneGraph_2;
    Sun* const& sun = g_pSun;
    unsigned int& nodeFlags = g_pBSFadeNode_2->flags;  // a node that is not drawn with the world
    g_UI_RenderMenus_6ac80_int = 7;
    g_pNiCamera_4 = sceneGraph->camera;
    if (sun) Sun_UpdateOcclusionQueries((char*)sun);

    const bool wasHidden = nodeFlags & kHidden;
    nodeFlags |= kHidden;
    accumulator->worldGeometry = true;
    const unsigned int oldTag = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x41;
    renderstate::SetDepthMode(renderstate::kDepthTest);
    BSGraphics_Renderer_StartAccumulating((long long)sceneGraph->camera, accumulator, (unsigned int)isFirstPersonDrawn << 4 | 0x41);
    LeaveGeometryTargets();

    ImageSpaceManager* const& imageSpace = ImageSpaceManager_pInstance;
    g_Main_RenderWorld_flag_2 = false;
    imageSpace->BSImagespaceShaderISSAOBlurH->RenderSSAO(kMain, 1);
    CopyFrame(imageSpace);
    g_Main_RenderWorld_flag_2 = true;
    g_Main_RenderWorld_flag_3 = ((const EffectFlags*)imageSpace->BSImagespaceShaderReflectionsRayTracing)->unk10;
    imageSpace->BSImagespaceShaderISSAOBlurH->RenderSSAO(kFrameCopy, 1);

    BSGraphics_Renderer_FinishAccumulatingPostResolveDepth((char*)sceneGraph->camera, (char*)accumulator, (char*)(uintptr_t)(0x40 + (g_ToggleAlphaEffectJittering_Execute_flag != 0)));
    sub_14150c780(g_pMainShadowSceneNode, *g_pBSCullingProcess);
    core1_tlsAllocTag = oldTag;
    accumulator->worldGeometry = false;
    NiBackToFrontAccumulator_ClearItemsList((NiBackToFrontAccumulator*)accumulator);
    accumulator->RenderFirstPersonView_End(false);

    NiCamera* const secondCamera = ((const SecondScene*)g_ScreenSplatter_Init_pScreenSplatter)->camera;
    BSBloodSplatterShader_ComputeScreenSpaceLightLoc(sceneGraph->camera);
    DrawSecondScene(secondCamera);

    if (g_Main_RenderWorld_flag) NoticeCameraMove(sceneGraph->camera);
    if (sun) sun->CalculateSunGlare(1, accumulator, sceneGraph->camera);
    g_Main_flag_2 = 0;
    g_Main_flag_3 = 0;
    if (wasHidden)
        nodeFlags |= kHidden;
    else
        nodeFlags &= ~kHidden;
    core1_tlsAllocTag = oldTag;
}
