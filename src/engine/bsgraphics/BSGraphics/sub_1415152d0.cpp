// name: BSGraphics::Renderer::StartAccumulating  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1415152d0: null-guarded register/dispatch helper; bit 0x400 of a3 triggers extra init; tail-returns vfunc+0x150 result.
#include "types/NiCamera.h"
#include "types/BSShaderAccumulator.h"
#include "global_names.h"  // global names
struct BSGraphics__State;
struct NiCamera;
extern "C" void BSGraphics_State_SetCameraData(BSGraphics__State* p, NiCamera* a, unsigned int b);  // 14101c660
extern "C" float BSGraphics_Renderer_UpdateViewPort(void* p, int a, unsigned int b, char c);  // 141009960
extern "C" void BSShaderAccumulator_SetCurrentAccumulator(void* a);  // 1414ecba0
extern "C" char DAT_1433363a0[];
extern "C" char DAT_143331f40[];
extern "C" NiCamera* DAT_1433d3d28;

extern "C" long long sub_1415152d0(NiCamera* camera /* src: GUESS (medium) */, BSShaderAccumulator* accumulator /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    if (!camera)
        return 0;
    BSGraphics_State_SetCameraData((BSGraphics__State*)g_BSGraphics_ShadowSampleSet, camera, flags);
    // 0x400: extra viewport init
    if ((flags & 0x400) != 0)
        BSGraphics_Renderer_UpdateViewPort(BSGraphics_gRenderer, 0, 0, true);
    g_pNiCamera = camera;
    BSShaderAccumulator_SetCurrentAccumulator(accumulator);
    accumulator->StartAccumulating(camera);
    return ((long long (*)(void*, unsigned))(*(BSShaderAccumulator_vtbl**)(accumulator))->FinishAccumulatingPreResolveDepth)(accumulator, flags);
}
