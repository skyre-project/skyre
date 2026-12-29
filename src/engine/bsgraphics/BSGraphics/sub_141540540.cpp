// name: BSGraphics::DispatchHorizontalGridCompute  // src: GUESS (confidence: medium) (reads GRIDSIZE_X, splits only the width into groups; callers pass the HCS blur shaders, GRIDSIZE_Y twin follows)
// Parses GRIDSIZE_X from a config source, sets up grid state and dispatches the grid-cell virtual call.
#include "types/Struct_141540300.h"
#include "types/BSImagespaceShader.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct BSGraphics__State;

extern "C" char DAT_143331f40[];
extern "C" int DAT_143335600[];
extern "C" int DAT_1433364c8;
extern "C" float DAT_1433364b4;
extern "C" float DAT_1433364b8;
extern "C" float DAT_141b5be28;

extern "C" long long sub_1415409a0(void* ctx /* src: GUESS (low) */, int cellIndex /* src: GUESS (low) */, int groupId /* src: GUESS (low) */, char useAltScale /* src: GUESS (low) */);
extern "C" void BSGraphics_Renderer_SetCSTextureRenderTarget(void* self, unsigned int a, int b);  // 14100f7e0
extern "C" void BSGraphics_UpdateCachedShaderConstant(void* self, unsigned int a, int b);  // 14100f8b0
extern "C" void BSGraphics_Renderer_SetCSTextureMode(void* self, unsigned int a, int b, int c);  // 14100f850
extern "C" void BSGraphics_Renderer_SetCSUnorderedAccessTarget(void* self, unsigned int a, int b);  // 14100f930
extern "C" void BSGraphics_State_SetShaderResourceSlot(BSGraphics__State* self, unsigned int a, void* b);  // 14100f720
extern "C" void BSGraphics_Renderer_ApplyState(void* self, char flag);  // 14100a050
extern "C" unsigned int BSGraphics_State_FlushDeferredState(char flag);  // 141010de0
extern "C" int GetDepthStencilTarget_MAIN();  // 141015790
extern "C" int crt_strcmp(const char* lhs /* src: GUESS (low) */, const char* rhs /* src: GUESS (low) */);  // 1415a990c
extern "C" __declspec(dllimport) int atoi(const char*);

extern "C" char sub_141540540(Struct_141540300* ctx /* src: GUESS (low) */, int cellIndex /* src: GUESS (medium) */, unsigned int groupId /* src: GUESS (medium) */, BSImagespaceShader* shader /* src: GUESS (medium) */, char keepState /* src: GUESS (low) */, unsigned char useAltScale /* src: GUESS (medium) */) {
    int gridIndex = cellIndex;  // src: GUESS (medium)
    unsigned int gridSizeX;  // src: GUESS (medium)
    char* macros[40];  // src: GUESS (medium)
    shader->GetShaderMacros(macros);
    if (crt_strcmp(macros[0], "GRIDSIZE_X"))
        return 0;
    gridSizeX = atoi(macros[1]);
    sub_1415409a0(ctx, gridIndex, groupId, useAltScale);
    BSGraphics_Renderer_SetCSTextureRenderTarget(BSGraphics_gRenderer, 0, gridIndex);
    int cellCount = GetDepthStencilTarget_MAIN();  // src: GUESS (low)
    BSGraphics_UpdateCachedShaderConstant(BSGraphics_gRenderer, 1, cellCount);
    BSGraphics_Renderer_SetCSTextureMode(BSGraphics_gRenderer, 0, 0, 0);
    BSGraphics_Renderer_SetCSTextureMode(BSGraphics_gRenderer, 1, 0, 0);
    BSGraphics_Renderer_SetCSUnorderedAccessTarget(BSGraphics_gRenderer, 0, groupId);
    float scaleX;  // src: GUESS (medium)
    float scaleY;  // src: GUESS (medium)
    if (!useAltScale || g_DynamicResolution_Execute_int)
        scaleX = kFloat_1_copy10;
    else
        scaleX = g_DynamicResolution_Execute_float;  // src: GUESS (low)
    if (!useAltScale || g_DynamicResolution_Execute_int)
        scaleY = kFloat_1_copy10;
    else
        scaleY = g_DynamicResolution_Execute_float_2;  // src: GUESS (low)
    float scaledX = (float)(unsigned int)BSGraphics_gRenderTargetManager[7 * gridIndex] * scaleX;  // src: GUESS (medium)
    float flooredX = (float)(int)scaledX;  // src: GUESS (medium)
    if (flooredX - scaledX < 0.0f) flooredX = flooredX + kFloat_1_copy10;
    int groupCountX = (int)(long long)flooredX;  // src: GUESS (medium)
    float scaledY = (float)(unsigned int)BSGraphics_gRenderTargetManager[7 * gridIndex + 1] * scaleY;  // src: GUESS (medium)
    float flooredY = (float)(int)scaledY;  // src: GUESS (medium)
    if (flooredY - scaledY < 0.0f) flooredY = flooredY + kFloat_1_copy10;
    ((void (*)(void*, unsigned int, long long, int))(*(const BSImagespaceShader_vtbl**)(shader))->DispatchComputeShader)(
        shader, ((unsigned int)groupCountX + gridSizeX - 1) / gridSizeX, flooredY, 1);
    BSGraphics_State_SetShaderResourceSlot((BSGraphics__State*)BSGraphics_gRenderer, 0, 0);
    BSGraphics_State_SetShaderResourceSlot((BSGraphics__State*)BSGraphics_gRenderer, 1, 0);
    BSGraphics_Renderer_SetCSUnorderedAccessTarget(BSGraphics_gRenderer, 0, -1);
    if (!keepState)
        BSGraphics_Renderer_ApplyState(BSGraphics_gRenderer, 0);
    BSGraphics_State_FlushDeferredState(1);
    return 1;
}
