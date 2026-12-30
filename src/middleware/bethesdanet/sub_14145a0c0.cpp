// name: bnet::Session::DeleteTokenResponse_14145a0c0  // src: GUESS (confidence: medium) (runs the destructor bnet::Session::TokenResponse::~TokenResponse and frees the object)
// sub_14145a0c0: if a1 non-null, run sub_14145a490(a1); if DAT_143356368 set and DAT_143356370 non-null, return DAT_143356370(a1)
#include "global_names.h"  // global names
extern "C" void* bnet_Session_TokenResponse_dtor(void* self);  // 14145a490
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14145a0c0(void* self /* src: GUESS (high) */) {
    if (!self)
        return 0;
    void* result = bnet_Session_TokenResponse_dtor(self);
    if (g_bnet_ModDetails_dtor_pItem) {
        result = g_bnet_ModDetails_dtor_ptr;
        if (result)
            return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
    }
    return result;
}
