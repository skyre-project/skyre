// name: TESImagespaceManager::UpsampleDynamicResolution  // src: COMMUNITY (CrashLogger; the code agrees: upsamples with dynamic resolution scale using ISUpsampleDynamicResolution shader)
// sub_141546520: scale-record setup; early-out returns a2, else updates cached state and returns a3.
#include "types/BSImagespaceShader.h"
#include "global_names.h"  // global names
struct BSImagespaceShader;

namespace {
// Struct_141546520_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141546520_rec {
    int width;                          // 00  src: GUESS (low)
    int height;                          // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_141546520_rec) == 0x8, "Struct_141546520_rec layout");
}
extern "C" void sub_14158c920(BSImagespaceShader* a, void* b);
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned int slot, int v, int mode, char flush);  // 1410155b0
extern "C" float BSGraphics_Renderer_UpdateViewPort(void* a, int b, unsigned int c, char d);  // 141009960
extern "C" long long BSImagespaceShader_Render_65090(void* self, void* a2);  // 141565090

extern "C" int DAT_1433364c8;
extern "C" float DAT_1433364b4;
extern "C" float DAT_1433364b8;
extern "C" float DAT_141b5be28;
extern "C" char DAT_143335600[];
extern "C" char DAT_143331f40[];
extern "C" unsigned int DAT_1420cfc04;
extern "C" unsigned int DAT_1420cfc08;
extern "C" long long DAT_1420cfd40;
extern "C" int DAT_1420cfcfc;

extern "C" int sub_141546520(BSImagespaceShader** ctx /* src: GUESS (low) */, int retOnSkip /* src: GUESS (medium) */, unsigned viewportIndex /* src: GUESS (low) */, char flushFlag /* src: GUESS (low) */) {  // src: GUESS (confidence: low) (read off the code: ctx -> BSImagespaceShader**)
    float oneF = kFloat_1_copy10;  // src: GUESS (medium) unity comparison value
    float scaleX = g_DynamicResolution_Execute_float;  // src: GUESS (medium) cached scale X
    float scaleY = g_DynamicResolution_Execute_float_2;  // src: GUESS (medium) cached scale Y
    // Skip when the global flag is set or the scale is identity.
    if (g_DynamicResolution_Execute_int || (scaleX == oneF && scaleY == oneF))
        return retOnSkip;  // src: GUESS (low)
    long long recIndex = retOnSkip;  // src: GUESS (medium) record index
    Struct_141546520_rec* rec = (Struct_141546520_rec*)(BSGraphics_gRenderTargetManager + recIndex * 28);  // src: GUESS (medium) scale record
    int width = rec->width;  // src: GUESS (low) record width
    int height = rec->height;  // src: GUESS (low) record height
    float rtParams[4];  // src: GUESS (medium) render target parameters
    rtParams[0] = scaleX;
    rtParams[1] = scaleY;
    rtParams[2] = (float)((unsigned int)((float)(unsigned int)width * scaleX) - 1) / (float)(unsigned int)width;
    rtParams[3] = (float)((unsigned int)((float)(unsigned int)height * scaleY) - 1) / (float)(unsigned int)height;
    sub_14158c920(*ctx, rtParams);
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, viewportIndex, 3, 0);
    long long cachedState = *(long long*)(BSGraphics_gRenderer + recIndex * 48 + 0xa70);  // src: GUESS (low) cached state value
    // Mark dirty bits only when the cached value actually changes.
    if (g_BSGraphics_Renderer_Init_07b70_ptr != cachedState) {
        g_BSGraphics_Renderer_Init_07b70_index |= 1u;
        g_BSGraphics_Renderer_Init_07b70_ptr = cachedState;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_20 != 1) {
        g_BSGraphics_Renderer_Init_07b70_int |= 1u;
        g_BSGraphics_Renderer_Init_07b70_int_20 = 1;
    }
    BSGraphics_Renderer_UpdateViewPort(BSGraphics_gRenderer, 0, 0, flushFlag);
    BSImagespaceShader_Render_65090(*ctx, 0);
    // Reset the cached state after the shader pass.
    if (g_BSGraphics_Renderer_Init_07b70_ptr) {
        g_BSGraphics_Renderer_Init_07b70_index |= 1u;
        g_BSGraphics_Renderer_Init_07b70_ptr = 0;
    }
    return viewportIndex;
}
