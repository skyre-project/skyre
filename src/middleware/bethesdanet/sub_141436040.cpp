// name: bnet::Account::DeleteRetrieveExternalResponse_141436040  // src: GUESS (confidence: medium) (runs the destructor bnet::Account::RetrieveExternalResponse::~RetrieveExternalResponse and frees the object)
// sub_141436040: if a1, call sub_141436400(a1); if DAT_143356368 set and DAT_143356370 non-null, tail-dispatch DAT_143356370(a1).
#include "global_names.h"  // global names
extern "C" void bnet_Account_RetrieveExternalResponse_dtor(void* self);  // 141436400
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141436040(void* self /* src: GUESS (high) */) {
    void* result;
    if (self) {
        bnet_Account_RetrieveExternalResponse_dtor(self);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))result)(self);
        }
    }
    return result;
}
