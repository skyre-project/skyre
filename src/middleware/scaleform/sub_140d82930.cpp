// name: GFxMovieDefImpl::BindTaskData::SetResourceBindData  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.938, 3 matched callees agree; declared bool GFxMovieDefImpl::BindTaskData::SetResourceBindData(GFxResourceDataNode *,GFxResource *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d82930: conditional addref/release around sub_140e154d0 out-param call; returns 1.
#include "types/GFxResource.h"
#include "types/GFxMovieDefImpl__BindTaskData.h"
#include "types/GFxResourceDataNode.h"

extern "C" void GFxResource_AddRef_077d0(void* p);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void GFxResourceBinding_SetBindData(void* self, unsigned int v, void** out);  // 140e154d0

extern "C" char sub_140d82930(GFxMovieDefImpl__BindTaskData* self, GFxResourceDataNode* presnode, GFxResource* pres) {
    void* newBindData[3];
    newBindData[0] = 0;
    newBindData[1] = &self->ResourceBinding_pHeap;
    if (pres) {
        GFxResource_AddRef_077d0(pres);
        if (*(void* volatile*)&newBindData[0])
            GFxResource_Release_07fb0((void**)*(void* volatile*)&newBindData[0]);
    }
    unsigned int bindIndex = presnode->BindIndex;
    newBindData[0] = pres;
    GFxResourceBinding_SetBindData(&self->ResourceBinding_pHeap, bindIndex, newBindData);
    if (newBindData[0])
        GFxResource_Release_07fb0((void**)newBindData[0]);
    return 1;
}
