// name: bnet::Account::DeleteRetrieveExternalResponse_141436080  // src: GUESS (confidence: medium) (runs the destructor bnet::Account::RetrieveExternalResponse::~RetrieveExternalResponse and frees the object)
// sub_141436080: null-guarded call to sub_141436400, then forwards a1 to the hook at DAT_143356370 when DAT_143356368 is set.
#include "global_names.h"  // global names
typedef void* (*sub_141436080_fn)(void*);
extern "C" void* bnet_Account_RetrieveExternalResponse_dtor(void*);  // 141436400
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141436080(void* self /* src: GUESS (high) */) {
    void* result = 0;
    if (self) {
        result = bnet_Account_RetrieveExternalResponse_dtor(self);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((sub_141436080_fn)g_bnet_ModDetails_dtor_ptr)(self);
        }
    }
    return result;
}
