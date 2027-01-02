// name: BSGraphics::DrawGridSegments  // src: GUESS (confidence: low) (binds shaders, walks row/column item grid with extra row/column, draws each node via sub_14100bcd0)
// sub_1411b3400: binds shaders/states and draws grid segments
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" long long BSGraphics_Renderer_DrawIndexedTriangleList(long long a1, char* a2, unsigned a3, int a4);  // 14100bcd0
extern "C" void sub_14100fee0(char* a, char* b);
extern "C" void BSGraphics_SetPixelShader(char* a, char* b);  // 141010290

extern "C" unsigned int DAT_1420cfc00;
extern "C" unsigned int DAT_1420cfc04;
extern "C" unsigned int DAT_1420cfc08;
extern "C" unsigned int DAT_1420cfc88;
extern "C" unsigned int DAT_1420cfc8c;
extern "C" unsigned int DAT_1420cfca8;
extern "C" unsigned int DAT_1420cfcbc;
extern "C" unsigned int DAT_1420cfcfc;
extern "C" void* DAT_1420cfd40;
extern "C" char DAT_143331f40[];

namespace {
struct SubItem {
    char pad0[0x10];
    void* ptr10;
};

struct DrawNode {
    char pad0[0x138];
    char* ptr138;
    char pad140[0x18];
    uint16_t val158;
};

struct GridObj {
    char pad0[0x1c];
    unsigned int cols;
    unsigned int rows;
    unsigned int hasExtraCol;
    unsigned int hasExtraRow;
    char pad2c[0xc];
    SubItem** items;
    DrawNode** nodes;
    char pad48[0x10];
    char* shader58;
    char* shader60;
};

// Only updates the global bound pointer (and its dirty bit) when it changes.
__forceinline void BindItem(SubItem* item) {
    void* p = item ? item->ptr10 : nullptr;
    if (g_BSGraphics_Renderer_Init_07b70_ptr != p) {
        g_BSGraphics_Renderer_Init_07b70_index |= 1u;
        g_BSGraphics_Renderer_Init_07b70_ptr = p;
    }
}
}  // namespace

extern "C" void sub_1411b3400(GridObj* self) {
    unsigned int gridFlags = g_BSGraphics_RenderLocalMap_pStateCache;  // src: GUESS (medium) cached copy of DAT_1420cfc00
    if (g_BSGraphics_Renderer_Init_07b70_index_3 != 0) {
        gridFlags |= 0x80u;
        g_BSGraphics_Renderer_Init_07b70_index_3 = 0;
        g_BSGraphics_RenderLocalMap_pStateCache = gridFlags;
    }

    unsigned int stateFlags = g_BSGraphics_Renderer_Init_07b70_int;  // src: GUESS (medium) cached copy of DAT_1420cfc08
    if (g_BSGraphics_Renderer_Init_07b70_int_20 != 2) {
        stateFlags |= 1u;
        g_BSGraphics_Renderer_Init_07b70_int_20 = 2;
        g_BSGraphics_Renderer_Init_07b70_int = stateFlags;
    }

    if (g_BSGraphics_Renderer_Init_07b70_int_5 != 0) {
        stateFlags |= 1u;
        g_BSGraphics_Renderer_Init_07b70_int_5 = 0;
        g_BSGraphics_Renderer_Init_07b70_int = stateFlags;
    }

    if (g_BSGraphics_RenderLocalMap_index != 0) {
        g_BSGraphics_RenderLocalMap_index = 0;
        if (g_BSWaterShader_SetupGeometry_int != 0)
            gridFlags |= 4u;
        else
            gridFlags &= ~4u;
        g_BSGraphics_RenderLocalMap_pStateCache = gridFlags;
    }

    SubItem** curItem = self->items;  // src: GUESS (high) walks the item table in row/col order
    sub_14100fee0(BSGraphics_gRenderer, self->shader58);
    BSGraphics_SetPixelShader(BSGraphics_gRenderer, self->shader60);

    unsigned int idx = 0;  // src: GUESS (high) index into self->nodes
    for (unsigned int i = 0; i < self->rows; ++i) {  // src: GUESS (high) row loop
        for (unsigned int j = 0; j < self->cols; ++j) {  // src: GUESS (high) column loop
            BindItem(*curItem);
            ++curItem;
            DrawNode* node = self->nodes[idx++];
            BSGraphics_Renderer_DrawIndexedTriangleList((long long)BSGraphics_gRenderer, node->ptr138, 0, node->val158);
        }
        if (self->hasExtraCol != 0) {
            BindItem(*curItem);
            ++curItem;
            DrawNode* node = self->nodes[idx++];
            BSGraphics_Renderer_DrawIndexedTriangleList((long long)BSGraphics_gRenderer, node->ptr138, 0, node->val158);
        }
    }

    if (self->hasExtraRow != 0) {
        for (unsigned int k = 0; k < self->cols; ++k) {  // src: GUESS (high) extra-row loop
            BindItem(*curItem);
            ++curItem;
            DrawNode* node = self->nodes[idx++];
            BSGraphics_Renderer_DrawIndexedTriangleList((long long)BSGraphics_gRenderer, node->ptr138, 0, node->val158);
        }
        if (self->hasExtraCol != 0) {
            BindItem(*curItem);
            DrawNode* node = self->nodes[idx];
            BSGraphics_Renderer_DrawIndexedTriangleList((long long)BSGraphics_gRenderer, node->ptr138, 0, node->val158);
        }
    }

    if (g_BSGraphics_RenderLocalMap_index != 2) {
        g_BSGraphics_RenderLocalMap_index = 2;
        if (g_BSWaterShader_SetupGeometry_int != 2)
            g_BSGraphics_RenderLocalMap_pStateCache |= 4u;
        else
            g_BSGraphics_RenderLocalMap_pStateCache &= ~4u;
    }

    if (g_BSGraphics_Renderer_Init_07b70_ptr != nullptr) {
        g_BSGraphics_Renderer_Init_07b70_index |= 1u;
        g_BSGraphics_Renderer_Init_07b70_ptr = nullptr;
    }
}
