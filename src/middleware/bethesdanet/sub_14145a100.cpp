// name: bnet::Session::DeleteTokenResponse_14145a100  // src: GUESS (confidence: medium) (runs the destructor bnet::Session::TokenResponse::~TokenResponse and frees the object)
// Null-guarded call to sub_14145a490, then tail-dispatches through the DAT_143356370 hook when DAT_143356368 is set.
#include "global_names.h"  // global names
extern "C" void bnet_Session_TokenResponse_dtor(void* self);  // 14145a490
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14145a100(void* session /* src: GUESS (low) */) {
    void* result;
    if (session) {
        bnet_Session_TokenResponse_dtor(session);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))result)(session);
        }
    }
    return result;
}
