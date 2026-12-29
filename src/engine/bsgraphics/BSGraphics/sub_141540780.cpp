// name: BSImagespaceShader::DispatchVerticalGridCompute  // src: GUESS (confidence: medium) (the vertical twin of 141540540: groups along the macro GRIDSIZE_Y)
// Reconstructed sub_141540780: parses GRIDSIZE_Y via vtable+0x68, lays out a grid in flt_143331F40, and emits vtable+0x60 segments.
#include "types/Struct_141540300.h"
#include "skd_ints.h"
#include "types/BSImagespaceShader.h"
#include "global_names.h"  // global names
struct BSGraphics__State;
extern "C" __declspec(dllimport) int atoi(const char*);
extern "C" int crt_strcmp(const char* a, const char* b);  // 1415a990c
extern "C" long long sub_1415409a0(void* unused, int boundsIndex, int recordIndex, char scaled);
extern "C" void BSGraphics_Renderer_SetCSTextureRenderTarget(void* p, unsigned int a, int b);  // 14100f7e0
extern "C" int GetDepthStencilTarget_MAIN();  // 141015790
extern "C" void BSGraphics_UpdateCachedShaderConstant(void* p, unsigned int a, int b);  // 14100f8b0
extern "C" void BSGraphics_Renderer_SetCSTextureMode(void* p, unsigned int a, int b, int c);  // 14100f850
extern "C" void BSGraphics_Renderer_SetCSUnorderedAccessTarget(void* p, unsigned int a, int b);  // 14100f930
extern "C" void BSGraphics_State_SetShaderResourceSlot(BSGraphics__State* p, unsigned int a, void* b);  // 14100f720
extern "C" char DAT_141b38e98[];
extern "C" char DAT_143331f40[];
extern "C" char DAT_143335600[];
extern "C" int DAT_1433364c8;
extern "C" float DAT_1433364b4;
extern "C" float DAT_1433364b8;

extern "C" char sub_141540780(Struct_141540300* ctx /* src: GUESS (low) */, int gridIndex /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, BSImagespaceShader* self /* src: GUESS (high) */, int unusedArg /* src: GUESS (low) */, unsigned char scaleFlag /* src: GUESS (low) */) {
    char* macros[40];  // src: GUESS (medium)  GetShaderMacros output
    s64 index64 = gridIndex;  // src: GUESS (medium)
    self->GetShaderMacros(macros);
    if (crt_strcmp(macros[0], str_GRIDSIZEY))
        return 0;
    unsigned int gridSizeY = atoi(macros[1]);  // src: GUESS (high) GRIDSIZE_Y
    sub_1415409a0(ctx, index64, flags, scaleFlag);
    BSGraphics_Renderer_SetCSTextureRenderTarget(BSGraphics_gRenderer, 0, index64);
    int sizeParam = GetDepthStencilTarget_MAIN();  // src: GUESS (low)
    BSGraphics_UpdateCachedShaderConstant(BSGraphics_gRenderer, 1, sizeParam);
    BSGraphics_Renderer_SetCSTextureMode(BSGraphics_gRenderer, 0, 0, 0);
    BSGraphics_Renderer_SetCSTextureMode(BSGraphics_gRenderer, 1, 0, 0);
    BSGraphics_Renderer_SetCSUnorderedAccessTarget(BSGraphics_gRenderer, 0, flags);
    float scaleX /* src: GUESS (medium) */, scaleY /* src: GUESS (medium) */;
    if (!scaleFlag || g_DynamicResolution_Execute_int)
        scaleX = 1.0f;
    else
        scaleX = g_DynamicResolution_Execute_float;
    if (!scaleFlag || g_DynamicResolution_Execute_int)
        scaleY = 1.0f;
    else
        scaleY = g_DynamicResolution_Execute_float_2;
    const int* gridTable = (const int*)BSGraphics_gRenderTargetManager;  // src: GUESS (medium)
    float scaledX /* src: GUESS (medium) */ = (float)(unsigned int)gridTable[7 * index64] * scaleX;
    float ceilX /* src: GUESS (medium) */ = (float)(int)scaledX;
    if ((float)(ceilX - scaledX) < 0.0f)
        ceilX = ceilX + 1.0f;
    unsigned int groupCountX /* src: GUESS (medium) */ = ceilX;
    float scaledY /* src: GUESS (medium) */ = (float)(unsigned int)gridTable[7 * index64 + 1] * scaleY;
    float ceilY /* src: GUESS (medium) */ = (float)(int)scaledY;
    if ((float)(ceilY - scaledY) < 0.0f)
        ceilY = ceilY + 1.0f;
    self->DispatchComputeShader(groupCountX, (unsigned)(gridSizeY + (int)(long long)ceilY - 1) / gridSizeY, 1);
    BSGraphics_State_SetShaderResourceSlot((BSGraphics__State*)BSGraphics_gRenderer, 0, 0);
    BSGraphics_State_SetShaderResourceSlot((BSGraphics__State*)BSGraphics_gRenderer, 1u, 0);
    BSGraphics_Renderer_SetCSUnorderedAccessTarget(BSGraphics_gRenderer, 0, 0xFFFFFFFFu);
    return 1;
}
