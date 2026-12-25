// name: GFxMovieDefImpl::BindTaskData::SetResourceBindData  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.679, 2 matched callees agree; declared bool GFxMovieDefImpl::BindTaskData::SetResourceBindData(GFxResourceId,GFxResourceBindData &,char const *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d829b0: look up via sub_140d80f70 into out-struct; on success call sub_140e154d0, then release via sub_140d07fb0.
#include "types/GFxMovieDataDef.h"
#include "types/GFxResourceBindData.h"
#include "types/GFxMovieDefImpl__BindTaskData.h"
#include <stdint.h>

namespace {
struct Out829 {
    unsigned int f;
    void** p;
};

extern "C" unsigned char GFxMovieDataDef_LoadTaskData_GetResourceHandle(void* a, void* b, void* c);  // 140d80f70
extern "C" void GFxResourceBinding_SetBindData(void* self, unsigned int a, void* b);  // 140e154d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0

}  // namespace
extern "C" unsigned char sub_140d829b0(GFxMovieDefImpl__BindTaskData* self, unsigned int* presnode, GFxResourceBindData* pres) {
    Out829 o;
    unsigned char result;
    o.f = 0;
    o.p = 0;
    unsigned int resourceId = *presnode;
    if (GFxMovieDataDef_LoadTaskData_GetResourceHandle(self->pDataDef->pData, &o, &resourceId)) {
        GFxResourceBinding_SetBindData(&self->ResourceBinding_pHeap, (unsigned int)(uintptr_t)o.p, pres);
        result = 1;
    } else {
        result = 0;
    }
    if (!o.f && o.p)
        GFxResource_Release_07fb0(o.p);
    return result;
}
