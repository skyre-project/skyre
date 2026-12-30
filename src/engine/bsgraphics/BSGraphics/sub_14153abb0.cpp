// name: BSGraphics::State::ResetState  // src: GUESS (confidence: low) (resets camera data and render target slot 0, then tail-calls a follow-up init routine)
// sub_14153abb0: init two globals via sub_14101c660 / sub_1410155b0, then tail-call sub_141520cb0(DAT_143436250).
#include <windows.h>
#include "global_names.h"  // global names
struct BSGraphics__State;
struct BSShaderAccumulator;
struct NiCamera;

namespace {
// Struct_14153abb0_DAT_1431a5000: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14153abb0_DAT_1431a5000 {
    unsigned char _pad_0[0x10];
    void* camera;  // 10  src: GUESS (low) (field of ScreenSplatter)
};
static_assert(sizeof(Struct_14153abb0_DAT_1431a5000) == 0x18, "Struct_14153abb0_DAT_1431a5000 layout");
}

extern "C" char DAT_1433363a0[];
extern "C" char DAT_143335600[];
extern "C" char* DAT_1431a5000;
extern "C" long long DAT_143436250;

extern "C" void BSGraphics_State_SetCameraData(BSGraphics__State* obj, NiCamera* val, unsigned int zero);  // 14101c660
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned int slot, int v, int mode, char flush);  // 1410155b0
extern "C" long long BSShaderAccumulator_ResetAccumulator(BSShaderAccumulator* v);  // 141520cb0

extern "C" long long sub_14153abb0() {
    // sub_14101c660 = BSGraphics::State::SetCameraData
    BSGraphics_State_SetCameraData((BSGraphics__State*)g_BSGraphics_ShadowSampleSet, (NiCamera*)((Struct_14153abb0_DAT_1431a5000*)g_ScreenSplatter_Init_pScreenSplatter)->camera, 0);
    // sub_1410155b0 = BSGraphics::Renderer::SetRenderTarget
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, 0, 3, 0);
    return BSShaderAccumulator_ResetAccumulator((BSShaderAccumulator*)g_pBSShaderAccumulator_6);
}
