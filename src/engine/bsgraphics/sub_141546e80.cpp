// name: UnderwaterScreenSplitter::Render  // src: GUESS (confidence: medium) (builds a 3-tri geometry named "Underwater Screen Splitter", swaps it into self->geom, then calls Ima)
// sub_141546e80: renders the Underwater Screen Splitter geometry pass
#include "types/NiRefObject.h"
#include "types/BSTriShape.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct BSTriShape;
struct NiPoint3;

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void* NiObjectNET_SetName(void* a, void* b);  // 140eeac80
extern "C" void BSGraphics_Renderer_SetClearColor(void* a, float r, float g, float b, float a5);  // 14100a3f0
extern "C" float BSGraphics_Renderer_RestorePreviousClearColor(void* a);  // 14100a460
extern "C" unsigned int GetGlobal_15560(void* a);  // 141015560
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned int slot, int v, int mode, char flush);  // 1410155b0
extern "C" void BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(void* unused, int slot, int v, int mode, char flush);  // 141015670
extern "C" int GetDepthStencilTarget_MAIN(void* a);  // 141015790
extern "C" BSTriShape* BSTriShape_Create(int triangleCount, const void* indices, unsigned int vertexCount, const NiPoint3* positions, const void* firstTexCoords, const void* secondTexCoords, const void* normals, const void* tangents, const void* bitangents, const void* colors, const void* boneWeights, const void* boneIndices, const void* extra0, const void* extra1, const void* extra2);  // 141017bb0
extern "C" long long BSImagespaceShader_Render_65090(void* self, void* a2);  // 141565090

extern "C" unsigned int DAT_1420cfc00;
extern "C" unsigned int DAT_1420cfc88;
extern "C" unsigned int DAT_1420cfc8c;
extern "C" unsigned int DAT_1420cfc90;
extern "C" unsigned int DAT_1420cfc94;
extern "C" unsigned int DAT_1420cfc9c;
extern "C" unsigned char DAT_1420d8ce0;

extern "C" char DAT_143331f40[];
extern "C" char DAT_143335600[];

extern "C" float DAT_1434363c0;
extern "C" float DAT_1434363c4;
extern "C" float DAT_1434363c8;
extern "C" float DAT_1434363d0;
extern "C" float DAT_1434363d4;
extern "C" float DAT_1434363d8;
extern "C" float DAT_1434363e0;
extern "C" float DAT_1434363e4;
extern "C" float DAT_1434363e8;
extern "C" float DAT_1434363f0;
extern "C" float DAT_1434363f4;
extern "C" float DAT_1434363f8;

namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct FixedStr {
    char* data;
    __forceinline FixedStr(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release(&data);
    }
};

struct SplitterObj {
    void* unk00;
    unsigned char enabled;
    unsigned char pad09[7];
    RefObj* geom;
};

}  // namespace

extern "C" unsigned int sub_141546e80(SplitterObj* self, unsigned int returnIfDisabled /* src: GUESS (low) */, unsigned int returnValue /* src: GUESS (low) */) {
    if (!self->enabled)
        return returnIfDisabled;  // src: GUESS (low)

    BSGraphics_Renderer_SetClearColor(BSGraphics_gRenderer, 0.0f, 0.0f, 0.0f, 0.0f);
    unsigned int savedSlot = GetGlobal_15560(BSGraphics_gRenderTargetManager);  // src: GUESS (medium)
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, 12, 0, 1);
    BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, -1, 3, 0, 0);

    unsigned int flags;  // src: GUESS (medium)
    if (g_UI3DSceneManager_DrawUIElements_int != 0 || g_UI3DSceneManager_DrawUIElements_int_2 != 0xFF) {
        g_UI3DSceneManager_DrawUIElements_int = 0;
        g_UI3DSceneManager_DrawUIElements_int_2 = 0xFF;
        flags = g_BSGraphics_RenderLocalMap_pStateCache | 8;
        g_BSGraphics_RenderLocalMap_pStateCache = flags;
    } else {
        flags = g_BSGraphics_RenderLocalMap_pStateCache;
    }

    if (g_BSGraphics_Renderer_Init_07b70_int_2 != 0) {
        g_BSGraphics_Renderer_Init_07b70_int_2 = 0;
        g_BSGraphics_RenderLocalMap_pStateCache = flags | 0x20;
    }

    float verts[12];  // src: GUESS (medium)
    verts[0] = g_ComputeWaterReflectionEdgePoints_float;
    verts[1] = g_ComputeWaterReflectionEdgePoints_float_2;
    verts[2] = g_ComputeWaterReflectionEdgePoints_float_3;
    verts[3] = g_ComputeWaterReflectionEdgePoints_float_4;
    verts[4] = g_ComputeWaterReflectionEdgePoints_float_5;
    verts[5] = g_ComputeWaterReflectionEdgePoints_float_6;
    verts[6] = g_ComputeWaterReflectionEdgePoints_float_7;
    verts[7] = g_ComputeWaterReflectionEdgePoints_float_8;
    verts[8] = g_ComputeWaterReflectionEdgePoints_float_9;
    verts[9] = g_ComputeWaterReflectionEdgePoints_float_10;
    verts[10] = g_ComputeWaterReflectionEdgePoints_float_11;
    verts[11] = g_ComputeWaterReflectionEdgePoints_float_12;

    unsigned int idx[4];  // src: GUESS (medium)
    idx[0] = 0x10000;
    idx[1] = 0x20002;
    idx[2] = 0x30001;

    BSTriShape* newGeom = BSTriShape_Create(  // src: GUESS (medium)
        2, idx, 4u, (const NiPoint3*)verts,
        0, 0, 0, 0, 0, 0, 0, nullptr, 0, 0, 0);

    RefObj* oldGeom = self->geom;
    if (oldGeom != (RefObj*)newGeom) {
        if (newGeom)
            _InterlockedIncrement(&*(volatile long*)&newGeom->_refCount);
        self->geom = (RefObj*)newGeom;
        if (oldGeom && _InterlockedExchangeAdd(&oldGeom->refCount, -1) == 1)
            ((NiRefObject*)oldGeom)->DeleteThis();
    }

    {
        FixedStr name("Underwater Screen Splitter");  // src: GUESS (medium)
        NiObjectNET_SetName(self->geom, &name.data);
    }

    BSImagespaceShader_Render_65090(self->unk00, self->geom);
    BSGraphics_Renderer_RestorePreviousClearColor(BSGraphics_gRenderer);
    int curSlot = GetDepthStencilTarget_MAIN(BSGraphics_gRenderTargetManager);  // src: GUESS (medium)
    BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, curSlot, 4, 0, 0);
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, savedSlot, 4, 1);

    unsigned int flags2 = g_BSGraphics_RenderLocalMap_pStateCache;  // src: GUESS (medium)
    if (g_BSGraphics_RenderLocalMap_index != 3) {
        g_BSGraphics_RenderLocalMap_index = 3;
        if (g_BSWaterShader_SetupGeometry_int == 3)
            flags2 &= ~4u;
        else
            flags2 |= 4u;
        g_BSGraphics_RenderLocalMap_pStateCache = flags2;
    }

    if (g_BSGraphics_Renderer_Init_07b70_int_2 != 1) {
        g_BSGraphics_Renderer_Init_07b70_int_2 = 1;
        g_BSGraphics_RenderLocalMap_pStateCache = flags2 | 0x20;
    }

    g_UnderwaterScreenSplitter_Render_flag = 1;
    return returnValue;  // src: GUESS (low)
}
