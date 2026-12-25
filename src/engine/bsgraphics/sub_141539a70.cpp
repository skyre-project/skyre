// name: BSGraphics::State::UpdateCameraData  // src: GUESS (confidence: medium) (wraps SetCameraData with fade-value setup, stores camera state to a global, and cleans up)
// sub_141539a70: conditional UI/state update using global object at 0x1434362e8 (+0x128), then calls and store to DAT_1433d3d28.
#include "types/NiCamera.h"
#include "types/BSSceneGraph.h"
#include "global_names.h"  // global names
struct BSGraphics__State;
struct NiCamera;
extern "C" BSSceneGraph* DAT_1434362e8;  // class: BSSceneGraph (te: heap scan)
extern "C" unsigned char DAT_1420d6811;
extern "C" int DAT_143436300;
extern "C" unsigned char DAT_143436311;
extern "C" char DAT_143331f40[];
extern "C" char DAT_1433363a0[];
extern "C" void* DAT_1433d3d28;

extern "C" float BSGraphics_Renderer_RestorePreviousClearColor(void* target /* src: GUESS (low) */);  // 14100a460
extern "C" void BSGraphics_Renderer_SetClearColor(void* target /* src: GUESS (low) */, float x /* src: GUESS (low) */, float y /* src: GUESS (low) */, float z /* src: GUESS (low) */, float w /* src: GUESS (low) */);  // 14100a3f0
extern "C" void BSGraphics_State_SetCameraData(BSGraphics__State* target /* src: GUESS (low) */, NiCamera* cameraData /* src: GUESS (low) */, unsigned int mode /* src: GUESS (low) */);  // 14101c660
extern "C" void sub_141539b10();

extern "C" void sub_141539a70(unsigned char updateMode /* src: GUESS (low) */) {
    NiCamera* cameraState = (NiCamera*)(*(char**)&g_pSceneGraph_2->camera);  // src: GUESS (medium) (loaded from global +0x128)
    if (g_BSGraphics_State_UpdateCameraData_flag || g_ShadowSceneNode_UpdateShadowLights_int > 0) {
        float fadeValue;  // src: GUESS (low) (0.0 or 1.0 chosen by a flag)
        if (g_BSShaderManager_RenderShadowAndFirstPersonPass_flag)
            fadeValue = 0.0f;
        else
            fadeValue = 1.0f;
        BSGraphics_Renderer_SetClearColor(BSGraphics_gRenderer, fadeValue, 0.0f, 0.0f, 0.0f);
        BSGraphics_State_SetCameraData((BSGraphics__State*)g_BSGraphics_ShadowSampleSet, cameraState, updateMode);  // BSGraphics::State::SetCameraData (known name)
        g_pNiCamera = cameraState;
        if (g_BSGraphics_State_UpdateCameraData_flag)
            sub_141539b10();  // BSShaderAccumulator::ProcessPassList (known name)
        BSGraphics_Renderer_RestorePreviousClearColor(BSGraphics_gRenderer);
    }
}
