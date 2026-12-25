// name: bnet::DeleteRequest_1413b2ee0  // src: GUESS (confidence: medium) (runs the destructor bnet::Request::~Request_Simple and frees the object)
// sub_1413b2ee0: if (p) { r = sub_14134a320(p); if (DAT_143356368 && DAT_143356370) r = DAT_143356370(p); } return r;
#include "global_names.h"  // global names
extern "C" void* bnet_Request_dtor_4a320(void*);  // 14134a320
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1413b2ee0(void* p) {
    void* result = 0;
    if (p) {
        result = bnet_Request_dtor_4a320(p);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))result)(p);
        }
    }
    return result;
}
