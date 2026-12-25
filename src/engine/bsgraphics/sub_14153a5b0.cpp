// name: BSGraphics::ProcessStartupFrame  // src: GUESS (confidence: low) (conditional teardown/init calls, then a 20-tick counter latching two ready flags)
// Releases what the image-space effects shared while a frame was drawn. After the first 20 frames it sets two flags for good.
#include "global_names.h"  // global names
extern "C" void* DAT_1434362f8;
extern "C" void* DAT_143436250;
extern "C" bool DAT_1433d3d30;  // the HDR effect holds a shared texture
extern "C" bool DAT_1420d663c;  // set after the first frames
extern "C" bool DAT_1420d663d;  // set together with it
extern "C" int DAT_1433d3c84;  // frames so far

extern "C" void Sun_StopSunOcclusion(void* object);  // 14041ca40
extern "C" void sub_141521150(void* object);
extern "C" void ImageSpaceEffectHDR_ClearAdaptedLight();  // 14153d830: ImageSpaceEffectHDR::ReleaseSharedHandle
extern "C" void BSBatchRenderer_EndPass(int mode);  // 1415608d0: BSImagespaceShader::ReleaseGlobalResources

extern "C" void sub_14153a5b0() {
    constexpr int kFirstFrames = 20;
    if (g_pSun)
        Sun_StopSunOcclusion(g_pSun);
    sub_141521150(g_pBSShaderAccumulator_6);
    if (g_BSGraphics_CacheDeviceCapability_flag)
        ImageSpaceEffectHDR_ClearAdaptedLight();
    BSBatchRenderer_EndPass(0);
    if (BSFadeNode_bFadeEnabled)
        return;
    if (++BSFadeNode_iFadeEnableCounter > kFirstFrames) {
        BSFadeNode_bFadeEnabled = true;
        BSFadeNode_bDrawFadingEnabled = true;
        BSFadeNode_iFadeEnableCounter = 0;
    }
}
