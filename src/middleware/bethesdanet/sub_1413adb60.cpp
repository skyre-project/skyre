// name: bnet::Account::DeleteAccountInfoResponse_1413adb60  // src: GUESS (confidence: medium) (runs the destructor bnet::Account::AccountInfoResponse::~AccountInfoResponse and frees the object)
// sub_1413adb60: if a1 != 0, call sub_1413ae000, then forward a1 to the hook at DAT_143356370 if its enable flag DAT_143356368 is set.
#include "global_names.h"  // global names
extern "C" void bnet_Account_AccountInfoResponse_dtor(void*);  // 1413ae000
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1413adb60(void* self /* src: GUESS (medium) */) {
    void* result;
    if (self) {
        bnet_Account_AccountInfoResponse_dtor(self);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (result)
                return ((void* (*)(void*))result)(self);
        }
    }
    return result;
}
