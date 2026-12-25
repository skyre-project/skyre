// name: BSGraphics::Renderer::SubmitAccumulator  // src: COMMONLIB (CommonLibSSE-po3)
// sub_141515230: conditional init-and-dispatch on camera (flag 0x400), then vtable tail-call at +0x158.
#include "types/NiCamera.h"
#include "types/BSShaderAccumulator.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct BSGraphics__State;
struct NiCamera;
extern "C" void BSGraphics_State_SetCameraData(BSGraphics__State* tbl, NiCamera* a, unsigned int flags);  // 14101c660
extern "C" float BSGraphics_Renderer_UpdateViewPort(void* obj, int z0, unsigned int z1, char b);  // 141009960
extern "C" void BSShaderAccumulator_SetCurrentAccumulator(void* a);  // 1414ecba0
extern "C" char DAT_1433363a0[];
extern "C" char DAT_143331f40[];
extern "C" long long DAT_1433d3d28;
extern "C" long long sub_141515230(NiCamera* camera /* src: GUESS (medium) */, BSShaderAccumulator* accumulator /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (high) */) {
    if (camera) {
        BSGraphics_State_SetCameraData((BSGraphics__State*)g_BSGraphics_ShadowSampleSet, camera, flags);
        // flag 0x400: request the viewport update before accumulating
        if ((flags & 0x400) != 0)
            BSGraphics_Renderer_UpdateViewPort(BSGraphics_gRenderer, 0, 0, true);
        g_pNiCamera = (long long)camera;
        BSShaderAccumulator_SetCurrentAccumulator(accumulator);
        accumulator->StartAccumulating(camera);
        accumulator->FinishAccumulatingPreResolveDepth(flags);
    }
    return ((long long (*)(void*, unsigned int))(*(BSShaderAccumulator_vtbl**)(accumulator))->FinishAccumulatingPostResolveDepth)(accumulator, flags);
}
