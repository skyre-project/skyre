// name: MenuManager_SetAspectRatioViewport  // src: GUESS (confidence: low) (compares screen width/height to a threshold, picks one of two constant sets, then calls a helper wit)
// sub_140916a10: aspect-ratio based selection of two float params, then call sub_14093e4f0.
#include <windows.h>
#include "global_names.h"  // global names
struct Inventory3DManager;

extern "C" unsigned int DAT_1433363c4;
extern "C" unsigned int DAT_1433363c8;
extern "C" Inventory3DManager* DAT_1432309f8;
extern "C" float DAT_141974188;
extern "C" float DAT_1420ba9f8;
extern "C" float DAT_1420baa10;
extern "C" float DAT_1420baa28;
extern "C" float DAT_1420baa58;
extern "C" float DAT_1420baa70;
extern "C" float DAT_1420baa88;
extern "C" float DAT_1420baaa0;
extern "C" float DAT_1420baa40;

extern "C" long long Inventory3DManager_SetModelScreenPosition(void* ctx, void* params, float f);  // 14093e4f0

extern "C" long long sub_140916a10() {
    float cornerParams[4];  // src: GUESS (low) array passed as params to sub_14093e4f0
    float f;  // src: GUESS (low) retail xmm2 at the call: a third per-branch constant
    float w = (float)g_BSGraphics_Renderer_Init_07b70_int_33;  // src: GUESS (medium) screen width
    float h = (float)g_BSGraphics_Renderer_Init_07b70_int_34;  // src: GUESS (medium) screen height
    if ((w / h) > kFloat_1p333333) {
        cornerParams[2] = fCrafting3DItemPosZWide_Interface;
        f = fCrafting3DItemScaleWide_Interface;
        cornerParams[0] = fCrafting3DItemPosXWide_Interface;
        cornerParams[1] = fCrafting3DItemPosYWide_Interface;
    } else {
        cornerParams[2] = fCrafting3DItemPosZ_Interface;
        f = fCrafting3DItemScale_Interface;
        cornerParams[0] = fCrafting3DItemPosX_Interface;
        cornerParams[1] = fCrafting3DItemPosY_Interface;
    }
    return Inventory3DManager_SetModelScreenPosition(g_pInventory3DManager, cornerParams, f);
}
