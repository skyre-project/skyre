// name: ShadowSceneNode::UpdateShadowCameraState  // src: GUESS (confidence: low) (copies scene camera position into ShadowSceneNode, sets lighting offset, negated direction vectors, )
// sub_1415376b0: builds two negated float vectors, calls sub_14153ae40, copies config fields, tail-calls sub_1414ec290(0).
#include "types/NiCamera.h"
#include "types/NiAVObject.h"
#include "types/ShadowSceneNode.h"
#include "types/BSSceneGraph.h"
#include <windows.h>
#include "global_names.h"  // global names
struct NiAVObject;
struct BSFadeNode;
extern "C" float DAT_143436328;
extern "C" float DAT_14343632c;
extern "C" float DAT_143436330;
extern "C" float DAT_143436318;
extern "C" float DAT_14343631c;
extern "C" float DAT_143436320;
extern "C" BSFadeNode* DAT_1434362d8;
extern "C" char* DAT_143436220;
extern "C" float DAT_1434362c0;
extern "C" float DAT_1434362c4;
extern "C" float DAT_1434362c8;
extern "C" BSSceneGraph* DAT_1434362e8;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void NiAVObject_AccumulateOffsetScale(NiAVObject* self, void* offset, void* scale);  // 14153ae40: NiAVObject::AccumulateOffsetScale
extern "C" long long BSShaderManager_SetRenderMode(void* p);  // 1414ec290: BSShaderManager::SetRenderMode

namespace {
struct Vecs {
    float vecB[3];  // src: GUESS (low)  (was v5)
    float vecA[3];  // src: GUESS (low)  (was v6)
};
}

extern "C" long long sub_1415376b0() {
    Vecs negVecs;  // src: GUESS (medium)
    // direction vectors are stored negated
    negVecs.vecB[0] = -g_BSGraphics_UpdateCameraState_float_8;
    negVecs.vecB[2] = -g_BSGraphics_UpdateCameraState_float_10;
    negVecs.vecB[1] = -g_BSGraphics_UpdateCameraState_float_9;
    negVecs.vecA[1] = -g_BSGraphics_UpdateCameraState_float_6;
    negVecs.vecA[0] = -g_BSGraphics_UpdateCameraState_float_5;
    negVecs.vecA[2] = -g_BSGraphics_UpdateCameraState_float_7;
    NiAVObject_AccumulateOffsetScale((NiAVObject*)g_pBSFadeNode_2, negVecs.vecA, negVecs.vecB);
    NiAVObject* renderCfg = (NiAVObject*)g_pNiCamera_2;  // src: GUESS (low)
    renderCfg->world.translate.x = g_BSShaderManager_RenderShadowAndFirstPersonPass_float;
    renderCfg->world.translate.y = g_BSShaderManager_RenderShadowAndFirstPersonPass_float_2;
    renderCfg->world.translate.z = g_BSShaderManager_RenderShadowAndFirstPersonPass_float_3;
    BSSceneGraph* sceneGraph = g_pSceneGraph_2;  // src: GUESS (medium)  retail: *(DAT + 0x128) -- one dereference
    NiCamera* camera = sceneGraph->camera;  // src: GUESS (medium)
    unsigned* camData = (unsigned int*)camera->parent;  // src: GUESS (low)
    ShadowSceneNode* g = g_pMainShadowSceneNode;  // src: GUESS (medium)
    *(unsigned*)&g->cameraPos.x = camData[0x1b];
    *(unsigned*)&g->cameraPos.y = camData[0x1c];
    *(unsigned*)&g->cameraPos.z = camData[0x1d];
    ShadowSceneNode* h = g_pMainShadowSceneNode;
    h->lightingOffset.x = NiPoint3_ZERO;
    h->lightingOffset.y = g_HighProcessData_ctor_float;
    h->lightingOffset.z = g_HighProcessData_ctor_float_2;
    return BSShaderManager_SetRenderMode(0);
}
