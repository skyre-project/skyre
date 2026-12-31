// name: GFxLoadProcess::AddFontDataResource  // src: SCALEFORM_SDK (called from a matched function 0.705, 2 matched callees agree; declared GFxResourceHandle GFxLoadProcess::AddFontDataResource(GFxResourceId,GFxFont *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140df82c0: registers a 0x20-byte node (refcounted payload) into a1's intrusive list; returns a2.
#include "gfx_load_process.h"
#include "types/GFxFont.h"
#include "types/GFxFontDataUseNode.h"

extern "C" char DAT_1420cdfe8[];
extern "C" void GFxLoadProcess_AddDataResource(void* a, void* b, unsigned int* c, void* d);  // 140df81c0

constexpr unsigned kInvalidId = 0x40000;

extern "C" unsigned int* sub_140df82c0(GFxLoadProcess* self, unsigned int* handleOut /* src: GUESS (medium) */, unsigned int* rid, char* pfontData) {
    void* resData[2];
    unsigned int resourceId;
    (*(void (**)(void*, void*))(*(char**)g_GFxFontResourceCreator + 8))(g_GFxFontResourceCreator, pfontData);
    resourceId = *rid;
    resData[0] = g_GFxFontResourceCreator;
    resData[1] = pfontData;
    GFxLoadProcess_AddDataResource(self, handleOut, &resourceId, resData);
    auto* node = (GFxFontDataUseNode*)gfx::AllocateForMovie(self->pLoadData, sizeof(GFxFontDataUseNode));
    node->Id = kInvalidId;
    node->pFontData = nullptr;
    node->BindIndex = 0;
    node->pNext = nullptr;

    GFxMovieDataDef__LoadTaskData* loadData = self->pLoadData;
    node->Id = *rid;
    if (pfontData)
        RefCountImpl_AddRef(pfontData);
    if (node->pFontData)
        RefCountImpl_Release(node->pFontData);
    node->pFontData = (GFxFont*)pfontData;
    node->BindIndex = handleOut[2];
    if (!self->pFontData)
        self->pFontData = node;
    if (!loadData->BindData_pFonts)
        loadData->BindData_pFonts = (uint64_t)node;
    else
        ((GFxFontDataUseNode*)loadData->BindData_pFontsLast)->pNext = node;
    loadData->BindData_pFontsLast = (uint64_t)node;
    self->FontDataCount++;
    (*(void (**)(void*, void*))(*(char**)g_GFxFontResourceCreator + 16))(g_GFxFontResourceCreator, pfontData);
    return handleOut;
}
