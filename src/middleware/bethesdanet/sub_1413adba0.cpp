// name: bnet::Account::DeleteAccountInfoResponse_1413adba0  // src: GUESS (confidence: medium) (runs the destructor bnet::Account::AccountInfoResponse::~AccountInfoResponse and frees the object)
// sub_1413adba0: if (a1) { sub_1413ae000(a1); if (DAT_143356368 && DAT_143356370) return DAT_143356370(a1); } return 0;
#include "global_names.h"  // global names
extern "C" void* bnet_Account_AccountInfoResponse_dtor(void* a);  // 1413ae000
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1413adba0(void* self /* src: GUESS (medium) */) {
    void* result = 0;
    if (self) {
        result = bnet_Account_AccountInfoResponse_dtor(self);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
        }
    }
    return result;
}
