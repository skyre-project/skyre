// name: BSShaderRenderTargets_AccumulateSunShadow_141538860  // src: GUESS (confidence: low) (the first steps of sub_141537fd0 alone: gives the sun's shadow light the first shadow map and mask and culls what it sees)
// Starts a frame's shadow maps with the sun: resets the counters, points the light's cameras at the view, reserves its
// shadow map and mask, and culls the casters. Without shadows it only gives the sun's shadow maps back.
#include "types/BSCullingProcess.h"
#include "types/BSPortalGraph.h"
#include "types/BSPortalGraphEntry.h"
#include "types/BSSceneGraph.h"
#include "types/BSShadowDirectionalLight.h"
#include "types/NiCamera.h"
#include "types/ShadowSceneNode.h"
#include "global_names.h"  // global names
struct NiCamera;
struct ShadowSceneNode;

namespace {
struct ShadowMapCounters {
    unsigned shadowMapsUsed;            // 0
    unsigned masksUsed;                 // 4
};
}

extern "C" ShadowSceneNode* DAT_1420d68b0;  // the world's
extern "C" BSSceneGraph* DAT_1434362e8;  // the world's
extern "C" BSCullingProcess** DAT_1434362a0;  // an object that starts with a pointer to the culling process
extern "C" bool DAT_1420d6810;  // the two switches of focus shadows
extern "C" int DAT_1433d3e90;
extern "C" bool DAT_143436311;  // no shadows
extern "C" bool DAT_143436312;  // the sun has focus shadows in this frame
extern "C" ShadowMapCounters DAT_143436304;
extern "C" unsigned DAT_14343630c;  // the shadow maps in use, one bit each
extern "C" char DAT_143436270[];

extern "C" void BSShadowLight_UpdateShadowMapCameras(void* self, NiCamera* camera);  // 14155ca00: BSShadowLight::UpdateShadowMapCameras
extern "C" void ShadowSceneNode_SetShadowAccumFlag(ShadowSceneNode* self, void* light, unsigned int first, unsigned int count);  // 14150fe80: SetShadowLightSlotRange

extern "C" void sub_141538860() {
    ShadowSceneNode* scene = g_pMainShadowSceneNode;
    NiCamera* camera = g_pSceneGraph_2->camera;
    g_ShadowSceneNode_UpdateShadowCullingJobs_data = {};
    g_ShadowSceneNode_UpdateShadowCullingJobs_int_2 = 0;
    scene->InvalidateShadowAccumFlags();

    bool hasFocusShadows = g_Main_DrawWorld_Init_flag && g_ProcessPendingHandleQueue_BSTArrayBase != 0;
    g_ShadowSceneNode_UpdateShadowCullingJobs_flag = false;
    BSShadowDirectionalLight* sun = g_pMainShadowSceneNode->sunShadowDirLight;
    if (g_BSShaderManager_RenderShadowAndFirstPersonPass_flag) {
        if (sun)
            sun->ReturnShadowmaps();
        return;
    }

    sun->hasFocusShadows = hasFocusShadows;
    sun->UpdateCamera(camera);
    if (hasFocusShadows) {
        BSShadowLight_UpdateShadowMapCameras(sun, camera);
        g_ShadowSceneNode_UpdateShadowCullingJobs_flag = true;
    }
    ShadowSceneNode_SetShadowAccumFlag(scene, sun, g_ShadowSceneNode_UpdateShadowCullingJobs_data.shadowMapsUsed, sun->shadowMapCount);
    sun->maskIndex = g_ShadowSceneNode_UpdateShadowCullingJobs_data.masksUsed++;
    g_ShadowSceneNode_UpdateShadowCullingJobs_int_2 |= 1u << g_ShadowSceneNode_UpdateShadowCullingJobs_data.shadowMapsUsed;
    sun->UpdateFullFrustumCulling((char**)g_BSCullingProcess_GatherRenderableRoots_BSTArrayHeapAllocator, &(*g_pBSCullingProcess)->portalGraphEntry->portalGraph->alwaysRenderChildren);
}
