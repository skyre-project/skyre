// name: ReloadProjectedUVTextures_Execute  // src: EXE (script command table entry 1420935d0 "ReloadProjectedUVTextures": its execute function)
// sub_14037beb0: reloads projected uv textures (5 dds loads between renderer lock/unlock), logs, returns true.
#include "global_names.h"  // global names
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void BSGraphics_Renderer_Lock(char* a);  // 141009cf0
extern "C" void BSGraphics_Renderer_Unlock(char* a);  // 141009d10
extern "C" void sub_1414eb370(const char* path, void* out);
extern "C" char DAT_143331f40[];
extern "C" char DAT_1433363a0[];
extern "C" char DAT_1433363a8[];
struct NiSourceTexture;
extern "C" NiSourceTexture* DAT_1433363b0;
extern "C" char DAT_1433363b8[];
extern "C" void* DAT_1431dfb70;

extern "C" char sub_14037beb0() {
    // Renderer lock brackets the texture loads so they run as one batch.
    BSGraphics_Renderer_Lock(BSGraphics_gRenderer);
    sub_1414eb370("Data\\Textures\\Effects\\ProjectedNoise.dds", g_BSGraphics_ShadowSampleSet);
    sub_1414eb370("Data\\Textures\\Effects\\ProjectedDiffuse.dds", g_pNiSourceTexture_2);
    sub_1414eb370("Data\\Textures\\Effects\\ProjectedNormal.dds", &g_pNiSourceTexture_3);
    sub_1414eb370("Data\\Textures\\Effects\\ProjectedNormalDetail.dds", g_pNiSourceTexture_4);
    BSGraphics_Renderer_Unlock(BSGraphics_gRenderer);
    ConsoleLog_PrintLine(g_pConsoleLog, "Reloaded projected uv textures.");
    return 1;
}
