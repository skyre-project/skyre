#include "types/Struct_140375930.h"
#include "skd_ints.h"
#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names
struct BSGeometryRendererData;
// name: BSGraphics::Renderer::BindRenderTarget  // src: GUESS (confidence: low) (takes slot index, calls SetRenderTarget, updates per-slot table entry and state flags)
// sub_1414ee9b0: conditional init/teardown of table slot a1 and global state flags, keyed off [DAT_1433d40a0+0x28]+0x110.
extern "C" char DAT_143335600[];
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" char DAT_143331f40[];
extern "C" long long DAT_1420cfd40;
extern "C" unsigned int DAT_1420cfc04;
extern "C" unsigned int DAT_1420cfc00;
extern "C" int DAT_1420cfcb0;
extern "C" int DAT_1420cfc88;
extern "C" int DAT_1420cfc8c;

extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned int slot, int v, int mode, char flush);  // 1410155b0
extern "C" long long sub_141560850(unsigned int, long long);
extern "C" long long BSGraphics_Renderer_DrawIndexedTriangleList(void*, BSGeometryRendererData*, unsigned int, int);  // 14100bcd0
extern "C" void EmptyFunction_79240(void*);  // 141579240
extern "C" long long BSBatchRenderer_EndPass(int);  // 1415608d0

extern "C" long long sub_1414ee9b0(int slotIndex /* src: GUESS (medium) */, int value /* src: GUESS (low) */) {
    s64 slot = slotIndex;  // src: GUESS (medium)
    Struct_140375930* subState = (Struct_140375930*)(*(char**)&ImageSpaceManager_pInstance->effects.data);  // src: GUESS (low)
    long long rawPtr = subState->unk110;  // src: GUESS (medium)
    long long obj = rawPtr - 0x90;  // src: GUESS (medium) (embedded base at -0x90)
    if (!rawPtr)
        obj = 0;
    if (obj) {
        // SetRenderTarget(slot, value, mode 3, flush)
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, value, 3, 1);
        sub_141560850(0, obj);
        s64 idx = slot * 3 * 2;  // src: GUESS (low) (per-slot stride of 6 entries)
        long long tableEntry = *(long long*)(BSGraphics_gRenderer + idx * 8 + 0xa70);  // src: GUESS (low)
        if (g_BSGraphics_Renderer_Init_07b70_ptr != tableEntry) {
            g_BSGraphics_Renderer_Init_07b70_index |= 1u;
            g_BSGraphics_Renderer_Init_07b70_ptr = tableEntry;
        }
        BSGraphics_Renderer_DrawIndexedTriangleList(BSGraphics_gRenderer,
                      (BSGeometryRendererData*)*(void**)(((char*)ImageSpaceManager_pInstance->screenTriShape) + 0x138),
                      0,
                      *(unsigned short*)(((char*)ImageSpaceManager_pInstance->screenTriShape) + 0x158));
        if (g_BSGraphics_Renderer_Init_07b70_ptr) {
            g_BSGraphics_Renderer_Init_07b70_index |= 1u;
            g_BSGraphics_Renderer_Init_07b70_ptr = 0;
        }
        unsigned int flags = g_BSGraphics_RenderLocalMap_pStateCache;  // src: GUESS (medium)
        if (g_BSGraphics_RenderLocalMap_int != 1) {
            flags |= 0x80u;
            g_BSGraphics_RenderLocalMap_int = 1;
            g_BSGraphics_RenderLocalMap_pStateCache = flags;
        }
        if (g_BSGraphics_RenderLocalMap_index != 3) {
            g_BSGraphics_RenderLocalMap_index = 3;
            if (g_BSWaterShader_SetupGeometry_int == 3)
                flags &= 0xFFFFFFFBu;
            else
                flags |= 4u;
            g_BSGraphics_RenderLocalMap_pStateCache = flags;
        }
        ((void (*)(long long))EmptyFunction_79240)(obj);
        return BSBatchRenderer_EndPass(0);
    }
    return rawPtr;  // src: GUESS (low)
}
