// name: bnet::Legal::NewListUnacceptedLegalDocumentsRequest_1413190e0  // src: GUESS (confidence: medium) (allocates 0x170 bytes and constructs the request; class as in its named functions)
#include <intrin.h>
#include "global_names.h"  // global names
#include "engine_views.h"

extern "C" char DAT_143356368[];
extern "C" void bnet_Legal_ListUnacceptedLegalDocumentsRequest_ctor();  // 1413a47b0
extern "C" void* bnet_DeleteObject_193b0(void* p);  // 1413193b0
extern "C" void** sub_1413190e0(void** out /* src: GUESS (medium) */, void** source /* src: GUESS (medium) */, int parameter /* src: GUESS (medium) */, unsigned char* includeAccepted /* src: GUESS (medium) */, long long list /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* obj = (*(void* (**)(unsigned)) & g_bnet_ModDetails_dtor_pItem)(0x170);
    void* tmp[2];
    tmp[0] = 0;
    tmp[1] = 0;
    CountedObject* cb = (CountedObject*)source[1];
    if (cb) {
        _InterlockedIncrement((volatile long*)&cb->refCount);
        cb = (CountedObject*)source[1];
    }
    tmp[0] = source[0];
    tmp[1] = cb;
    void* r = ((void* (*)(void*, void*, int, unsigned char, long long, long long))bnet_Legal_ListUnacceptedLegalDocumentsRequest_ctor)(obj, tmp, parameter, *includeAccepted, list, callback);
    out[0] = r;
    out[1] = (void*)bnet_DeleteObject_193b0;
    return out;
}
