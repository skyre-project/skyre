// name: GFxLoadProcess::AddFontDataResource  // src: SCALEFORM_SDK (called from a matched function 0.705, 2 matched callees agree; declared GFxResourceHandle GFxLoadProcess::AddFontDataResource(GFxResourceId,GFxFont *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140df82c0: registers a 0x20-byte node (refcounted payload) into a1's intrusive list; returns a2.
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include "types/GFxLoadProcess.h"
#include "types/GFxDataAllocator.h"
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140df82c0_unk118: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df82c0_unk118 {
    unsigned char _pad_0[0x18];
    char* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df82c0_unk118) == 0x20, "Struct_140df82c0_unk118 layout");
}

namespace {
// Struct_140df82c0_rb: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df82c0_rb {
    unsigned int resourceId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* pfontData;                        // 08  src: GUESS (low)
    unsigned int bindIndex;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned long long next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df82c0_rb) == 0x20, "Struct_140df82c0_rb layout");
}

extern "C" char DAT_1420cdfe8[];
extern "C" void GFxLoadProcess_AddDataResource(void* a, void* b, unsigned int* c, void* d);  // 140df81c0
extern "C" void* GFxDataAllocator_OverflowAlloc(GFxDataAllocator* p, unsigned long long);  // 140d818b0
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250

extern "C" unsigned int* sub_140df82c0(GFxLoadProcess* self, unsigned int* handleOut /* src: GUESS (medium) */, unsigned int* rid, char* pfontData) {
    void* resData[2];
    unsigned int resourceId;
    (*(void (**)(void*, void*))(*(char**)g_GFxFontResourceCreator + 8))(g_GFxFontResourceCreator, pfontData);
    resourceId = *rid;
    resData[0] = g_GFxFontResourceCreator;
    resData[1] = pfontData;
    GFxLoadProcess_AddDataResource(self, handleOut, &resourceId, resData);
    GFxMovieDataDef__LoadTaskData* o = (GFxMovieDataDef__LoadTaskData*)(void*)self->pLoadData;
    GFxDataAllocator* unk10 = (GFxDataAllocator*)(unsigned char*)&o->TagMemAllocator;
    unsigned long long unk18 = o->TagMemAllocator_BytesLeft;
    Struct_140df82c0_rb* rb;
    if (unk18 < 0x20) {
        rb = (Struct_140df82c0_rb*)GFxDataAllocator_OverflowAlloc(unk10, 0x20u);
    } else {
        rb = (Struct_140df82c0_rb*)unk10->pCurrent;
        *(unsigned long long*)&unk10->pCurrent += 0x20;
        unk10->BytesLeft = unk18 - 0x20;
    }
    rb->resourceId = 0x40000;
    rb->pfontData = 0;
    rb->bindIndex = 0;
    rb->next = 0;
    GFxMovieDataDef__LoadTaskData* rdi = (GFxMovieDataDef__LoadTaskData*)(void*)self->pLoadData;
    rb->resourceId = *rid;
    if (pfontData)
        RefCountImpl_AddRef(pfontData);
    void* r12 = rb->pfontData;
    if (r12)
        RefCountImpl_Release(r12);
    rb->pfontData = pfontData;
    rb->bindIndex = handleOut[2];
    if (!self->pFontData)
        self->pFontData = rb;
    if ((void*)rdi->BindData_pFonts)
        ((Struct_140df82c0_unk118*)(char*)rdi->BindData_pFontsLast)->next = (char*)rb;
    else
        *(void**)&rdi->BindData_pFonts = rb;
    *(char**)&rdi->BindData_pFontsLast = (char*)rb;
    ++self->FontDataCount;
    (*(void (**)(void*, void*))(*(char**)g_GFxFontResourceCreator + 16))(g_GFxFontResourceCreator, pfontData);
    return handleOut;
}
