// name: BSGraphics_SetWireframeMode  // src: GUESS (confidence: medium) (sets global wireframe flag, writes ShadowSceneNode wireframe fields, toggles NiNode flag bit 0)
// sub_140382940: set/clear global flag state from a1 and update object bit 0 at +0xF4 (no EH frame).
#include "types/ShadowSceneNode.h"
#include "types/NiNode.h"
#include "global_names.h"  // global names
extern "C" unsigned long long TES_GetWorldSpace(char* a);  // 1401a2610
extern "C" unsigned long long TESWorldSpace_GetTerrainManager(unsigned long long a);  // 14030db20
extern "C" unsigned char DAT_1431dff68;
extern "C" unsigned char DAT_1420d6b7c;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" char* DAT_1432303b8;
extern "C" NiNode* DAT_143203538;
extern "C" unsigned int DAT_1420d6974;

extern "C" unsigned long long sub_140382940(int on /* src: GUESS (medium) */) {
    unsigned char flag = on != 0;  // src: GUESS (medium)
    unsigned long long ret;  // src: GUESS (low)
    unsigned long long handle;  // src: GUESS (low)
    unsigned int oldFlags;  // src: GUESS (medium)
    g_BSGraphics_SetWireframeMode_flag_2 = flag;
    if (g_BSGraphics_SetWireframeMode_flag)
        g_BSGraphics_SetWireframeMode_flag = on == 0;
    {
        ShadowSceneNode* scene = g_pMainShadowSceneNode;  // src: GUESS (medium)
        if (scene) {
            *(unsigned char*)&scene->wireframe = flag;
            *(unsigned char*)&scene->opaqueWireframe = flag;
        }
    }
    ret = TES_GetWorldSpace(g_tes);  // src: GUESS (low)
    if (ret) {
        handle = TES_GetWorldSpace(g_tes);
        ret = TESWorldSpace_GetTerrainManager(handle);  // src: GUESS (low)
        if (ret) {
            ret = (unsigned long long)(g_pNiNode_2);
            if (g_pNiNode_2) {
                oldFlags = g_pNiNode_2->flags;
                if (g_BSGraphics_SetWireframeMode_flag_2) {
                    g_pNiNode_2->flags = oldFlags | 1;
                    g_BSGraphics_SetWireframeMode_int = on;
                    return ret;  // src: GUESS (low)
                }
                g_pNiNode_2->flags = oldFlags & 0xfffffffeu;
            }
        }
    }
    g_BSGraphics_SetWireframeMode_int = on;
    return ret;  // src: GUESS (low)
}
