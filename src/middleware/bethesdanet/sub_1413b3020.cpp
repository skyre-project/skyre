// name: bnet::DeleteRequest_1413b3020  // src: GUESS (confidence: medium) (runs the destructor bnet::Request::~Request_Simple and frees the object)
// sub_1413b3020: if a1 non-null, run sub_14134a320(a1) then optional hook DAT_143356370(a1); returns the result.
#include "global_names.h"  // global names
extern "C" void* bnet_Request_dtor_4a320(void* p);  // 14134a320
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1413b3020(void* request /* src: GUESS (medium) */) {
    void* r = 0;
    if (request) {
        r = bnet_Request_dtor_4a320(request);
        if (g_bnet_ModDetails_dtor_pItem) {
            r = g_bnet_ModDetails_dtor_ptr;
            if (r)
                return ((void* (*)(void*))r)(request);
        }
    }
    return r;
}
