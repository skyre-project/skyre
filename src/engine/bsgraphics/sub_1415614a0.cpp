// name: BSGraphics_ProcessPassList  // src: GUESS (confidence: low) (walks a linked list calling a per-node renderer, releases a cached global, then clears the list head)
// Walks *list linked list (flag-gated), calls sub_141560340 per node, releases cached global, clears list head.
#include "types/BSShader.h"
#include "types/BSShaderProperty.h"
#include "types/BSGeometry.h"
#include "types/NiAlphaProperty.h"
#include "types/BSRenderPass.h"
#include "global_names.h"  // global names
struct BSRenderPass;

namespace {
// Struct_1415614a0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415614a0_list {
    long long head;                    // 00  src: GUESS (medium)
    long long tail;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1415614a0_list) == 0x10, "Struct_1415614a0_list layout");
}

namespace {
// Struct_1415614a0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415614a0_node {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x14];
    long long unk30;  // 30
};
static_assert(sizeof(Struct_1415614a0_node) == 0x38, "Struct_1415614a0_node layout");
}
extern "C" void* DAT_1436939d8;
extern "C" int DAT_1436939d4;
extern "C" void* DAT_1436939e0;
extern "C" int DAT_1420cfc9c;
extern "C" int DAT_1420cfc00;

extern "C" long long BSBatchRenderer_RenderPassImmediately(BSRenderPass* obj, unsigned int v, unsigned char f, unsigned int flags);  // 141560340

extern "C" __int64 sub_1415614a0(Struct_1415614a0_list* list /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */) {
    __int64 result = 0;  // src: GUESS (medium)
    if (list->head) {
        if (g_pBSImagespaceShader)
            result = ((long long (*)(void*, unsigned int))(*(const BSShader_vtbl**)g_pBSImagespaceShader)->RestoreTechnique)(g_pBSImagespaceShader, g_BSBatchRenderer_GeometryGroup_Render_int);
        g_pBSImagespaceShader = 0;
        g_BSBatchRenderer_GeometryGroup_Render_int = 0;
        g_BSBatchRenderer_GeometryGroup_Render_ptr = 0;
        BSRenderPass* node = (BSRenderPass*)list->head;  // src: GUESS (medium)
        if (node) {
            for (;;) {
                unsigned int nodeValue = node->passEnum;  // src: GUESS (low)
                if (node->geometry) {
                    if ((flags & 0x108) == 0) {
                        if (node->shaderProperty->flags & 0x1000000000ULL) {
                            if (!g_BSGraphics_Renderer_Init_07b70_int_2)
                                goto L13;
                            g_BSGraphics_Renderer_Init_07b70_int_2 = 0;
                        } else {
                            if (g_BSGraphics_Renderer_Init_07b70_int_2 == 1)
                                goto L13;
                            g_BSGraphics_Renderer_Init_07b70_int_2 = 1;
                        }
                        g_BSGraphics_RenderLocalMap_pStateCache |= 0x20;
                    }
                L13: {
                    NiAlphaProperty* props = (NiAlphaProperty*)(*(char**)&node->geometry->alphaProperty);  // src: GUESS (low)
                    bool flag;  // src: GUESS (low)
                    if (props && ((props->alphaFlags >> 9) & 1))
                        flag = true;
                    else
                        flag = false;
                    result = BSBatchRenderer_RenderPassImmediately(node, nodeValue, flag, flags);
                }
                }
                node = node->passGroupNext;
                if (!node)
                    break;
            }
        }
        if ((flags & 0x108) == 0 && g_BSGraphics_Renderer_Init_07b70_int_2 != 1) {
            g_BSGraphics_RenderLocalMap_pStateCache |= 0x20;
            g_BSGraphics_Renderer_Init_07b70_int_2 = 1;
        }
        list->head = 0;
        list->tail = 0;
        if (g_pBSImagespaceShader)
            result = ((long long (*)(void*, unsigned int))(*(const BSShader_vtbl**)g_pBSImagespaceShader)->RestoreTechnique)(g_pBSImagespaceShader, g_BSBatchRenderer_GeometryGroup_Render_int);
        g_pBSImagespaceShader = 0;
        g_BSBatchRenderer_GeometryGroup_Render_int = 0;
        g_BSBatchRenderer_GeometryGroup_Render_ptr = 0;
    }
    return result;
}
