// name: GFxMovieDefImpl::BindTaskData::AddResourceImportMovie  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.604, 1 matched callees agree; declared void GFxMovieDefImpl::BindTaskData::AddResourceImportMovie(GFxMovieDefImpl *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d7db50: conditional addref of a2, forward to sub_140d81970(a1+0xC0, &a2), conditional release of a2.
#include "types/GFxMovieDefImpl__BindTaskData.h"
#include "types/GFxMovieDefImpl.h"
extern "C" void GFxResource_AddRef_077d0(void* p);  // 140d077d0
extern "C" long long GArray_GPtr_GFxMovieDefImpl_PushBack(void* self, void** out);  // 140d81970
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0

extern "C" long long sub_140d7db50(GFxMovieDefImpl__BindTaskData* self, GFxMovieDefImpl* pdefImpl) {
    void* movieDef;
    long long result;
    if (pdefImpl)
        GFxResource_AddRef_077d0(pdefImpl);
    movieDef = pdefImpl;
    result = GArray_GPtr_GFxMovieDefImpl_PushBack(&self->ResourceImports_Data, &movieDef);
    if (pdefImpl) {
        GFxResource_Release_07fb0((void**)pdefImpl);
    }
    return result;
}
